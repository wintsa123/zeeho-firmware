// 功能：返回 Credentials MakeShared lambda 的 EBO 子对象：_Sp_ebo_helper<0,lambda,false>::_S_get 返回 this，作为控制块删除器保存地址。
// 名称：_S_get
// 地址：0x3f16da
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,
   aws_credentials*&>(aws_allocator*, aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1},
   false>::_S_get(std::_Sp_ebo_helper<0, Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,
   aws_credentials*&>(aws_allocator*, aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1},
   false>&) */

_Sp_ebo_helper *
std::
_Sp_ebo_helper<0,Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1},false>
::_S_get(_Sp_ebo_helper *param_1)

{
  return param_1;
}
