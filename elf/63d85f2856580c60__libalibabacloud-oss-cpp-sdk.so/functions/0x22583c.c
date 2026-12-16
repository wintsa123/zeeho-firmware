// 功能：构造 __shared_count 对象。
// 名称：__shared_count<std::fstream,std::allocator<std::fstream>,std::__cxx11::string_const&,std::_Ios_Openmode&>
// 地址：0x22583c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<std::fstream,
   std::allocator<std::fstream >, std::__cxx11::string const&, std::_Ios_Openmode&>(std::fstream*&,
   std::_Sp_alloc_shared_tag<std::allocator<std::fstream > >, std::__cxx11::string const&,
   std::_Ios_Openmode&) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<std::fstream,std::allocator<std::fstream>,std::__cxx11::string_const&,std::_Ios_Openmode&>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,undefined4 *param_1,undefined4 param_3,
          type *param_4,type *param_5)

{
  string *psVar1;
  _Ios_Openmode *p_Var2;
  _Sp_counted_ptr_inplace<std::fstream,std::allocator<std::fstream>,(__gnu_cxx::_Lock_policy)2>
  *p_Var3;
  undefined4 uVar4;
  allocator aaStack_30 [8];
  allocator aaStack_28 [4];
  allocator aaStack_24 [4];
  _Sp_counted_ptr_inplace<std::fstream,std::allocator<std::fstream>,(__gnu_cxx::_Lock_policy)2>
  *local_20;
  void *local_1c;

  allocator<std::_Sp_counted_ptr_inplace<std::fstream,std::allocator<std::fstream>,(__gnu_cxx::_Lock_policy)2>>
  ::allocator<std::fstream>(aaStack_28);
  __allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<std::fstream,std::allocator<std::fstream>,(__gnu_cxx::_Lock_policy)2>>>
            (aaStack_30);
  local_1c = (void *)__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<std::fstream,std::allocator<std::fstream>,(__gnu_cxx::_Lock_policy)2>>>
                     ::get((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<std::fstream,std::allocator<std::fstream>,(__gnu_cxx::_Lock_policy)2>>>
                            *)aaStack_30);
  allocator<std::fstream>::allocator(aaStack_24);
  psVar1 = forward<std::__cxx11::string_const&>(param_4);
  p_Var2 = forward<std::_Ios_Openmode&>(param_5);
  p_Var3 = operator_new(0x128,local_1c);
  _Sp_counted_ptr_inplace<std::fstream,std::allocator<std::fstream>,(__gnu_cxx::_Lock_policy)2>::
  _Sp_counted_ptr_inplace<std::__cxx11::string_const&,std::_Ios_Openmode&>
            (p_Var3,aaStack_24,psVar1,p_Var2);
  local_20 = p_Var3;
  allocator<std::fstream>::~allocator((allocator<std::fstream> *)aaStack_24);
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<std::fstream,std::allocator<std::fstream>,(__gnu_cxx::_Lock_policy)2>>>
  ::operator=((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<std::fstream,std::allocator<std::fstream>,(__gnu_cxx::_Lock_policy)2>>>
               *)aaStack_30,(_func_decltype_nullptr *)0x0);
  *(_Sp_counted_ptr_inplace<std::fstream,std::allocator<std::fstream>,(__gnu_cxx::_Lock_policy)2> **
   )this = local_20;
  uVar4 = _Sp_counted_ptr_inplace<std::fstream,std::allocator<std::fstream>,(__gnu_cxx::_Lock_policy)2>
          ::_M_ptr(local_20);
  *param_1 = uVar4;
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<std::fstream,std::allocator<std::fstream>,(__gnu_cxx::_Lock_policy)2>>>
  ::~__allocated_ptr((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<std::fstream,std::allocator<std::fstream>,(__gnu_cxx::_Lock_policy)2>>>
                      *)aaStack_30);
  allocator<std::_Sp_counted_ptr_inplace<std::fstream,std::allocator<std::fstream>,(__gnu_cxx::_Lock_policy)2>>
  ::~allocator((allocator<std::_Sp_counted_ptr_inplace<std::fstream,std::allocator<std::fstream>,(__gnu_cxx::_Lock_policy)2>>
                *)aaStack_28);
  return this;
}
