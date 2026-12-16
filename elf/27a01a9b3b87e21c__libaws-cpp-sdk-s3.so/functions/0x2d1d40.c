// 功能：Optional：提供指针式成员访问。
// 名称：operator->
// 地址：0x2d1d40
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<Aws::Client::AWSError<Aws::Client::CoreErrors> >::TEMPNAMEPLACEHOLDERVALUE()
    */

undefined4 __thiscall
Aws::Crt::Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>>::operator->
          (Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>> *this)

{
  return *(undefined4 *)(this + 0xac);
}
