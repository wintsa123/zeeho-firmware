// 功能：通过过程链接表转发对 QSharedPointer::clear 的调用。
// 名称：clear
// 地址：0x41f97258
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void QSharedPointer<QPoint>::clear(void)

{
  clear();
  return;
}
