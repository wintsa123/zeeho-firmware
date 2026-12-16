// 功能：通过过程链接表转发对 std::mutex::mutex 的调用。
// 名称：mutex
// 地址：0x30bab4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::mutex::mutex(mutex *this)

{
  mutex(this);
  return;
}
