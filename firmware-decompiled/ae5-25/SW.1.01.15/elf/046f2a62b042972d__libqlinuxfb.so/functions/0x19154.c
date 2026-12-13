// 功能：通过过程链接表转发对 QDir::setFilter 的调用。
// 名称：setFilter
// 地址：0x19154
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void QDir::setFilter(void)

{
  setFilter();
  return;
}
