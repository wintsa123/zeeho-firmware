// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000754a2、BN_is_zero、BN_is_one，根据条件分支处理，返回处理结果。
// 名称：FUN_0006fdc8
// 地址：0x6fdc8
// 组件：hostapd
// 反编译器：Ghidra 12.2

bool FUN_0006fdc8(undefined4 param_1)

{
  bool bVar1;
  int iVar2;

  iVar2 = FUN_000754a2();
  if ((iVar2 == 0) && (iVar2 = BN_is_zero(param_1), iVar2 == 0)) {
    iVar2 = BN_is_one(param_1);
    bVar1 = iVar2 == 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
