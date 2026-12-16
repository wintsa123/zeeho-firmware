// 功能：析构 _Sp_counted_deleter 对象。
// 名称：~_Sp_counted_deleter
// 地址：0x3fad8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_deleter<Aws::Crt::Io::StdIOStreamInputStream*,
   Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream, std::shared_ptr<std::istream > const&,
   aws_allocator*&>(aws_allocator*, std::shared_ptr<std::istream > const&,
   aws_allocator*&)::{lambda(Aws::Crt::Io::StdIOStreamInputStream*)#1}, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2>::~_Sp_counted_deleter() */

_Sp_counted_deleter<Aws::Crt::Io::StdIOStreamInputStream*,Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>(aws_allocator*,std::shared_ptr<std::istream>const&,aws_allocator*&)::_lambda(Aws::Crt::Io::StdIOStreamInputStream*)_1_,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_deleter<Aws::Crt::Io::StdIOStreamInputStream*,Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>(aws_allocator*,std::shared_ptr<std::istream>const&,aws_allocator*&)::{lambda(Aws::Crt::Io::StdIOStreamInputStream*)#1},std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
::~_Sp_counted_deleter
          (_Sp_counted_deleter<Aws::Crt::Io::StdIOStreamInputStream*,Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>(aws_allocator*,std::shared_ptr<std::istream>const&,aws_allocator*&)::_lambda(Aws::Crt::Io::StdIOStreamInputStream*)_1_,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
           *this)

{
  *(undefined ***)this = &PTR___Sp_counted_deleter_0066053c;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  return this;
}
