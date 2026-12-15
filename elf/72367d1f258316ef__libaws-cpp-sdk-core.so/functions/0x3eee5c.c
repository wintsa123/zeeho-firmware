// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<Aws::Crt::Auth::Credentials,Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1},void>
// 地址：0x3eee5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Crt::Auth::Credentials>::shared_ptr<Aws::Crt::Auth::Credentials,
   Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials, aws_credentials*&>(aws_allocator*,
   aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1}, void>(Aws::Crt::Auth::Credentials*,
   Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials, aws_credentials*&>(aws_allocator*,
   aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1}) */

shared_ptr<Aws::Crt::Auth::Credentials> * __thiscall
std::shared_ptr<Aws::Crt::Auth::Credentials>::
shared_ptr<Aws::Crt::Auth::Credentials,Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::_lambda(Aws::Crt::Auth::Credentials*)_1_,void>
          (shared_ptr<Aws::Crt::Auth::Credentials> *this,undefined4 param_1,undefined4 param_3)

{
  type *ptVar1;
  undefined4 local_1c;
  undefined4 local_18;
  shared_ptr<Aws::Crt::Auth::Credentials> *local_14;

  local_1c = param_3;
  local_18 = param_1;
  local_14 = this;
  ptVar1 = move<Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::_lambda(Aws::Crt::Auth::Credentials*)_1_&>
                     ((_lambda_Aws__Crt__Auth__Credentials___1_ *)&local_1c);
  __shared_ptr<Aws::Crt::Auth::Credentials,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Crt::Auth::Credentials,Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::_lambda(Aws::Crt::Auth::Credentials*)_1_,void>
            ((__shared_ptr<Aws::Crt::Auth::Credentials,(__gnu_cxx::_Lock_policy)2> *)this,local_18,
             *(undefined4 *)ptVar1);
  return local_14;
}
