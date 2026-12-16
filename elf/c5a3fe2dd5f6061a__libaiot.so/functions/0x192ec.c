// 功能：通过过程链接表转发对 core_log 的调用。
// 名称：core_log
// 地址：0x192ec
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void core_log(void)

{
  core_log();
  return;
}
