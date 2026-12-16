// 功能：构造 __shared_count 对象。
// 名称：__shared_count<apis::socket_l::CmdSocketClient,std::allocator<apis::socket_l::CmdSocketClient>,int&,std::__cxx11::string&>
// 地址：0x4fb34
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<apis::socket_l::CmdSocketClient,
   std::allocator<apis::socket_l::CmdSocketClient>, int&,
   std::__cxx11::string&>(apis::socket_l::CmdSocketClient*&,
   std::_Sp_alloc_shared_tag<std::allocator<apis::socket_l::CmdSocketClient> >, int&,
   std::__cxx11::string&) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<apis::socket_l::CmdSocketClient,std::allocator<apis::socket_l::CmdSocketClient>,int&,std::__cxx11::string&>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,undefined4 *param_1,undefined4 param_3,
          undefined4 *param_4,string *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  string asStack_38 [28];

  puVar1 = operator_new(400);
  uVar2 = *param_4;
  puVar1[1] = 1;
  puVar1[2] = 1;
  *puVar1 = &PTR___Sp_counted_ptr_inplace_0007da0c;
  std::__cxx11::string::string(asStack_38,param_5);
  apis::socket_l::CmdSocketClient::CmdSocketClient((CmdSocketClient *)(puVar1 + 4),uVar2,asStack_38)
  ;
  std::__cxx11::string::_M_dispose();
  *(undefined4 **)this = puVar1;
  *param_1 = (CmdSocketClient *)(puVar1 + 4);
  return this;
}
