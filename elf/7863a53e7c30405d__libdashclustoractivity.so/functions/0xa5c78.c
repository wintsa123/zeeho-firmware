// 功能：通过过程链接表转发对 QSharedPointer::clear 的调用。
// 名称：clear
// 地址：0xa5c78
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void QSharedPointer<OperatorWidget>::clear(void)

{
  clear();
  return;
}
