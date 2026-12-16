// 功能：通过过程链接表转发对 std::_Vector_base::_Vector_impl::~_Vector_impl 的调用。
// 名称：~_Vector_impl
// 地址：0x1c19cc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Vector_base<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
::_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  ~_Vector_impl(this);
  return;
}
