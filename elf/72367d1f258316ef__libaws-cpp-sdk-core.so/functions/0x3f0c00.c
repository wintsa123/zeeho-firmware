// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3f0c00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Sp_counted_deleter<Aws::Crt::Auth::Credentials*,
   Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials, aws_credentials*&>(aws_allocator*,
   aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1}, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2> >::~allocator() */

allocator<std::_Sp_counted_deleter<Aws::Crt::Auth::Credentials*,Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::_lambda(Aws::Crt::Auth::Credentials*)_1_,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
* __thiscall
std::
allocator<std::_Sp_counted_deleter<Aws::Crt::Auth::Credentials*,Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1},std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
::~allocator(allocator<std::_Sp_counted_deleter<Aws::Crt::Auth::Credentials*,Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::_lambda(Aws::Crt::Auth::Credentials*)_1_,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
             *this)

{
  __gnu_cxx::
  new_allocator<std::_Sp_counted_deleter<Aws::Crt::Auth::Credentials*,Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1},std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
  ::~new_allocator((new_allocator<std::_Sp_counted_deleter<Aws::Crt::Auth::Credentials*,Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::_lambda(Aws::Crt::Auth::Credentials*)_1_,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
                    *)this);
  return this;
}
