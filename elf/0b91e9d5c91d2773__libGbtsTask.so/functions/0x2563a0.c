// 功能：实现 sdc_fn_terminate_primative：处理异常、断言或终止执行流程；调用 block，操作全局量 DAT_0047f314、DAT_0047f338。
// 名称：sdc_fn_terminate_primative
// 地址：0x2563a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002563de) */

void sdc_fn_terminate_primative(void)

{
  DAT_0047f314 = 0x1810;
  DAT_0047f338 = 1;
  DAT_0047f316 = 1;
  return;
}
