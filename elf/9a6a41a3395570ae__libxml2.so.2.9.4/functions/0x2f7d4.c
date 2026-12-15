// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlFreeNodeList、xmlDictOwns，操作全局量 LAB_0002f852，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002f7d4
// 地址：0x2f7d4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0002f7d4(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x20) == 0) {
    if (((iVar1 != 0) && (*(int *)(param_1 + 0x44) == 1)) && (param_1 == *(int *)(iVar1 + 0x14))) {
      xmlFreeNodeList();
    }
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 0x20) + 0x50);
    if (((iVar1 != 0) && (*(int *)(param_1 + 0x44) == 1)) && (*(int *)(iVar1 + 0x14) == param_1)) {
      xmlFreeNodeList();
    }
    if (iVar2 != 0) {
      if ((*(int *)(param_1 + 8) == 0) || (iVar1 = xmlDictOwns(iVar2), iVar1 != 0)) {
        iVar1 = *(int *)(param_1 + 0x34);
      }
      else {
        (*xmlFree)(*(undefined4 *)(param_1 + 8));
        iVar1 = *(int *)(param_1 + 0x34);
      }
      if ((iVar1 != 0) && (iVar1 = xmlDictOwns(iVar2), iVar1 == 0)) {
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
      if ((*(int *)(param_1 + 0x24) != 0) && (iVar1 = xmlDictOwns(iVar2), iVar1 == 0)) {
        (*xmlFree)(*(undefined4 *)(param_1 + 0x24));
      }
      goto LAB_0002f852;
    }
  }
  if (*(int *)(param_1 + 8) != 0) {
    (*xmlFree)();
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
  if (*(int *)(param_1 + 0x24) != 0) {
    (*xmlFree)();
    (*xmlFree)(param_1);
    return;
  }
LAB_0002f852:
  (*xmlFree)(param_1);
  return;
}
