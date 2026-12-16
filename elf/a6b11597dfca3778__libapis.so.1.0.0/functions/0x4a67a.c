// 功能：析构 _Sp_counted_ptr_inplace 对象。
// 名称：~_Sp_counted_ptr_inplace
// 地址：0x4a67a
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<apis::socket_l::CmdObserver,
   std::allocator<apis::socket_l::CmdObserver>,
   (__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr_inplace() */

_Sp_counted_ptr_inplace<apis::socket_l::CmdObserver,std::allocator<apis::socket_l::CmdObserver>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<apis::socket_l::CmdObserver,std::allocator<apis::socket_l::CmdObserver>,(__gnu_cxx::_Lock_policy)2>
::~_Sp_counted_ptr_inplace
          (_Sp_counted_ptr_inplace<apis::socket_l::CmdObserver,std::allocator<apis::socket_l::CmdObserver>,(__gnu_cxx::_Lock_policy)2>
           *this)

{
  operator_delete(this);
  return this;
}
