// 功能：为 StdIOStreamInputStream 初始化 enable_shared_from_this 基类：找到继承基类后绑定 this 与控制块弱引用。
// 名称：_M_enable_shared_from_this_with<Aws::Crt::Io::StdIOStreamInputStream,Aws::Crt::Io::StdIOStreamInputStream>
// 地址：0x3fa8ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::__shared_ptr<Aws::Crt::Io::StdIOStreamInputStream,
   (__gnu_cxx::_Lock_policy)2>::__has_esft_base<Aws::Crt::Io::StdIOStreamInputStream, void>::value,
   void>::type std::__shared_ptr<Aws::Crt::Io::StdIOStreamInputStream,
   (__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<Aws::Crt::Io::StdIOStreamInputStream,
   Aws::Crt::Io::StdIOStreamInputStream>(Aws::Crt::Io::StdIOStreamInputStream*) */

void __thiscall
std::__shared_ptr<Aws::Crt::Io::StdIOStreamInputStream,(__gnu_cxx::_Lock_policy)2>::
_M_enable_shared_from_this_with<Aws::Crt::Io::StdIOStreamInputStream,Aws::Crt::Io::StdIOStreamInputStream>
          (__shared_ptr<Aws::Crt::Io::StdIOStreamInputStream,(__gnu_cxx::_Lock_policy)2> *this,
          StdIOStreamInputStream *param_1)

{
  enable_shared_from_this<Aws::Crt::Io::InputStream> *this_00;
  enable_shared_from_this *peVar1;

  if (param_1 == (StdIOStreamInputStream *)0x0) {
    peVar1 = (enable_shared_from_this *)0x0;
  }
  else {
    peVar1 = (enable_shared_from_this *)(param_1 + 4);
  }
  this_00 = (enable_shared_from_this<Aws::Crt::Io::InputStream> *)
            __enable_shared_from_this_base((__shared_count *)(this + 4),peVar1);
  if (this_00 != (enable_shared_from_this<Aws::Crt::Io::InputStream> *)0x0) {
    enable_shared_from_this<Aws::Crt::Io::InputStream>::
    _M_weak_assign<Aws::Crt::Io::StdIOStreamInputStream>
              (this_00,param_1,(__shared_count *)(this + 4));
  }
  return;
}
