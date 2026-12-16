// 功能：读取并返回 this 偏移 0xac 处的字段。
// 名称：value
// 地址：0x2d1d5a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<Aws::Client::AWSError<Aws::Client::CoreErrors> >::value() & */

undefined4 __thiscall
Aws::Crt::Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>>::value
          (Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>> *this)

{
  return *(undefined4 *)(this + 0xac);
}
