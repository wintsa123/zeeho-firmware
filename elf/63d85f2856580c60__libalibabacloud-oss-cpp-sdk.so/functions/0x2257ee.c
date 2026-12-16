// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<std::fstream>,std::__cxx11::string_const&,std::_Ios_Openmode&>
// 地址：0x2257ee
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<std::fstream,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<std::fstream >, std::__cxx11::string
   const&, std::_Ios_Openmode&>(std::_Sp_alloc_shared_tag<std::allocator<std::fstream > >,
   std::__cxx11::string const&, std::_Ios_Openmode&) */

__shared_ptr<std::fstream,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<std::fstream,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<std::fstream>,std::__cxx11::string_const&,std::_Ios_Openmode&>
          (__shared_ptr<std::fstream,(__gnu_cxx::_Lock_policy)2> *this,undefined4 param_2,
          type *param_3,type *param_4)

{
  string *psVar1;
  _Ios_Openmode *p_Var2;

  *(undefined4 *)this = 0;
  psVar1 = forward<std::__cxx11::string_const&>(param_3);
  p_Var2 = forward<std::_Ios_Openmode&>(param_4);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<std::fstream,std::allocator<std::fstream>,std::__cxx11::string_const&,std::_Ios_Openmode&>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,psVar1,p_Var2);
  _M_enable_shared_from_this_with<std::fstream,std::fstream>((fstream *)this);
  return this;
}
