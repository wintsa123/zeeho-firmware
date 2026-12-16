// 功能：实现 _M_set_node：设置、写入或发送数据；调用 _S_buffer_size，读写参数对象字段，返回处理结果。
// 名称：_M_set_node
// 地址：0x236b14
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Deque_iterator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >,
   std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >&,
   std::__detail::_StateSeq<std::__cxx11::regex_traits<char>
   >*>::_M_set_node(std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >**) */

void __thiscall
std::
_Deque_iterator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>&,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>
::_M_set_node(_Deque_iterator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>&,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>
              *this,_StateSeq **param_1)

{
  int iVar1;
  int iVar2;

  *(_StateSeq ***)(this + 0xc) = param_1;
  *(_StateSeq **)(this + 4) = *param_1;
  iVar2 = *(int *)(this + 4);
  iVar1 = _S_buffer_size();
  *(int *)(this + 8) = iVar2 + iVar1 * 0xc;
  return;
}
