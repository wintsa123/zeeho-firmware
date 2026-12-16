// 功能：实现 xmlAddChildList：设置、写入或发送数据；调用 xmlNodeAddContent、xmlFreeNode、xmlSetTreeDoc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlAddChildList
// 地址：0x43858
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlAddChildList(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    param_2 = 0;
  }
  else if (param_2 != 0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      *(int *)(param_1 + 0xc) = param_2;
    }
    else {
      iVar2 = param_2;
      if (((*(int *)(param_2 + 4) == 3) &&
          (iVar1 = *(int *)(param_1 + 0x10), *(int *)(iVar1 + 4) == 3)) &&
         (*(int *)(param_2 + 8) == *(int *)(iVar1 + 8))) {
        xmlNodeAddContent(iVar1,*(undefined4 *)(param_2 + 0x28));
        iVar2 = *(int *)(param_2 + 0x18);
        if (iVar2 == 0) {
          xmlFreeNode(param_2);
          return *(int *)(param_1 + 0x10);
        }
        xmlFreeNode(param_2);
      }
      iVar1 = *(int *)(param_1 + 0x10);
      *(int *)(iVar1 + 0x18) = iVar2;
      *(int *)(iVar2 + 0x1c) = iVar1;
      param_2 = iVar2;
    }
    while( true ) {
      iVar2 = *(int *)(param_1 + 0x20);
      *(int *)(param_2 + 0x14) = param_1;
      if (*(int *)(param_2 + 0x18) == 0) break;
      if (iVar2 != *(int *)(param_2 + 0x20)) {
        xmlSetTreeDoc(param_2);
      }
      param_2 = *(int *)(param_2 + 0x18);
    }
    if (iVar2 != *(int *)(param_2 + 0x20)) {
      xmlSetTreeDoc(param_2);
    }
    *(int *)(param_1 + 0x10) = param_2;
  }
  return param_2;
}
