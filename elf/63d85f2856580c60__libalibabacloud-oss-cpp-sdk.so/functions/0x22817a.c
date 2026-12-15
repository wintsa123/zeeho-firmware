// 功能：__detail：比较两个值是否不同。
// 名称：operator!=
// 地址：0x22817a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* bool
   std::__detail::TEMPNAMEPLACEHOLDERVALUE(std::__detail::_Node_iterator_base<std::pair<std::thread::id
   const, std::thread>, false> const&, std::__detail::_Node_iterator_base<std::pair<std::thread::id
   const, std::thread>, false> const&) */

bool std::__detail::operator!=(_Node_iterator_base *param_1,_Node_iterator_base *param_2)

{
  return *(int *)param_1 != *(int *)param_2;
}
