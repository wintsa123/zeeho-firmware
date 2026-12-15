// 功能：实现 xmlAddChildList：设置、写入或发送数据；调用 FUN_0004b5c8、xmlFreeNode、xmlSetTreeDoc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlAddChildList
// 地址：0x4c3a0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlAddChildList(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((param_1 == 0) || (param_2 == 0 || *(int *)(param_1 + 4) == 0x12)) {
    return 0;
  }
  iVar3 = 0;
  if (*(int *)(param_2 + 4) != 0x12) {
    if (*(int *)(param_1 + 0xc) == 0) {
      *(int *)(param_1 + 0xc) = param_2;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x10);
      iVar3 = param_2;
      if (((*(int *)(param_2 + 4) == 3) && (*(int *)(iVar1 + 4) == 3)) &&
         (*(int *)(param_2 + 8) == *(int *)(iVar1 + 8))) {
        if (*(int *)(param_2 + 0x28) != 0) {
          FUN_0004b5c8();
        }
        iVar3 = *(int *)(param_2 + 0x18);
        if (iVar3 == 0) {
          xmlFreeNode(param_2);
          return *(int *)(param_1 + 0x10);
        }
        xmlFreeNode(param_2);
        iVar1 = *(int *)(param_1 + 0x10);
      }
      *(int *)(iVar1 + 0x18) = iVar3;
      *(int *)(iVar3 + 0x1c) = iVar1;
      param_2 = iVar3;
    }
    iVar1 = *(int *)(param_1 + 0x20);
    iVar2 = *(int *)(param_2 + 0x18);
    iVar3 = param_2;
    while (iVar2 != 0) {
      *(int *)(iVar3 + 0x14) = param_1;
      if (*(int *)(iVar3 + 0x20) != iVar1) {
        xmlSetTreeDoc(iVar3);
        iVar1 = *(int *)(param_1 + 0x20);
      }
      iVar3 = *(int *)(iVar3 + 0x18);
      iVar2 = *(int *)(iVar3 + 0x18);
    }
    *(int *)(iVar3 + 0x14) = param_1;
    if (*(int *)(iVar3 + 0x20) != iVar1) {
      xmlSetTreeDoc(iVar3);
    }
    *(int *)(param_1 + 0x10) = iVar3;
  }
  return iVar3;
}
