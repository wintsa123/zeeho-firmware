// 功能：将调用转交给 std::__detail::_List_node_base::_M_transfer。
// 名称：_M_transfer
// 地址：0x20c638
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<AlibabaCloud::OSS::CORSRule, std::allocator<AlibabaCloud::OSS::CORSRule>
   >::_M_transfer(std::_List_iterator<AlibabaCloud::OSS::CORSRule>,
   std::_List_iterator<AlibabaCloud::OSS::CORSRule>,
   std::_List_iterator<AlibabaCloud::OSS::CORSRule>) */

void std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
     _M_transfer(undefined4 param_1,_List_node_base *param_2,_List_node_base *param_3)

{
  std::__detail::_List_node_base::_M_transfer(param_2,param_3);
  return;
}
