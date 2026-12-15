// 功能：实现 direct_log_default：输出日志或调试信息；操作全局量 DAT_000356b4、DAT_00035684，根据条件分支处理，返回处理结果。
// 名称：direct_log_default
// 地址：0x18dec
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined * direct_log_default(void)

{
  undefined *puVar1;

  puVar1 = DAT_000356b4;
  if (DAT_000356b4 == (undefined *)0x0) {
    puVar1 = &DAT_00035684;
  }
  return puVar1;
}
