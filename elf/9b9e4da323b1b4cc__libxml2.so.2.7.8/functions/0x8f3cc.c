// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlDeregisterNodeDefaultValue、xmlHashFree、xmlFreeRefTable、xmlUnlinkNode、xmlFreeDtd，操作全局量 LAB_0008edc0_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008f3cc
// 地址：0x8f3cc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0008f3cc(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  if (param_2 == 0) {
    return;
  }
  if (__xmlRegisterCallbacks != 0) {
    piVar1 = (int *)__xmlDeregisterNodeDefaultValue();
    if (*piVar1 != 0) {
      puVar2 = (undefined4 *)__xmlDeregisterNodeDefaultValue();
      (*(code *)*puVar2)(param_2);
    }
  }
  if (*(int *)(param_2 + 0x40) != 0) {
    xmlHashFree(*(int *)(param_2 + 0x40),&LAB_0008edc0_1);
  }
  *(undefined4 *)(param_2 + 0x40) = 0;
  if (*(int *)(param_2 + 0x44) != 0) {
    xmlFreeRefTable();
  }
  iVar4 = *(int *)(param_2 + 0x2c);
  iVar3 = *(int *)(param_2 + 0x30);
  *(undefined4 *)(param_2 + 0x44) = 0;
  if ((iVar3 != iVar4) && (iVar3 != 0)) {
    xmlUnlinkNode(iVar3);
    *(undefined4 *)(param_2 + 0x30) = 0;
    xmlFreeDtd(iVar3);
  }
  if (iVar4 != 0) {
    xmlUnlinkNode(*(undefined4 *)(param_2 + 0x2c));
    *(undefined4 *)(param_2 + 0x2c) = 0;
    xmlFreeDtd(iVar4);
  }
  if (*(int *)(param_2 + 0xc) != 0) {
    FUN_0008f186(param_1);
  }
  if (*(int *)(param_2 + 0x38) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_2 + 8) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_2 + 0x3c) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_2 + 0x34) != 0) {
    xmlFreeNsList();
  }
  if (*(int *)(param_2 + 0x48) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_2 + 0x50) != 0) {
    xmlDictFree();
  }
  (*xmlFree)(param_2);
  return;
}
