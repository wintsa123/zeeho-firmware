// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x00012870。
// 名称：FUN_00012848
// 地址：0x12848
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void FUN_00012848(int *param_1)

{
  int iVar1;
  uint uVar2;

  if (param_1[2] != 0) {
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 4;
      uVar2 = uVar2 + 1;
      (**(code **)(param_1[4] + 8))(*(undefined4 *)(*param_1 + iVar1));
    } while (uVar2 < (uint)param_1[2]);
  }
                    /* WARNING: Could not recover jumptable at 0x00012870. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1[4] + 8))(*param_1);
  return;
}
