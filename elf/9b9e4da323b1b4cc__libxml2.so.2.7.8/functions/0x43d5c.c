// 功能：实现 xmlNewDocNodeEatName：初始化、分配或创建对象并建立所需关联；调用 xmlNewNodeEatName、xmlDictOwns、xmlStringGetNodeList，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlNewDocNodeEatName
// 地址：0x43d5c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlNewDocNodeEatName(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = xmlNewNodeEatName(param_2,param_3);
  if (iVar1 == 0) {
    if (((param_3 != 0) && (param_1 != 0)) &&
       (iVar2 = xmlDictOwns(*(undefined4 *)(param_1 + 0x50),param_3), iVar2 == 0)) {
      (*xmlFree)(param_3);
    }
  }
  else {
    *(int *)(iVar1 + 0x20) = param_1;
    if (param_4 != 0) {
      iVar2 = xmlStringGetNodeList(param_1,param_4);
      *(int *)(iVar1 + 0xc) = iVar2;
      if (iVar2 != 0) {
        while( true ) {
          *(int *)(iVar2 + 0x14) = iVar1;
          if (*(int *)(iVar2 + 0x18) == 0) break;
          iVar2 = *(int *)(iVar2 + 0x18);
        }
      }
      *(int *)(iVar1 + 0x10) = iVar2;
    }
  }
  return iVar1;
}
