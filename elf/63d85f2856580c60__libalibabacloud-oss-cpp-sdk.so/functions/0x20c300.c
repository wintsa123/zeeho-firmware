// 功能：实现 _M_erase：清理、释放相关资源或注销对象；调用 _M_dec_size、std::__detail::_List_node_base::_M_unhook、_M_get_Node_allocator、_M_valptr、destroy<AlibabaCloud::OSS::CORSRule>。
// 名称：_M_erase
// 地址：0x20c300
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<AlibabaCloud::OSS::CORSRule, std::allocator<AlibabaCloud::OSS::CORSRule>
   >::_M_erase(std::_List_iterator<AlibabaCloud::OSS::CORSRule>) */

void __thiscall
std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
_M_erase(list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *this,
        _List_node<AlibabaCloud::OSS::CORSRule> *param_2)

{
  allocator *paVar1;
  CORSRule *pCVar2;

  _List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::_M_dec_size
            ((_List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *)
             this,1);
  std::__detail::_List_node_base::_M_unhook();
  paVar1 = (allocator *)
           _List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
           _M_get_Node_allocator
                     ((_List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>
                       *)this);
  pCVar2 = (CORSRule *)_List_node<AlibabaCloud::OSS::CORSRule>::_M_valptr(param_2);
  allocator_traits<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>>::
  destroy<AlibabaCloud::OSS::CORSRule>(paVar1,pCVar2);
  _List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::_M_put_node
            ((_List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *)
             this,(_List_node *)param_2);
  return;
}
