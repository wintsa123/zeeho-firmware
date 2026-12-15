// 功能：通过过程链接表转发对 AudioAutoDump::_deinit 的调用。
// 名称：_deinit
// 地址：0x1867c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

void AudioAutoDump::_deinit(void)

{
  _deinit();
  return;
}
