// 功能：SetupEqView：保存 FadeBalanceSetting。
// 名称：saveFadeBalanceSetting
// 地址：0x79be8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::saveFadeBalanceSetting(int, int) */

void __thiscall SetupEqView::saveFadeBalanceSetting(SetupEqView *this,int param_1,int param_2)

{
  undefined4 *local_34;
  undefined4 auStack_30 [5];

  QVariant::QVariant((QVariant *)auStack_30,param_1);
  local_34 = &QArrayData::shared_null;
  DataSaveControl::saveSettingData
            ((QString *)&SetupStrIdConst::setupAFader,(QVariant *)auStack_30,(QString *)&local_34);
  QString::~QString((QString *)&local_34);
  QVariant::~QVariant((QVariant *)auStack_30);
  QVariant::QVariant((QVariant *)auStack_30,param_2);
  local_34 = &QArrayData::shared_null;
  DataSaveControl::saveSettingData
            ((QString *)&SetupStrIdConst::setupABalance,(QVariant *)auStack_30,(QString *)&local_34)
  ;
  QString::~QString((QString *)&local_34);
  QVariant::~QVariant((QVariant *)auStack_30);
  local_34 = (undefined4 *)0x0;
  auStack_30[0] = 0;
  readFadeBalanceSetting(this,(int *)&local_34,(int *)auStack_30);
  return;
}
