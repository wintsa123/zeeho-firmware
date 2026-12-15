// 功能：实现 debug_level_str：输出日志或调试信息；操作全局量 PTR_s_EXCESSIVE_00021cd0、DAT_00021c72，根据条件分支处理，返回处理结果。
// 名称：debug_level_str
// 地址：0x19a0c
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined * debug_level_str(uint param_1)

{
  undefined *puVar1;

  if (param_1 < 6) {
    puVar1 = (&PTR_s_EXCESSIVE_00021cd0)[param_1];
  }
  else {
    puVar1 = &DAT_00021c72;
  }
  return puVar1;
}
