// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002963a、FUN_0008e972、FUN_0002a054，使用字符串 "ec_mult.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008f6d6
// 地址：0x8f6d6
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0008f6d6(int param_1)

{
  int iVar1;
  int *local_c;

  if ((param_1 != 0) &&
     (iVar1 = FUN_0002963a(param_1 + 0x18,0xffffffff,0x24,"ec_mult.c",0x8c), iVar1 < 1)) {
    if (*(int *)(param_1 + 0x10) != 0) {
      for (local_c = *(int **)(param_1 + 0x10); *local_c != 0; local_c = local_c + 1) {
        FUN_0008e972(*local_c);
      }
      FUN_0002a054(*(undefined4 *)(param_1 + 0x10));
    }
    FUN_0002a054(param_1);
  }
  return;
}
