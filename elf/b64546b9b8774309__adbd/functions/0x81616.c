// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008194e、FUN_000819ba、FUN_00081670、FUN_0002c056、FUN_00081a5e，根据条件分支处理，返回处理结果。
// 名称：FUN_00081616
// 地址：0x81616
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00081616(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;

  local_20 = param_4;
  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  local_c = FUN_0008194e(&local_20);
  local_10 = FUN_000819ba(&local_20);
  if (local_10 == 0) {
    uVar1 = FUN_00081670(local_14,local_18,local_1c,local_c,local_20);
  }
  else {
    uVar1 = FUN_0002c056(local_1c);
    uVar1 = FUN_00081a5e(uVar1,local_20,local_c,local_10,local_18);
  }
  return uVar1;
}
