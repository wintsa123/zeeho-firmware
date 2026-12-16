// 功能：返回 StdIOStreamInputStream MakeShared lambda 的 EBO 存储地址：_S_get 直接返回 this 供控制块删除器引用。
// 名称：_S_get
// 地址：0x3faee8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream,
   std::shared_ptr<std::istream > const&, aws_allocator*&>(aws_allocator*,
   std::shared_ptr<std::istream > const&,
   aws_allocator*&)::{lambda(Aws::Crt::Io::StdIOStreamInputStream*)#1},
   false>::_S_get(std::_Sp_ebo_helper<0, Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream,
   std::shared_ptr<std::istream > const&, aws_allocator*&>(aws_allocator*,
   std::shared_ptr<std::istream > const&,
   aws_allocator*&)::{lambda(Aws::Crt::Io::StdIOStreamInputStream*)#1}, false>&) */

_Sp_ebo_helper *
std::
_Sp_ebo_helper<0,Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>(aws_allocator*,std::shared_ptr<std::istream>const&,aws_allocator*&)::{lambda(Aws::Crt::Io::StdIOStreamInputStream*)#1},false>
::_S_get(_Sp_ebo_helper *param_1)

{
  return param_1;
}
