// 功能：OnoffHelpWidget::onoffStateChanged：把 bool 参数封装为 QVariant，与当前项 this+0x1c 一起调用 settingChanged 发出设置变更。
// 名称：onoffStateChanged
// 地址：0xa01f2
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* OnoffHelpWidget::onoffStateChanged(bool) */

void OnoffHelpWidget::onoffStateChanged(bool param_1)

{
  OnoffHelpWidget *pOVar1;
  bool in_r1;
  undefined4 uVar2;
  OnoffHelpWidget *apOStack_20 [4];

  pOVar1 = (OnoffHelpWidget *)(uint)param_1;
  uVar2 = *(undefined4 *)(pOVar1 + 0x1c);
  apOStack_20[0] = pOVar1;
  QVariant::QVariant((QVariant *)apOStack_20,in_r1);
  settingChanged(pOVar1,uVar2,(QVariant *)apOStack_20);
  QVariant::~QVariant((QVariant *)apOStack_20);
  return;
}
