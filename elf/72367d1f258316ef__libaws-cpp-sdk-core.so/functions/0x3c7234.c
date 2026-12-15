// 功能：__aligned_buffer：取得内部存储指针。
// 名称：_M_ptr
// 地址：0x3c7234
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__aligned_buffer<std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> > >::_M_ptr() */

undefined4 __thiscall
__gnu_cxx::
__aligned_buffer<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>
::_M_ptr(__aligned_buffer<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>
         *this)

{
  undefined4 uVar1;

  uVar1 = _M_addr(this);
  return uVar1;
}
