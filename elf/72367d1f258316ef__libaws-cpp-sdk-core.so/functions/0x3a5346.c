// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x3a5346
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,
   std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider> > >::vector() */

vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
* __thiscall
std::
vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
::vector(vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
         *this)

{
  _Vector_base<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
  ::_Vector_base((_Vector_base<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
                  *)this);
  return this;
}
