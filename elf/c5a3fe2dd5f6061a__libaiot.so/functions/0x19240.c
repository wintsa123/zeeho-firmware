// 功能：通过过程链接表转发对 core_sha256_init 的调用。
// 名称：core_sha256_init
// 地址：0x19240
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void core_sha256_init(void)

{
  core_sha256_init();
  return;
}
