// 功能：实现 _M_clear：清理、释放相关资源或注销对象；调用 _M_valptr、_M_get_Node_allocator、std::_List_node<std::__cxx11::string>>>:: destroy<std::__cxx11::string>、_M_put_node，包含循环遍历。
// 名称：_M_clear
// 地址：0x17dfba
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_clear() */

void __thiscall
std::__cxx11::_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_clear
          (_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this)

{
  string *psVar1;
  allocator *paVar2;
  _List_node<std::__cxx11::string> *p_Var3;
  _List_node<std::__cxx11::string> *local_c;

  local_c = *(_List_node<std::__cxx11::string> **)this;
  while (local_c != (_List_node<std::__cxx11::string> *)this) {
    p_Var3 = *(_List_node<std::__cxx11::string> **)local_c;
    psVar1 = (string *)_List_node<std::__cxx11::string>::_M_valptr(local_c);
    paVar2 = (allocator *)_M_get_Node_allocator(this);
    allocator_traits<std::allocator<std::_List_node<std::__cxx11::string>>>::
    destroy<std::__cxx11::string>(paVar2,psVar1);
    _M_put_node(this,(_List_node *)local_c);
    local_c = p_Var3;
  }
  return;
}
