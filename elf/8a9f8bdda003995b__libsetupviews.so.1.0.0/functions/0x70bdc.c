// 功能：SetupAudioPage：启用 Bongiovi。
// 名称：enableBongiovi
// 地址：0x70bdc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAudioPage::enableBongiovi(bool) */

undefined4 __thiscall SetupAudioPage::enableBongiovi(SetupAudioPage *this,bool param_1)

{
  RefCount *local_14;

  local_14 = SetupStrIdConst::setupAEQ;
  if (param_1) {
    QtPrivate::RefCount::ref(SetupStrIdConst::setupAEQ);
    SetupControl::changeDisableItem((SetupControl *)&local_14,1);
    QString::~QString((QString *)&local_14);
    local_14 = SetupStrIdConst::setupBongiovi;
    QtPrivate::RefCount::ref(SetupStrIdConst::setupBongiovi);
    SetupControl::changeDisableItem((SetupControl *)&local_14,0);
  }
  else {
    QtPrivate::RefCount::ref(SetupStrIdConst::setupAEQ);
    SetupControl::changeDisableItem((SetupControl *)&local_14,0);
    QString::~QString((QString *)&local_14);
    local_14 = SetupStrIdConst::setupBongiovi;
    QtPrivate::RefCount::ref(SetupStrIdConst::setupBongiovi);
    SetupControl::changeDisableItem((SetupControl *)&local_14,1);
  }
  QString::~QString((QString *)&local_14);
  return 4;
}
