// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006c720、FUN_00084c10、__stack_chk_fail，操作全局量 DAT_000969c8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006c7d0
// 地址：0x6c7d0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006c7d0(undefined4 param_1,int param_2)

{
  double *pdVar1;
  int iVar2;
  double *pdVar3;
  double dVar4;
  double dVar5;
  undefined1 auStack_140 [128];
  double local_c0 [17];
  undefined8 uStack_38;

  iVar2 = 0;
  uStack_38._4_4_ = __stack_chk_guard;
  do {
    FUN_0006c720(param_1,local_c0,0x11,iVar2);
    pdVar1 = (double *)&DAT_000969c8;
    dVar4 = local_c0[0] * 1.0001;
    pdVar3 = local_c0;
    local_c0[0] = dVar4;
    while( true ) {
      dVar5 = *pdVar1;
      pdVar1 = pdVar1 + 1;
      *pdVar3 = dVar4 * dVar5;
      pdVar3 = pdVar3 + 1;
      if (pdVar3 == (double *)&uStack_38) break;
      dVar4 = *pdVar3;
    }
    iVar2 = iVar2 + 1;
    FUN_00084c10(param_2,auStack_140,local_c0,0x10);
    param_2 = param_2 + 0x88;
  } while (iVar2 != 3);
  if (uStack_38._4_4_ != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
