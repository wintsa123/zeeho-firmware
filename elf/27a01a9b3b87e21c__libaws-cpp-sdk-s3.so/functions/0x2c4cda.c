// 功能：读取并返回 this 偏移 0x94 处的字段。
// 名称：value
// 地址：0x2c4cda
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::value() & */

undefined4 __thiscall
Aws::Crt::Optional<Aws::Internal::Endpoint::EndpointAttributes>::value
          (Optional<Aws::Internal::Endpoint::EndpointAttributes> *this)

{
  return *(undefined4 *)(this + 0x94);
}
