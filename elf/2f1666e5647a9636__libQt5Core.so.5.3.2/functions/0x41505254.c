// 功能：构造 QMessageAuthenticationCode 对象。
// 名称：QMessageAuthenticationCode
// 地址：0x41505254
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageAuthenticationCode::QMessageAuthenticationCode(QCryptographicHash::Algorithm, QByteArray
   const&) */

QMessageAuthenticationCode * __thiscall
QMessageAuthenticationCode::QMessageAuthenticationCode
          (QMessageAuthenticationCode *this,undefined4 param_2,QByteArray *param_3)

{
  QByteArray *this_00;

  this_00 = operator_new(0x14);
  *(undefined1 **)this_00 = QArrayData::shared_null;
  *(undefined1 **)(this_00 + 4) = QArrayData::shared_null;
  QCryptographicHash::QCryptographicHash((QCryptographicHash *)(this_00 + 8),param_2);
  *(QByteArray **)this = this_00;
  *(undefined4 *)(this_00 + 0xc) = param_2;
  this_00[0x10] = (QByteArray)0x0;
  QByteArray::operator=(this_00,param_3);
  return this;
}
