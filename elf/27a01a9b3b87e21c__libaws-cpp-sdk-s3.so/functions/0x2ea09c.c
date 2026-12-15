// 功能：原样返回传入的 this。
// 名称：base
// 地址：0x2ea09c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*,
   std::vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,
   std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner> > > >::base() const */

__normal_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>>
* __thiscall
__gnu_cxx::
__normal_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>>
::base(__normal_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>>
       *this)

{
  return this;
}
