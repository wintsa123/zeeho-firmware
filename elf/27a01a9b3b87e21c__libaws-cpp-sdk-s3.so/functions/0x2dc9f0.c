// 功能：__shared_ptr：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x2dc9f0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<smithy::components::tracing::TelemetryProvider,
   (__gnu_cxx::_Lock_policy)2>::operator bool() const */

bool __thiscall std::__shared_ptr::operator_cast_to_bool(__shared_ptr *this)

{
  return *(int *)this != 0;
}
