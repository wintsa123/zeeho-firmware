// 功能：SetupPassWord：读取 SavePassword。
// 名称：getSavePassword
// 地址：0x89670
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupPassWord::getSavePassword() */

undefined4 __thiscall SetupPassWord::getSavePassword(SetupPassWord *this)

{
  undefined4 uVar1;
  RefCount *local_24;
  QVariant aQStack_20 [16];

  if (*(int *)(this + 0x20) == 0) {
    local_24 = SetupStrIdConst::setupDiscPasswordValue;
    QtPrivate::RefCount::ref(SetupStrIdConst::setupDiscPasswordValue);
    SetupControl::getItemSetting((SetupControl *)aQStack_20,(QString *)&local_24);
    uVar1 = QVariant::toInt((bool *)aQStack_20);
    QVariant::~QVariant(aQStack_20);
    QString::~QString((QString *)&local_24);
  }
  else {
    uVar1 = 0x4d2;
    if (*(int *)(this + 0x20) != 1) {
      uVar1 = 0;
    }
  }
  return uVar1;
}
