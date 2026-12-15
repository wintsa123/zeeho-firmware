// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b3498、FUN_000b34ca，根据条件分支处理。
// 名称：FUN_000b3aee
// 地址：0xb3aee
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b3aee(undefined4 param_1,int param_2,int param_3,uint param_4,undefined4 param_5)

{
  uint uVar1;

  if (param_3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x20;
  }
  FUN_000b3498(param_1,(param_4 | ((param_2 << 0x1e) >> 0x1e) << 6) & 0xff | uVar1);
  FUN_000b34ca(param_1,param_5);
  return;
}
