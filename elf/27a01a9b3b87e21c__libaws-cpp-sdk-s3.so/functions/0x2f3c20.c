// 功能：vector：返回元素数量。
// 名称：size
// 地址：0x2f3c20
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,
   std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner> > >::size() const */

int __thiscall
std::
vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
::size(vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
       *this)

{
  return *(int *)(this + 4) - *(int *)this >> 3;
}
