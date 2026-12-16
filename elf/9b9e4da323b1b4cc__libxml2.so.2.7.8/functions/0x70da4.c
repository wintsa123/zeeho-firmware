// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006fccc，操作全局量 LAB_00070dd2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00070da4
// 地址：0x70da4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00070da4(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  iVar2 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x34) <= iVar2) break;
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + 1;
    FUN_0006fccc(*(undefined4 *)(*(int *)(param_1 + 0x38) + iVar1));
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    (*xmlFree)();
  }
  if ((*(int *)(param_1 + 4) == 5) &&
     ((*(int *)(param_1 + 0x14) == 0 || ((*xmlFree)(), *(int *)(param_1 + 4) == 5)))) {
    if (*(int *)(param_1 + 0x18) == 0) goto LAB_00070dd2;
    (*xmlFree)();
  }
  if ((*(int *)(param_1 + 4) == 0x88) && (*(int *)(param_1 + 0x14) != 0)) {
    (*xmlFree)();
  }
LAB_00070dd2:
  (*xmlFree)(param_1);
  return;
}
