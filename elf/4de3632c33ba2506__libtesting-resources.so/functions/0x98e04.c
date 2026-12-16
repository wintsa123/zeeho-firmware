// 功能：通过过程链接表转发对 testing::Message::operator<< 的调用。
// 名称：operator<<
// 地址：0x98e04
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

Message * __thiscall testing::Message::operator<<(Message *this,TestPartResult *param_1)

{
  Message *pMVar1;

  pMVar1 = operator<<(this,param_1);
  return pMVar1;
}
