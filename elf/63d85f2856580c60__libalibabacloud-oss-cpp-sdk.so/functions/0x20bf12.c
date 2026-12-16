// 功能：list：返回容器使用的分配器。
// 名称：get_allocator
// 地址：0x20bf12
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<AlibabaCloud::OSS::CORSRule, std::allocator<AlibabaCloud::OSS::CORSRule>
   >::get_allocator() const */

allocator *
std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
get_allocator(void)

{
  allocator *in_r0;
  _List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *in_r1;

  _List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
  _M_get_Node_allocator(in_r1);
  allocator<AlibabaCloud::OSS::CORSRule>::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>
            (in_r0);
  return in_r0;
}
