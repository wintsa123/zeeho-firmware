// 功能：构造 UserUpdateDialog 对象。
// 名称：UserUpdateDialog
// 地址：0x85c64
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* UserUpdateDialog::UserUpdateDialog(QRect, UserUpdateDialog::DeviceType, QWidget*) */

UserUpdateDialog * __thiscall
UserUpdateDialog::UserUpdateDialog
          (UserUpdateDialog *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  ComDialog *pCVar1;
  undefined4 uVar2;
  RefCount *local_48;
  RefCount *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;

  QString::QString((QString *)&local_40,"setup UserUpdate");
  BaseView::BaseView((BaseView *)this,(QString *)&local_40,param_7);
  QString::~QString((QString *)&local_40);
  *(undefined4 *)(this + 0x20) = param_6;
  *(undefined ***)(this + 8) = &PTR__UserUpdateDialog_001892ac;
  this[0x24] = (UserUpdateDialog)0x0;
  *(undefined ***)this = &PTR_metaObject_001891dc;
  *(undefined4 **)(this + 0x2c) = &QArrayData::shared_null;
  QWidget::setGeometry(this);
  getDisplayString((QString *)&local_48,this,param_6);
  uVar2 = *(undefined4 *)(this + 0x2c);
  *(RefCount **)(this + 0x2c) = local_48;
  local_48 = (RefCount *)uVar2;
  QString::~QString((QString *)&local_48);
  getVerString((QString *)&local_40,this,param_6);
  QString::append((QString *)(this + 0x2c));
  QString::~QString((QString *)&local_40);
  local_48 = (RefCount *)&QArrayData::shared_null;
  if (this[0x24] == (UserUpdateDialog)0x0) {
    QString::operator=((QString *)&local_48,(QString *)(this + 0x2c));
  }
  else {
    tr((char *)&local_40,"Verifing...",0);
    local_44 = *(RefCount **)(this + 0x2c);
    QtPrivate::RefCount::ref(local_44);
    QString::append((QString *)&local_44);
    QString::operator=((QString *)&local_48,(QString *)&local_44);
    QString::~QString((QString *)&local_44);
    QString::~QString((QString *)&local_40);
  }
  local_34 = param_5;
  local_44 = local_48;
  local_40 = param_2;
  uStack_3c = param_3;
  uStack_38 = param_4;
  QtPrivate::RefCount::ref(local_48);
  pCVar1 = operator_new(0x1c);
  ComDialog::ComDialog(pCVar1,local_40,uStack_3c,uStack_38,local_34,(QString *)&local_44,2,this);
  *(ComDialog **)(this + 0x28) = pCVar1;
  QString::~QString((QString *)&local_44);
  ComDialog::setButtonDisable(*(undefined4 *)(this + 0x28),0,1);
  QObject::connect((QString *)&local_44,*(undefined4 *)(this + 0x28),"2btnClicked(ComDialog::BtnId)"
                   ,this,"1btnClicked(ComDialog::BtnId)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_44);
  QObject::connect((QString *)&local_40,*(undefined4 *)(this + 0x28),"2dialogClicked(bool)",this,
                   "1exitDialog(bool)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_40);
  QString::~QString((QString *)&local_48);
  return this;
}
