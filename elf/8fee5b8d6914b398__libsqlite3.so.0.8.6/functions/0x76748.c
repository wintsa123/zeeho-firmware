// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007dbd8、FUN_000764cc，操作全局量 LAB_00076760，根据条件分支处理，包含循环遍历。
// 名称：FUN_00076748
// 地址：0x76748
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00076748(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  code *UNRECOVERED_JUMPTABLE;
  int extraout_r2;
  int *piVar1;

  if (param_6 == 0) {
    UNRECOVERED_JUMPTABLE = FUN_00077500 + 1;
  }
  else if (param_6 < 1) {
    UNRECOVERED_JUMPTABLE = FUN_0007752c + 1;
  }
  else {
    FUN_0007dbd8(param_3,param_4,0x61,0);
    UNRECOVERED_JUMPTABLE = FUN_0007752c + 1;
    piVar1 = *(int **)(param_1 + extraout_r2 * 4 + 0x5c);
    if (piVar1 != (int *)0x0) {
      do {
        if (param_4 == piVar1[3] && param_3 == piVar1[2]) {
          FUN_000764cc(param_1,*piVar1);
          if (param_5 != 0) {
            *(int *)(param_5 + 0x10) = *(int *)(param_5 + 0x10) + 1;
          }
          *piVar1 = param_5;
          UNRECOVERED_JUMPTABLE = FUN_0007752c + 1;
          goto LAB_00076760;
        }
        piVar1 = (int *)piVar1[7];
      } while (piVar1 != (int *)0x0);
      UNRECOVERED_JUMPTABLE = FUN_0007752c + 1;
    }
  }
LAB_00076760:
                    /* WARNING: Jumptable with 0 entries at 0x00076772 */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,UNRECOVERED_JUMPTABLE,param_3,param_4);
  return;
}
