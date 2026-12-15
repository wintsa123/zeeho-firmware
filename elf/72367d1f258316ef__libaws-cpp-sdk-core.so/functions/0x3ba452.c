// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x3ba452
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,
   std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner> > >::end() */

undefined4 __thiscall
std::
vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
::end(vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
      *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>>
  ::__normal_iterator((__normal_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>>
                       *)&local_c,(shared_ptr **)(this + 4));
  return local_c;
}
