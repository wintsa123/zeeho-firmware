// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006fdc8、FUN_000754b2、FUN_000754ca、BN_is_zero、BN_is_one，使用字符串 "dragonfly: Unable to get randomness for own s…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00070034
// 地址：0x70034
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00070034(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = 100;
  while ((((iVar1 = FUN_0006fdc8(param_2,param_1), iVar1 == 0 ||
           (iVar1 = FUN_0006fdc8(param_3,param_1), iVar1 == 0)) ||
          (iVar1 = FUN_000754b2(param_2,param_3,param_4), iVar1 != 0)) ||
         (((iVar1 = FUN_000754ca(param_4,param_1,param_4), iVar1 != 0 ||
           (iVar1 = BN_is_zero(param_4), iVar1 != 0)) || (iVar1 = BN_is_one(param_4), iVar1 != 0))))
        ) {
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      FUN_000337a0(3,"dragonfly: Unable to get randomness for own scalar");
      return 0xffffffff;
    }
  }
  return 0;
}
