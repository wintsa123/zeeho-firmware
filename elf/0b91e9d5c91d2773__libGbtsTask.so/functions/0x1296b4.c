// 功能：处理 delay_start_apm_audio。
// 名称：handle_delay_start_apm_audio
// 地址：0x1296b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handle_delay_start_apm_audio(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar3 = hfAppInstData;
  iVar4 = hfAppInstData + param_1 * 0x3b0;
  *(undefined4 *)(iVar4 + 0x254) = 0;
  if (*(char *)(iVar4 + 0x10) == '\0') {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      if (iVar1 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,"%s audio is off","handle_delay_start_apm_audio");
        return;
      }
      goto LAB_001297b8;
    }
  }
  else {
    if ((3 < *(byte *)(iVar4 + 0x264)) || (*(char *)(iVar4 + 0x265) == '\x01')) {
      iVar5 = iVar3 + param_1 * 0x3b0;
      iVar4 = CsrTimeGet(0);
      if (300000 < (uint)(iVar4 - *(int *)(iVar5 + 0x238))) {
        gbts_apm_start();
        ap_sco_audio_start();
        *(undefined1 *)(iVar5 + 0x3b0) = 1;
        goto LAB_0012972a;
      }
    }
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"delay 500ms start apm");
    }
    uVar2 = CsrSchedTimerSet("izeof",&DAT_001297e1,param_1,0);
    *(undefined4 *)(iVar3 + param_1 * 0x3b0 + 0x254) = uVar2;
  }
LAB_0012972a:
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_001297b8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
