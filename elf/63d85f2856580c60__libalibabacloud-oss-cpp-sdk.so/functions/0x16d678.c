// 功能：通过过程链接表转发对 std::__detail::operator!= 的调用。
// 名称：operator!=
// 地址：0x16d678
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool std::__detail::operator!=(_Node_iterator_base *param_1,_Node_iterator_base *param_2)

{
  bool bVar1;

  bVar1 = operator!=(param_1,param_2);
  return bVar1;
}
