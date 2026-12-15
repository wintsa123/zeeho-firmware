// 功能：通过过程链接表转发对 std::recursive_mutex::recursive_mutex 的调用。
// 名称：recursive_mutex
// 地址：0x312840
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::recursive_mutex::recursive_mutex(recursive_mutex *this)

{
  recursive_mutex(this);
  return;
}
