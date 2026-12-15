// 功能：通过过程链接表转发对 QSharedPointer::clear 的调用。
// 名称：clear
// 地址：0x41f965c4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void QSharedPointer<spappframework::Notify>::clear(void)

{
  clear();
  return;
}
