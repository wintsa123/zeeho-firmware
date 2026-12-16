// 功能：通过过程链接表转发对 QJsonObject::value 的调用。
// 名称：value
// 地址：0x303ac
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QJsonObject::value(QString *param_1)

{
  value(param_1);
  return;
}
