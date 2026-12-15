// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::CORSRule,AlibabaCloud::OSS::CORSRule_const&>
// 地址：0x1e78a2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>
   >::construct<AlibabaCloud::OSS::CORSRule, AlibabaCloud::OSS::CORSRule
   const&>(AlibabaCloud::OSS::CORSRule*, AlibabaCloud::OSS::CORSRule const&) */

void __thiscall
__gnu_cxx::new_allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>::
construct<AlibabaCloud::OSS::CORSRule,AlibabaCloud::OSS::CORSRule_const&>
          (new_allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>> *this,CORSRule *param_1,
          CORSRule *param_2)

{
  CORSRule *pCVar1;
  CORSRule *this_00;

  pCVar1 = std::forward<AlibabaCloud::OSS::CORSRule_const&>((type *)param_2);
  this_00 = operator_new(0x34,param_1);
  AlibabaCloud::OSS::CORSRule::CORSRule(this_00,pCVar1);
  return;
}
