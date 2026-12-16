// 功能：SetupView::refreshView：按 SetupMessage 分派刷新：消息 2 时调用 RefreshSelectItem 且成功即返回；消息 0 或 4 时调用 refreshViewAll；其余情况最终发出 viewListChanged。
// 名称：refreshView
// 地址：0x6c614
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupView::refreshView(QString, QVariant, SetupMessage) */

void __thiscall
SetupView::refreshView(SetupView *this,undefined4 *param_2,QVariant *param_3,uint param_4)

{
  int iVar1;
  RefCount *local_34;
  QVariant aQStack_30 [16];

  if (param_4 == 2) {
    local_34 = (RefCount *)*param_2;
    QtPrivate::RefCount::ref(local_34);
    QVariant::QVariant(aQStack_30,param_3);
    iVar1 = RefreshSelectItem(this,(QString *)&local_34,aQStack_30);
    QVariant::~QVariant(aQStack_30);
    QString::~QString((QString *)&local_34);
    if (iVar1 != 0) {
      return;
    }
  }
  else {
    if ((param_4 & 0xfffffffb) == 0) {
      refreshViewAll(this);
    }
    if ((int)param_4 < 0) {
      return;
    }
  }
  local_34 = (RefCount *)*param_2;
  QtPrivate::RefCount::ref(local_34);
  QVariant::QVariant(aQStack_30,param_3);
  viewListChanged(this,(QString *)&local_34,aQStack_30,param_4);
  QVariant::~QVariant(aQStack_30);
  QString::~QString((QString *)&local_34);
  return;
}
