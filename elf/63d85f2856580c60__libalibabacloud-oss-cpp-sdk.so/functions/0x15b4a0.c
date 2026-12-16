// 功能：通过过程链接表转发对 std::__detail::_Equal_helper::_S_equals 的调用。
// 名称：_S_equals
// 地址：0x15b4a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::__detail::
     _Equal_helper<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::__detail::_Select1st,std::equal_to<std::thread::id>,unsigned_int,false>
     ::_S_equals(equal_to *param_1,_Select1st *param_2,id *param_3,uint param_4,_Hash_node *param_5)

{
  _S_equals(param_1,param_2,param_3,param_4,param_5);
  return;
}
