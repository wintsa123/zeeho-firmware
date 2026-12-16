// 功能：通过过程链接表转发对 QFile::open 的调用。
// 名称：open
// 地址：0x121c8
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

void QFile::open(void)

{
  open();
  return;
}
