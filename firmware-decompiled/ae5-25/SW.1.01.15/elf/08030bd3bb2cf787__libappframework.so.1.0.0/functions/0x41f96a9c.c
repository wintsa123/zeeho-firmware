// 功能：通过过程链接表转发对 QList::begin 的调用。
// 名称：begin
// 地址：0x41f96a9c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void QList<QString>::begin(void)

{
  begin();
  return;
}
