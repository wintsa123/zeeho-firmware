// 功能：ClientAppSetting：设置 SpeakerDelay。
// 名称：setSpeakerDelay
// 地址：0x1fef0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::setSpeakerDelay(audio::audio_channel_idx_e, float) */

undefined4 __thiscall
ClientAppSetting::setSpeakerDelay(float param_1,ClientAppSetting *this,int param_3)

{
  undefined4 uVar1;

  if ((uint)(int)(param_1 * 1000.0) < 0x4e21) {
    audioPrint("<1>[%s %s %s %d] INF: ","","src/ClientAppSetting.cpp","setSpeakerDelay",0x24a,
               "delay %f\n",(double)param_1);
    uVar1 = RemoteCall::callFuncId
                      (*(RemoteCall **)(this + 4),0x16,param_3,(int)(param_1 * 1000.0),true);
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","setSpeakerDelay",0x247,
               "invalid input param %f, the range is 0.0 -> 20.0 \n",(double)param_1);
    uVar1 = 0xfffff448;
  }
  return uVar1;
}
