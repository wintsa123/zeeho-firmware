// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：value
// 地址：0x2af36e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::error_code::value() const */

undefined4 __thiscall std::error_code::value(error_code *this)

{
  return *(undefined4 *)this;
}
