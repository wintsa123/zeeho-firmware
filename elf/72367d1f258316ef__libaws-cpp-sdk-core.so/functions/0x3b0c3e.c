// 功能：Optional：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x3b0c3e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::operator bool() const */

bool __thiscall Aws::Crt::Optional::operator_cast_to_bool(Optional *this)

{
  return *(int *)(this + 0x94) != 0;
}
