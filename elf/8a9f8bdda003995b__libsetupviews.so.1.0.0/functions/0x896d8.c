// 功能：SetupPassWord：保存 NewPassword。
// 名称：saveNewPassword
// 地址：0x896d8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupPassWord::saveNewPassword(int) */

void __thiscall SetupPassWord::saveNewPassword(SetupPassWord *this,int param_1)

{
  RefCount *local_24;
  QVariant aQStack_20 [16];

  if (*(int *)(this + 0x20) == 0) {
    local_24 = SetupStrIdConst::setupDiscPasswordValue;
    QtPrivate::RefCount::ref(SetupStrIdConst::setupDiscPasswordValue);
    QVariant::QVariant(aQStack_20,param_1);
    SetupControl::saveItemSetting((QString *)&local_24,aQStack_20);
    QVariant::~QVariant(aQStack_20);
    QString::~QString((QString *)&local_24);
  }
  return;
}
