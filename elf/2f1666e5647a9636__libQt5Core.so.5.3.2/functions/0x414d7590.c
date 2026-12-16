// 功能：QPropertyAnimation：设置 PropertyName。
// 名称：setPropertyName
// 地址：0x414d7590
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPropertyAnimation::setPropertyName(QByteArray const&) */

void __thiscall QPropertyAnimation::setPropertyName(QPropertyAnimation *this,QByteArray *param_1)

{
  int iVar1;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0x40) == 0) {
    QByteArray::operator=((QByteArray *)(iVar1 + 0xd4),param_1);
    FUN_414d73fa(iVar1);
  }
  else {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = -0x21;
    local_1c[5] = '\0';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/animation/qpropertyanimation.cpp"
    ;
    local_10 = "void QPropertyAnimation::setPropertyName(const QByteArray&)";
    local_c = "default";
    QMessageLogger::warning
              (local_1c,
               "QPropertyAnimation::setPropertyName: you can\'t change the property name of a running animation"
              );
  }
  return;
}
