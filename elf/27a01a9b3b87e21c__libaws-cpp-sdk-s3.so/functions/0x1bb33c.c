// 功能：通过过程链接表转发对 Aws::Crt::Optional::value 的调用。
// 名称：value
// 地址：0x1bb33c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::value
          (Optional<Aws::Internal::Endpoint::EndpointAttributes> *this)

{
  value(this);
  return;
}
