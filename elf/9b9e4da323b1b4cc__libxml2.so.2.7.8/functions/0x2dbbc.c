// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlFreeNodeList、xmlDictOwns，操作全局量 LAB_0002dc56，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002dbbc
// 地址：0x2dbbc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0002dbbc(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  iVar2 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x20) + 0x50);
  }
  if (((*(int *)(param_1 + 0xc) != 0) && (*(int *)(param_1 + 0x44) == 1)) &&
     (*(int *)(*(int *)(param_1 + 0xc) + 0x14) == param_1)) {
    xmlFreeNodeList();
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    if (iVar1 != 0) {
      (*xmlFree)(iVar1);
    }
    if (*(int *)(param_1 + 0x34) != 0) {
      (*xmlFree)();
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      (*xmlFree)();
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      (*xmlFree)();
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      (*xmlFree)();
    }
    iVar2 = *(int *)(param_1 + 0x24);
    if (iVar2 == 0) goto LAB_0002dc56;
  }
  else {
    if ((iVar1 != 0) && (iVar1 = xmlDictOwns(iVar2), iVar1 == 0)) {
      (*xmlFree)(*(undefined4 *)(param_1 + 8));
    }
    if ((*(int *)(param_1 + 0x34) != 0) && (iVar1 = xmlDictOwns(iVar2), iVar1 == 0)) {
      (*xmlFree)(*(undefined4 *)(param_1 + 0x34));
    }
    if ((*(int *)(param_1 + 0x38) != 0) && (iVar1 = xmlDictOwns(iVar2), iVar1 == 0)) {
      (*xmlFree)(*(undefined4 *)(param_1 + 0x38));
    }
    if ((*(int *)(param_1 + 0x40) != 0) && (iVar1 = xmlDictOwns(iVar2), iVar1 == 0)) {
      (*xmlFree)(*(undefined4 *)(param_1 + 0x40));
    }
    if ((*(int *)(param_1 + 0x28) != 0) && (iVar1 = xmlDictOwns(iVar2), iVar1 == 0)) {
      (*xmlFree)(*(undefined4 *)(param_1 + 0x28));
    }
    if ((*(int *)(param_1 + 0x24) == 0) || (iVar2 = xmlDictOwns(iVar2), iVar2 != 0))
    goto LAB_0002dc56;
    iVar2 = *(int *)(param_1 + 0x24);
  }
  (*xmlFree)(iVar2);
LAB_0002dc56:
  (*xmlFree)(param_1);
  return;
}
