// 功能：通过过程链接表转发对 std::atomic::load 的调用。
// 名称：load
// 地址：0x16b9a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::atomic<bool>::load(void)

{
  load();
  return;
}
