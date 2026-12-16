// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_00016c44、FUN_00016dbc、FUN_00016c6c、FUN_00016740，操作全局量 LAB_00016b9c_1、DAT_000301c0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000167e0
// 地址：0x167e0
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000167e0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar4;
  int iVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = param_1 + param_2 * 4;
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(int *)(iVar2 + 0x10c) = *(int *)(iVar2 + 0x10c) + 1;
  iVar2 = *(int *)(iVar5 + 4);
  uVar3 = *(int *)(param_1 + 0x134) + 1;
  *(uint *)(param_1 + 0x134) = uVar3;
  if (param_2 == 9) {
    if (*(int *)(param_1 + 0xe0) << 0x1f < 0) {
      piVar4 = *(int **)(iVar2 + 0xc);
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar4 + 8);
      if (UNRECOVERED_JUMPTABLE == (code *)&LAB_00016b9c_1) {
        (**(code **)(*piVar4 + 4))(piVar4);
        UNRECOVERED_JUMPTABLE = *(code **)*piVar4;
      }
                    /* WARNING: Could not recover jumptable at 0x00016894. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(piVar4);
      return;
    }
    FUN_00016c44(&DAT_000301c0,param_1);
    FUN_00016dbc(&DAT_000301c0);
    piVar4 = *(int **)(iVar2 + 0xc);
    if (piVar4 == *(int **)(DAT_000301e4 + 0xc)) {
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar4 + 8);
      if (UNRECOVERED_JUMPTABLE == (code *)&LAB_00016b9c_1) {
        (**(code **)(*piVar4 + 4))(piVar4);
        (**(code **)*piVar4)(piVar4);
      }
      else {
        (*UNRECOVERED_JUMPTABLE)(piVar4);
      }
    }
    FUN_00016c6c(&DAT_000301c0);
    uVar1 = FUN_00016740(param_1,*(undefined4 *)(param_1 + 0xd8));
    *(undefined4 *)(iVar5 + 4) = uVar1;
  }
  else if (100 < uVar3 || (param_2 - 6U & 0xfffffffd) == 0) {
    if (-1 < (int)(*(uint *)(param_1 + 0xe0) << 0x1f)) {
      *(uint *)(param_1 + 0xe0) = *(uint *)(param_1 + 0xe0) | 1;
      FUN_00016c44(&DAT_000301c0,param_1);
      FUN_00016dbc(&DAT_000301c0);
    }
    if ((((uint)(param_2 != 8) & *(uint *)(param_1 + 0xd8) >> 3) == 0) && (param_2 != 6)) {
      uVar1 = FUN_000171e0();
      *(undefined4 *)(iVar5 + 4) = uVar1;
      return;
    }
    *(undefined4 *)(param_1 + 0xe0) = 3;
    uVar1 = FUN_000171d4();
    *(undefined4 *)(iVar5 + 4) = uVar1;
  }
  return;
}
