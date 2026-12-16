// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlUnlinkNode、xmlFreeEnumeration、xmlDictOwns，操作全局量 LAB_00057834，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000577d4
// 地址：0x577d4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000577d4(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    xmlUnlinkNode();
    if (*(int *)(param_1 + 0x34) != 0) {
      xmlFreeEnumeration();
    }
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 0x20) + 0x50);
    xmlUnlinkNode();
    if (*(int *)(param_1 + 0x34) != 0) {
      xmlFreeEnumeration();
    }
    if (iVar2 != 0) {
      if ((*(int *)(param_1 + 0x3c) == 0) || (iVar1 = xmlDictOwns(iVar2), iVar1 != 0)) {
        iVar1 = *(int *)(param_1 + 8);
      }
      else {
        (*xmlFree)(*(undefined4 *)(param_1 + 0x3c));
        iVar1 = *(int *)(param_1 + 8);
      }
      if ((iVar1 != 0) && (iVar1 = xmlDictOwns(iVar2), iVar1 == 0)) {
        (*xmlFree)(*(undefined4 *)(param_1 + 8));
      }
      if ((*(int *)(param_1 + 0x38) != 0) && (iVar1 = xmlDictOwns(iVar2), iVar1 == 0)) {
        (*xmlFree)(*(undefined4 *)(param_1 + 0x38));
      }
      if ((*(int *)(param_1 + 0x30) != 0) && (iVar2 = xmlDictOwns(iVar2), iVar2 == 0)) {
        (*xmlFree)(*(undefined4 *)(param_1 + 0x30));
      }
      goto LAB_00057834;
    }
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 8) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    (*xmlFree)();
    (*xmlFree)(param_1);
    return;
  }
LAB_00057834:
  (*xmlFree)(param_1);
  return;
}
