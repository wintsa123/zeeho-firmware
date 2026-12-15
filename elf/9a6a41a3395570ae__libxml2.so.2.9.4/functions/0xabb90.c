// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlFreeDoc、FUN_000abaa0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000abb90
// 地址：0xabb90
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000abb90(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 4) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 8) != 0) {
    xmlFreeDoc();
  }
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 8) != 0) {
      xmlFreeDoc();
    }
    iVar2 = *(int *)(iVar3 + 0x24);
    if (iVar2 != 0) {
      if (0 < *(int *)(iVar3 + 0x20)) {
        iVar4 = 0;
        do {
          iVar1 = iVar4 * 4;
          iVar4 = iVar4 + 1;
          FUN_000abaa0(*(undefined4 *)(iVar2 + iVar1));
          iVar2 = *(int *)(iVar3 + 0x24);
        } while (iVar4 < *(int *)(iVar3 + 0x20));
      }
      (*xmlFree)();
    }
    (*xmlFree)(iVar3);
  }
  (*xmlFree)(param_1);
  return;
}
