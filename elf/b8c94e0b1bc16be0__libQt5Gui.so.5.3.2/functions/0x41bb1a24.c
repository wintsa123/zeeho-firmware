// 功能：构造 QDoubleValidator 对象。
// 名称：QDoubleValidator
// 地址：0x41bb1a24
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleValidator::QDoubleValidator(QObject*) */

QDoubleValidator * __thiscall
QDoubleValidator::QDoubleValidator(QDoubleValidator *this,QObject *param_1)

{
  QValidatorPrivate *pQVar1;

  pQVar1 = operator_new(0x48);
  FUN_41bb212c();
  *(undefined **)pQVar1 = &DAT_41bf06a0;
  *(undefined4 *)(pQVar1 + 0x44) = 1;
  QValidator::QValidator((QValidator *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41bf40f4;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0xfff00000;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0x7ff00000;
  *(undefined4 *)(this + 0x18) = 1000;
  return this;
}
