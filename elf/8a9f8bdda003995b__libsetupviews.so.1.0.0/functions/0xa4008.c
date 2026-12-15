// 功能：调用 OnoffWidget::onoffStateChanged 处理状态变化。
// 名称：FUN_000a4008
// 地址：0xa4008
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a4008(OnoffWidget *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  QVariant aQStack_28 [20];

  if (param_2 == 0) {
    if (param_3 == 1) {
      OnoffWidget::onoffStateChanged(SUB41(param_1,0));
    }
    else {
      if (param_3 == 2) {
        uVar1 = *(undefined4 *)param_4[1];
        QVariant::QVariant(aQStack_28,(QVariant *)param_4[2]);
        OnoffWidget::itemDataChanged(param_1,uVar1,aQStack_28,*(undefined1 *)param_4[3]);
      }
      else {
        if (param_3 != 0) {
          return;
        }
        uVar1 = *(undefined4 *)param_4[1];
        QVariant::QVariant(aQStack_28,(QVariant *)param_4[2]);
        OnoffWidget::settingChanged(param_1,uVar1,aQStack_28);
      }
      QVariant::~QVariant(aQStack_28);
    }
  }
  else if (((param_2 == 10) && (*(code **)param_4[1] == OnoffWidget::settingChanged)) &&
          (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}
