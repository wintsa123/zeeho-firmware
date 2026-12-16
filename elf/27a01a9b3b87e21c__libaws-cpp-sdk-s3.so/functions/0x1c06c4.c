// 功能：通过过程链接表转发对 std::move_iterator::base 的调用。
// 名称：base
// 地址：0x1c06c4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>::base
          (move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*> *this)

{
  base(this);
  return;
}
