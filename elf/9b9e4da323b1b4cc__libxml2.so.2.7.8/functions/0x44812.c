// 功能：实现 xmlCopyDoc：复制、移动或整理数据；调用 xmlNewDoc、xmlStrdup、xmlCopyDtd、xmlSetTreeDoc、xmlCopyNamespaceList，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlCopyDoc
// 地址：0x44812
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlCopyDoc(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if ((param_1 == 0) || (iVar4 = xmlNewDoc(*(undefined4 *)(param_1 + 0x38)), iVar4 == 0)) {
    iVar4 = 0;
  }
  else {
    if (*(int *)(param_1 + 8) != 0) {
      uVar1 = (*xmlMemStrdup)();
      *(undefined4 *)(iVar4 + 8) = uVar1;
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      uVar1 = xmlStrdup();
      *(undefined4 *)(iVar4 + 0x3c) = uVar1;
    }
    if (*(int *)(param_1 + 0x48) != 0) {
      uVar1 = xmlStrdup();
      *(undefined4 *)(iVar4 + 0x48) = uVar1;
    }
    *(undefined4 *)(iVar4 + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(param_1 + 0x28);
    if (param_2 != 0) {
      iVar2 = *(int *)(param_1 + 0x2c);
      *(undefined4 *)(iVar4 + 0xc) = 0;
      *(undefined4 *)(iVar4 + 0x10) = 0;
      if (iVar2 != 0) {
        uVar1 = xmlCopyDtd();
        *(undefined4 *)(iVar4 + 0x2c) = uVar1;
        xmlSetTreeDoc(uVar1,iVar4);
        *(int *)(*(int *)(iVar4 + 0x2c) + 0x14) = iVar4;
      }
      if (*(int *)(param_1 + 0x34) != 0) {
        uVar1 = xmlCopyNamespaceList();
        *(undefined4 *)(iVar4 + 0x34) = uVar1;
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        iVar2 = FUN_00044636(*(int *)(param_1 + 0xc),iVar4,iVar4);
        *(undefined4 *)(iVar4 + 0x10) = 0;
        *(int *)(iVar4 + 0xc) = iVar2;
        while (iVar2 != 0) {
          iVar3 = *(int *)(iVar2 + 0x18);
          if (iVar3 == 0) {
            *(int *)(iVar4 + 0x10) = iVar2;
          }
          iVar2 = iVar3;
        }
      }
    }
  }
  return iVar4;
}
