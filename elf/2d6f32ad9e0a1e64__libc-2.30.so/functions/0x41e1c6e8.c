// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e1c68c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e1c6e8
// 地址：0x41e1c6e8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e1c6e8(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;

  if (_res_hconf._24_4_ != 0) {
    FUN_41e1c68c(*param_1);
    if (*(int *)param_1[1] != 0) {
      iVar2 = 4;
      do {
        FUN_41e1c68c();
        piVar1 = (int *)(param_1[1] + iVar2);
        iVar2 = iVar2 + 4;
      } while (*piVar1 != 0);
      return;
    }
  }
  return;
}
