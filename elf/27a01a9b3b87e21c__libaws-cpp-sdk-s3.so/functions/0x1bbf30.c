// 功能：通过过程链接表转发对 Aws::Crt::Optional::value 的调用。
// 名称：value
// 地址：0x1bbf30
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>>::value
          (Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>> *this)

{
  value(this);
  return;
}
