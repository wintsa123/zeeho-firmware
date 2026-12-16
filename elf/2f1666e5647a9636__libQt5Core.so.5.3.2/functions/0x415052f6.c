// 功能：QMessageAuthenticationCode：设置 Key。
// 名称：setKey
// 地址：0x415052f6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageAuthenticationCode::setKey(QByteArray const&) */

void __thiscall
QMessageAuthenticationCode::setKey(QMessageAuthenticationCode *this,QByteArray *param_1)

{
  reset(this);
  QByteArray::operator=(*(QByteArray **)this,param_1);
  return;
}
