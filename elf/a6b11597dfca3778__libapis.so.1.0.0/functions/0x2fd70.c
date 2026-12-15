// 功能：通过过程链接表转发对 QJsonDocument::object 的调用。
// 名称：object
// 地址：0x2fd70
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QJsonDocument::object(void)

{
  object();
  return;
}
