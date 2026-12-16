// 功能：通过过程链接表转发对 QString::insert 的调用。
// 名称：insert
// 地址：0x1a450
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void QString::insert(void)

{
  insert();
  return;
}
