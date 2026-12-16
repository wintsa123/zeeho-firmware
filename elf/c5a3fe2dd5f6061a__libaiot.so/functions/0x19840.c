// 功能：通过过程链接表转发对 core_global_deinit 的调用。
// 名称：core_global_deinit
// 地址：0x19840
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void core_global_deinit(void)

{
  core_global_deinit();
  return;
}
