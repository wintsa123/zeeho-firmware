// 功能：实现 _M_put_node：设置、写入或发送数据；调用 deallocate。
// 名称：_M_put_node
// 地址：0x17f716
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_put_node(std::_List_node<std::__cxx11::string >*) */

void __thiscall
std::__cxx11::_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_put_node
          (_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,
          _List_node *param_1)

{
  allocator_traits<std::allocator<std::_List_node<std::__cxx11::string>>>::deallocate
            ((allocator *)this,param_1,1);
  return;
}
