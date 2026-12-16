// 功能：读取并返回 this 偏移 8 处的字段。
// 名称：b
// 地址：0x3c744a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::uniform_int_distribution<long long>::param_type::b() const */

undefined8 __thiscall std::uniform_int_distribution<long_long>::param_type::b(param_type *this)

{
  return *(undefined8 *)(this + 8);
}
