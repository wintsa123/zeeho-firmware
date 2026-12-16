// 功能：构造 list 对象。
// 名称：list<std::_List_const_iterator<AlibabaCloud::OSS::CORSRule>,void>
// 地址：0x20bf4e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<AlibabaCloud::OSS::CORSRule, std::allocator<AlibabaCloud::OSS::CORSRule>
   >::list<std::_List_const_iterator<AlibabaCloud::OSS::CORSRule>,
   void>(std::_List_const_iterator<AlibabaCloud::OSS::CORSRule>,
   std::_List_const_iterator<AlibabaCloud::OSS::CORSRule>,
   std::allocator<AlibabaCloud::OSS::CORSRule> const&) */

_List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *
std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
list<std::_List_const_iterator<AlibabaCloud::OSS::CORSRule>,void>
          (_List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>
           *param_1,undefined4 param_2,undefined4 param_3)

{
  allocator aaStack_18 [8];

  allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>::allocator<AlibabaCloud::OSS::CORSRule>
            (aaStack_18);
  _List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::_List_base
            (param_1,aaStack_18);
  allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>::~allocator
            ((allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>> *)aaStack_18);
  _M_initialize_dispatch<std::_List_const_iterator<AlibabaCloud::OSS::CORSRule>>
            (param_1,param_2,param_3);
  return param_1;
}
