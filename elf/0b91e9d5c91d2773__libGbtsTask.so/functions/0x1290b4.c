// 功能：处理 HfSetVoiceRecognitionInd。
// 名称：handleHfSetVoiceRecognitionInd
// 地址：0x1290b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleHfSetVoiceRecognitionInd(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  iVar1 = hfAppInstData;
  iVar3 = HfFindConIdxFromconId(hfAppInstData,*(undefined4 *)(param_1 + 4));
  if (ap_send_voice_r_state == (code *)0x0) {
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar2 == __stack_chk_guard) {
                    /* WARNING: Could not recover jumptable at 0x00129102. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*ap_send_voice_r_state)(iVar1 + iVar3 * 0x3b0 + 8,*(char *)(param_1 + 8) != '\0');
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
