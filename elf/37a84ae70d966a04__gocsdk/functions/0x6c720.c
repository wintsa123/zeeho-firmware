// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00083b60、__stack_chk_fail，操作全局量 DAT_00096248、DAT_000969c8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006c720
// 地址：0x6c720
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006c720(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  float *pfVar1;
  double *pdVar2;
  double *pdVar3;
  float fVar4;
  double dVar5;
  double local_798 [240];
  int local_14;

  pdVar3 = local_798;
  pfVar1 = (float *)(param_1 + (param_4 * 0xa0 + 0x200) * 4);
  pdVar2 = (double *)&DAT_00096248;
  local_14 = __stack_chk_guard;
  do {
    fVar4 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    dVar5 = *pdVar2;
    pdVar2 = pdVar2 + 1;
    *pdVar3 = (double)fVar4 * dVar5;
    pdVar3 = pdVar3 + 1;
  } while (pdVar2 != (double *)&DAT_000969c8);
  FUN_00083b60(param_2,local_798,0xf0,0x10);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
