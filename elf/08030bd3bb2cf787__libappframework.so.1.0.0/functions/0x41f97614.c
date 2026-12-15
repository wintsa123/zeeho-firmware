// 功能：通过过程链接表转发对 std::operator- 的调用。
// 名称：operator-
// 地址：0x41f97614
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::operator-(_Deque_iterator *param_1,_Deque_iterator *param_2)

{
  operator-(param_1,param_2);
  return;
}
