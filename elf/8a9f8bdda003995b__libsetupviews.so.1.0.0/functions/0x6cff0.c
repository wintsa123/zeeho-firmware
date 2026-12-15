// 功能：构造 SetupView 对象。
// 名称：SetupView
// 地址：0x6cff0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupView::SetupView(QWidget*, void*, QSharedPointer<SetupItem>) */

SetupView * __thiscall
SetupView::SetupView(SetupView *this,undefined4 param_1,void *param_2,QSharedPointer *param_4)

{
  void *pvVar1;
  QDebug *pQVar2;
  int iVar3;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  QWidget::QWidget((QWidget *)this,param_1,0);
  *(undefined ***)this = &PTR_metaObject_00188814;
  *(undefined ***)(this + 8) = &PTR__SetupView_001888e4;
  pvVar1 = operator_new(0x20);
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  *(undefined4 *)(this + 0x28) = 0xffffffff;
  local_34 = 1;
  uStack_30 = 0x81;
  *(void **)(this + 0x18) = pvVar1;
  local_2c = "src/setupviewImpl.cpp";
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  local_28 = "SetupView::SetupView(QWidget*, void*, QSharedPointer<SetupItem>)";
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  this[0x44] = (SetupView)0x0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  local_24 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupview]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"new SetupView");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x81);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(this + 0x34) != 0);
  QTextStream::operator<<(*(QTextStream **)pQVar2,param_2);
  pQVar2 = (QDebug *)QDebug::maybeSpace(pQVar2);
  QDebug::operator<<(pQVar2,*(int *)param_4 != 0);
  QDebug::~QDebug(aQStack_38);
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_34,param_4);
  iVar3 = initSetup(this,param_2,(QSharedPointer<SetupItem> *)&local_34);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_34);
  if (-1 < iVar3) {
    initModel(this);
    initListView(this);
    QWidget::setFocusPolicy(this,0xb);
    QWidget::setFocus(this,7);
  }
  return this;
}
