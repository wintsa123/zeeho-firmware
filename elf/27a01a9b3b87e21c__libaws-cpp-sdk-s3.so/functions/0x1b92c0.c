// 功能：通过过程链接表转发对 Aws::Crt::Optional::operator-> 的调用。
// 名称：operator->
// 地址：0x1b92c0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>>::operator->
          (Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>> *this)

{
  operator->(this);
  return;
}
