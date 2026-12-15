// 功能：SetupAudioPage::setupGetFunc：key 为媒体、电话、铃声、语音或其他音量时调用 getVolumeByStreamType 读取当前音量，固定返回 1。
// 名称：setupGetFunc
// 地址：0x71414
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAudioPage::setupGetFunc(QString, QVariant&) */

undefined4 __thiscall
SetupAudioPage::setupGetFunc(SetupAudioPage *this,QString *param_2,QVariant *param_3)

{
  int iVar1;

  iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupMediaVolume);
  if ((((iVar1 != 0) ||
       (iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupPhoneVolume), iVar1 != 0)) ||
      (iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupRingtoneVolume), iVar1 != 0)) ||
     ((iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupVoiceVolume), iVar1 != 0 ||
      (iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupOtherVolume), iVar1 != 0)))) {
    getVolumeByStreamType(this,param_2,param_3);
  }
  return 1;
}
