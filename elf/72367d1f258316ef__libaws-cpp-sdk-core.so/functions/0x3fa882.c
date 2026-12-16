// 功能：构造 __shared_count 对象。
// 名称：__shared_count<Aws::Crt::Io::StdIOStreamInputStream*,Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>(aws_allocator*,std::shared_ptr<std::istream>const&,aws_allocator*&)::{lambda(Aws::Crt::Io::StdIOStreamInputStream*)#1},void>
// 地址：0x3fa882
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<Aws::Crt::Io::StdIOStreamInputStream*,
   Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream, std::shared_ptr<std::istream > const&,
   aws_allocator*&>(aws_allocator*, std::shared_ptr<std::istream > const&,
   aws_allocator*&)::{lambda(Aws::Crt::Io::StdIOStreamInputStream*)#1},
   void>(Aws::Crt::Io::StdIOStreamInputStream*,
   Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream, std::shared_ptr<std::istream > const&,
   aws_allocator*&>(aws_allocator*, std::shared_ptr<std::istream > const&,
   aws_allocator*&)::{lambda(Aws::Crt::Io::StdIOStreamInputStream*)#1}) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<Aws::Crt::Io::StdIOStreamInputStream*,Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>(aws_allocator*,std::shared_ptr<std::istream>const&,aws_allocator*&)::_lambda(Aws::Crt::Io::StdIOStreamInputStream*)_1_,void>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,undefined4 param_1,undefined4 param_3)

{
  type *ptVar1;
  undefined4 local_24;
  undefined4 local_20;
  __shared_count<(__gnu_cxx::_Lock_policy)2> *local_1c;

  local_24 = param_3;
  local_20 = param_1;
  local_1c = this;
  ptVar1 = move<Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>(aws_allocator*,std::shared_ptr<std::istream>const&,aws_allocator*&)::_lambda(Aws::Crt::Io::StdIOStreamInputStream*)_1_&>
                     ((_lambda_Aws__Crt__Io__StdIOStreamInputStream___1_ *)&local_24);
  __shared_count<Aws::Crt::Io::StdIOStreamInputStream*,Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>(aws_allocator*,std::shared_ptr<std::istream>const&,aws_allocator*&)::_lambda(Aws::Crt::Io::StdIOStreamInputStream*)_1_,std::allocator<void>,void>
            (local_1c,local_20,*(undefined4 *)ptVar1);
  return local_1c;
}
