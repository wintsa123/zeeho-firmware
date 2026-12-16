// 功能：构造 _Sp_ebo_helper 对象。
// 名称：_Sp_ebo_helper
// 地址：0x3faca6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream,
   std::shared_ptr<std::istream > const&, aws_allocator*&>(aws_allocator*,
   std::shared_ptr<std::istream > const&,
   aws_allocator*&)::{lambda(Aws::Crt::Io::StdIOStreamInputStream*)#1},
   false>::_Sp_ebo_helper(Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream,
   std::shared_ptr<std::istream > const&, aws_allocator*&>(aws_allocator*,
   std::shared_ptr<std::istream > const&,
   aws_allocator*&)::{lambda(Aws::Crt::Io::StdIOStreamInputStream*)#1}&&) */

_Sp_ebo_helper<0,Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>(aws_allocator*,std::shared_ptr<std::istream>const&,aws_allocator*&)::_lambda(Aws::Crt::Io::StdIOStreamInputStream*)_1_,false>
* __thiscall
std::
_Sp_ebo_helper<0,Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>(aws_allocator*,std::shared_ptr<std::istream>const&,aws_allocator*&)::{lambda(Aws::Crt::Io::StdIOStreamInputStream*)#1},false>
::_Sp_ebo_helper(_Sp_ebo_helper<0,Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>(aws_allocator*,std::shared_ptr<std::istream>const&,aws_allocator*&)::_lambda(Aws::Crt::Io::StdIOStreamInputStream*)_1_,false>
                 *this,_lambda_Aws__Crt__Io__StdIOStreamInputStream___1_ *param_1)

{
  type *ptVar1;

  ptVar1 = move<Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>(aws_allocator*,std::shared_ptr<std::istream>const&,aws_allocator*&)::_lambda(Aws::Crt::Io::StdIOStreamInputStream*)_1_&>
                     (param_1);
  *(undefined4 *)this = *(undefined4 *)ptVar1;
  return this;
}
