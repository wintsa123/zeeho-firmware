// 功能：通过过程链接表转发对 std::_Sp_counted_ptr_inplace::~_Sp_counted_ptr_inplace 的调用。
// 名称：~_Sp_counted_ptr_inplace
// 地址：0x2e9218
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider,std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>
::~_Sp_counted_ptr_inplace
          (_Sp_counted_ptr_inplace<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider,std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>
           *this)

{
  ~_Sp_counted_ptr_inplace(this);
  return;
}
