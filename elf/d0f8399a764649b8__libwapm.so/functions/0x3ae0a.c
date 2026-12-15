// 功能：VoiceDetectionImpl：读取 version。
// 名称：get_version
// 地址：0x3ae0a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::VoiceDetectionImpl::get_version(char*, int) const */

undefined4 webrtc::VoiceDetectionImpl::get_version(char *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = WebRtcVad_get_version(param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffffa;
  }
  return uVar2;
}
