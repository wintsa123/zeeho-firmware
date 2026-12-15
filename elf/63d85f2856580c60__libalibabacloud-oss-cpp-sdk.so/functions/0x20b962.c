// 功能：实现 __alloc_on_copy<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>>：初始化、分配或创建对象并建立所需关联；调用 std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule> > >、std::__alloc_on_copy<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>>、__do_al…
// 名称：__alloc_on_copy<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>>
// 地址：0x20b962
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__alloc_on_copy<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule> >
   >(std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule> >&,
   std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule> > const&) */

void std::__alloc_on_copy<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>>
               (allocator *param_1,allocator *param_2)

{
  __do_alloc_on_copy<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>>(param_1,param_2);
  return;
}
