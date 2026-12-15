// 功能：Credentials：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x3ed1ea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::Credentials::operator bool() const */

bool __thiscall Aws::Crt::Auth::Credentials::operator_cast_to_bool(Credentials *this)

{
  return *(int *)this != 0;
}
