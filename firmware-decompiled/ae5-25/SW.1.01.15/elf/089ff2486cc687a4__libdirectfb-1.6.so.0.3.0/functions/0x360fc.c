// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_gfxcard_get_device_info、dfb_gfxcard_get_driver_info、dfb_gfxcard_memory_length、direct_snputs，读写参数对象字段，返回处理结果。
// 名称：FUN_000360fc
// 地址：0x360fc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000360fc(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_1cc [48];
  undefined1 auStack_19c [68];
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 local_150;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [40];
  undefined1 auStack_e0 [208];

  dfb_gfxcard_get_device_info(auStack_1cc);
  dfb_gfxcard_get_driver_info(&local_110);
  *param_1 = local_158;
  param_1[1] = uStack_154;
  param_1[2] = local_150;
  uVar1 = dfb_gfxcard_memory_length();
  param_1[3] = uVar1;
  direct_snputs(param_1 + 4,auStack_1cc,0x30);
  direct_snputs(param_1 + 0x10,auStack_19c,0x30);
  param_1[0x20] = local_110;
  param_1[0x21] = uStack_10c;
  direct_snputs(param_1 + 0x22,auStack_108,0x28);
  direct_snputs(param_1 + 0x2c,auStack_e0,0x3c);
  return 0;
}
