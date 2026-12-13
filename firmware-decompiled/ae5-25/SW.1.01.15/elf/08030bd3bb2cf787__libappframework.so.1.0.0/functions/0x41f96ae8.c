// 功能：通过过程链接表转发对 QList::removeFirst 的调用。
// 名称：removeFirst
// 地址：0x41f96ae8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void QList<QString>::removeFirst(void)

{
  removeFirst();
  return;
}
