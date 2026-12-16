// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::CORSRule,AlibabaCloud::OSS::CORSRule_const&>
// 地址：0x1e77cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule> >
   >::construct<AlibabaCloud::OSS::CORSRule, AlibabaCloud::OSS::CORSRule
   const&>(std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule> >&,
   AlibabaCloud::OSS::CORSRule*, AlibabaCloud::OSS::CORSRule const&) */

void std::allocator_traits<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>>::
     construct<AlibabaCloud::OSS::CORSRule,AlibabaCloud::OSS::CORSRule_const&>
               (allocator *param_1,CORSRule *param_2,CORSRule *param_3)

{
  CORSRule *pCVar1;

  pCVar1 = forward<AlibabaCloud::OSS::CORSRule_const&>((type *)param_3);
  __gnu_cxx::new_allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>::
  construct<AlibabaCloud::OSS::CORSRule,AlibabaCloud::OSS::CORSRule_const&>
            ((new_allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>> *)param_1,param_2,pCVar1);
  return;
}
