// 功能：处理 HfSetVoiceRecognitionCfm。
// 名称：handleHfSetVoiceRecognitionCfm
// 地址：0x129124
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleHfSetVoiceRecognitionCfm(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = hfAppInstData;
  iVar2 = HfFindConIdxFromconId(hfAppInstData,*(undefined4 *)(param_1 + 4));
  if (DAT_0047da58 == 1) {
    if (*(short *)(param_1 + 8) == -1) {
      iVar4 = iVar3 + iVar2 * 0x3b0;
      *(undefined1 *)(iVar4 + 0x265) = 1;
      if (ap_send_voice_r_state != (code *)0x0) {
        (*ap_send_voice_r_state)(iVar4 + 8);
        goto LAB_00129156;
      }
    }
  }
  else {
LAB_00129156:
    if ((DAT_0047da58 == 2) && (*(short *)(param_1 + 8) == -1)) {
      iVar3 = iVar3 + iVar2 * 0x3b0;
      *(undefined1 *)(iVar3 + 0x265) = 0;
      if (ap_send_voice_r_state != (code *)0x0) {
        if (iVar1 == __stack_chk_guard) {
                    /* WARNING: Could not recover jumptable at 0x001291a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*ap_send_voice_r_state)(iVar3 + 8);
          return;
        }
        goto LAB_001291d4;
      }
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_001291d4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
