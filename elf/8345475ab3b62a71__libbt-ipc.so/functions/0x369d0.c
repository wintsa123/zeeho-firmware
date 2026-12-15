// 功能：通过 AT+HFPVR=0 关闭语音识别并返回失败标志。
// 名称：BTPhoneMgr_BTPhone_deactivateVoiceRecognition
// 地址：0x369d0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTPhoneMgr_BTPhone_deactivateVoiceRecognition(void)

{
  uint uVar1;
  undefined4 in_r3;

  bw_debug("[IF]\t","%s","BTPhoneMgr_BTPhone_deactivateVoiceRecognition",in_r3,in_r3);
  uVar1 = send_at_cmd("%s=%u","AT+HFPVR",0);
  return uVar1 >> 0x1f;
}
