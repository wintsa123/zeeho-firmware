// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b1394、BN_is_zero、BN_cmp、FUN_000b13bc，根据条件分支处理，返回处理结果。
// 名称：FUN_0007090c
// 地址：0x7090c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_0007090c(BIGNUM *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  BIGNUM *a;
  int iVar1;
  uint uVar2;

  a = (BIGNUM *)FUN_000b1394(param_2,param_3,param_3,param_4,param_4);
  if ((a == (BIGNUM *)0x0) || (iVar1 = BN_is_zero(), iVar1 != 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = BN_cmp(a,param_1);
    uVar2 = uVar2 >> 0x1f;
  }
  FUN_000b13bc(a,0);
  return uVar2;
}
