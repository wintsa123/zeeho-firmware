// 功能：通过过程链接表转发对 QCryptographicHash::addData 的调用。
// 名称：addData
// 地址：0x2dcc0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QCryptographicHash::addData(QByteArray *param_1)

{
  addData(param_1);
  return;
}
