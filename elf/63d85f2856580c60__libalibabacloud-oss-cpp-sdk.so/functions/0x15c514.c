// 功能：通过过程链接表转发对 std::__cxx11::list::_M_create_node 的调用。
// 名称：_M_create_node<AlibabaCloud::OSS::CORSRule_const&>
// 地址：0x15c514
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_List_node * __thiscall
std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
_M_create_node<AlibabaCloud::OSS::CORSRule_const&>
          (list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *this,
          CORSRule *param_1)

{
  _List_node *p_Var1;

  p_Var1 = _M_create_node<AlibabaCloud::OSS::CORSRule_const&>(this,param_1);
  return p_Var1;
}
