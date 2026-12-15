// 功能：通过过程链接表转发对 QMap::keys 的调用。
// 名称：keys
// 地址：0x16a30
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

void QMap<QString,QVariant>::keys(void)

{
  keys();
  return;
}
