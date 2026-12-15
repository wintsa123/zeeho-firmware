// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013630、srandom，根据条件分支处理，返回处理结果。
// 名称：FUN_00013720
// 地址：0x13720
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

undefined4 FUN_00013720(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint local_c;
  undefined4 uStack_8;

  local_c = param_2;
  uStack_8 = param_3;
  iVar1 = FUN_00013630(&local_c);
  if (iVar1 == 0) {
    srandom(local_c);
  }
  return 0;
}
