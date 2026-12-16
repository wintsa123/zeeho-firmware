// 功能：构造 Optional 对象。
// 名称：Optional
// 地址：0x3b2b2e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<Aws::Client::AWSError<Aws::Client::CoreErrors> >::Optional() */

Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>> * __thiscall
Aws::Crt::Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>>::Optional
          (Optional<Aws::Client::AWSError<Aws::Client::CoreErrors>> *this)

{
  *(undefined4 *)(this + 0xac) = 0;
  return this;
}
