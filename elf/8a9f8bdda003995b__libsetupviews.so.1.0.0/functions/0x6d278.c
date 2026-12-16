// 功能：构造 SetupViewImpl 对象。
// 名称：SetupViewImpl
// 地址：0x6d278
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupViewImpl::SetupViewImpl(QWidget*, SetupRootPage) */

SetupViewImpl * __thiscall
SetupViewImpl::SetupViewImpl(SetupViewImpl *this,undefined4 param_1,undefined4 param_3)

{
  BaseBar *pBVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  QWidget::QWidget((QWidget *)this,param_1,0);
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined ***)this = &PTR_metaObject_00188930;
  *(undefined ***)(this + 8) = &PTR__SetupViewImpl_00188a00;
  spappframework::UIManager::getDeskTopRect();
  QWidget::setGeometry(this);
  creatSetupView(this,param_3);
  spappframework::UIManager::getSystemBarRect();
  pBVar1 = operator_new(0x38);
  BaseBar::BaseBar(pBVar1,local_28,uStack_24,uStack_20,local_1c,this);
  *(BaseBar **)(this + 0x18) = pBVar1;
  QObject::connect((Connection *)&local_28,pBVar1,"2btnClickedSig(QString)",this,
                   "1switchToHome(QString)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  return this;
}
