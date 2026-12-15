// 功能：构造 _Sp_ebo_helper 对象。
// 名称：_Sp_ebo_helper
// 地址：0x3f12c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,
   aws_credentials*&>(aws_allocator*, aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1},
   false>::_Sp_ebo_helper(Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,
   aws_credentials*&>(aws_allocator*,
   aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1}&&) */

_Sp_ebo_helper<0,Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::_lambda(Aws::Crt::Auth::Credentials*)_1_,false>
* __thiscall
std::
_Sp_ebo_helper<0,Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1},false>
::_Sp_ebo_helper(_Sp_ebo_helper<0,Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::_lambda(Aws::Crt::Auth::Credentials*)_1_,false>
                 *this,_lambda_Aws__Crt__Auth__Credentials___1_ *param_1)

{
  type *ptVar1;

  ptVar1 = move<Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::_lambda(Aws::Crt::Auth::Credentials*)_1_&>
                     (param_1);
  *(undefined4 *)this = *(undefined4 *)ptVar1;
  return this;
}
