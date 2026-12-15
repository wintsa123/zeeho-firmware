// 功能：QRegExp：设置 Pattern。
// 名称：setPattern
// 地址：0x41509210
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExp::setPattern(QString const&) */

void __thiscall QRegExp::setPattern(QRegExp *this,QString *param_1)

{
  int iVar1;

  iVar1 = ::operator==((QString *)(*(int *)this + 4),param_1);
  if (iVar1 == 0) {
    FUN_41509010(*(undefined4 *)this);
    QString::operator=((QString *)(*(int *)this + 4),param_1);
    return;
  }
  return;
}
