// 功能：实现 _M_initialize_dispatch<std::_List_const_iterator<AlibabaCloud::OSS::CORSRule>>：初始化、分配或创建对象并建立所需关联；调用 _M_initialize_dispatch<std::_List_const_iterator<AlibabaCloud::OSS::CORSRule> >、emplace_back<AlibabaCloud::OSS::CORSRule_const&>，包含循环遍历。
// 名称：_M_initialize_dispatch<std::_List_const_iterator<AlibabaCloud::OSS::CORSRule>>
// 地址：0x20c3bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::__cxx11::list<AlibabaCloud::OSS::CORSRule, std::allocator<AlibabaCloud::OSS::CORSRule>
   >::_M_initialize_dispatch<std::_List_const_iterator<AlibabaCloud::OSS::CORSRule>
   >(std::_List_const_iterator<AlibabaCloud::OSS::CORSRule>,
   std::_List_const_iterator<AlibabaCloud::OSS::CORSRule>, std::__false_type) */

void std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
     _M_initialize_dispatch<std::_List_const_iterator<AlibabaCloud::OSS::CORSRule>>
               (list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>
                *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  CORSRule *pCVar2;
  undefined4 local_14;
  undefined4 local_10;
  list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *local_c;

  local_14 = param_3;
  local_10 = param_2;
  local_c = param_1;
  while (iVar1 = std::operator!=((_List_const_iterator *)&local_10,(_List_const_iterator *)&local_14
                                ), iVar1 != 0) {
    pCVar2 = (CORSRule *)
             _List_const_iterator<AlibabaCloud::OSS::CORSRule>::operator*
                       ((_List_const_iterator<AlibabaCloud::OSS::CORSRule> *)&local_10);
    emplace_back<AlibabaCloud::OSS::CORSRule_const&>(local_c,pCVar2);
    _List_const_iterator<AlibabaCloud::OSS::CORSRule>::operator++
              ((_List_const_iterator<AlibabaCloud::OSS::CORSRule> *)&local_10);
  }
  return;
}
