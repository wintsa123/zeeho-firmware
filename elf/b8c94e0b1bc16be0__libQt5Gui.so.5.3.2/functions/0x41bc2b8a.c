// 功能：QRegExpValidator：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41bc2b8a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExpValidator::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QRegExpValidator::qt_metacall
          (QRegExpValidator *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = QValidator::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 == 0) {
      regExpChanged(this,(QRegExp *)param_4[1]);
    }
    goto LAB_41bc2ba6;
  }
  if (param_2 != 0xc) {
    if (param_2 == 1) {
      if (iVar1 == 0) {
        QRegExp::operator=((QRegExp *)*param_4,(QRegExp *)(this + 8));
      }
      goto LAB_41bc2ba6;
    }
    if (param_2 == 2) {
      if (iVar1 == 0) {
        setRegExp(this,(QRegExp *)*param_4);
      }
      goto LAB_41bc2ba6;
    }
    if ((((param_2 == 3) || (param_2 == 4)) || (param_2 == 5)) ||
       (((param_2 == 6 || (param_2 == 7)) || (param_2 == 8)))) goto LAB_41bc2ba6;
    if (param_2 != 0xb) {
      return iVar1;
    }
  }
  if (iVar1 == 0) {
    *(undefined4 *)*param_4 = 0xffffffff;
  }
LAB_41bc2ba6:
  return iVar1 + -1;
}
