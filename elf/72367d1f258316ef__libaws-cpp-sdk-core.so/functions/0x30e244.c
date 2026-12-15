// 功能：通过过程链接表转发对 std::_Sp_ebo_helper::_Sp_ebo_helper 的调用。
// 名称：_Sp_ebo_helper
// 地址：0x30e244
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Sp_ebo_helper<0,Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1},false>
::_Sp_ebo_helper(_Sp_ebo_helper<0,Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::_lambda(Aws::Crt::Auth::Credentials*)_1_,false>
                 *this,_lambda_Aws__Crt__Auth__Credentials___1_ *param_1)

{
  _Sp_ebo_helper(this,param_1);
  return;
}
