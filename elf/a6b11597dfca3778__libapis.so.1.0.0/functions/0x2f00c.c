// 功能：通过过程链接表转发对 QHash::keys 的调用。
// 名称：keys
// 地址：0x2f00c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void QHash<QString,QStringList>::keys(void)

{
  keys();
  return;
}
