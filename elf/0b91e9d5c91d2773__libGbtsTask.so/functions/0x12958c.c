// 功能：处理 HfSpeaker_Gain_Ind。
// 名称：handleHfSpeaker_Gain_Ind
// 地址：0x12958c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleHfSpeaker_Gain_Ind(int param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;

  iVar7 = __stack_chk_guard;
  iVar5 = hfAppInstData;
  iVar4 = HfFindConIdxFromconId(hfAppInstData,*(undefined4 *)(param_1 + 4));
  iVar3 = __stack_chk_guard;
  if (iVar4 == 0xff) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 1)) {
      if (iVar7 == __stack_chk_guard) {
        return;
      }
    }
    else if (iVar7 == __stack_chk_guard) {
      __android_log_print(6,&DAT_002fd634,"err connection");
      return;
    }
  }
  else if (iVar7 == __stack_chk_guard) {
    uVar2 = *(undefined1 *)(param_1 + 8);
    if (0 < DAT_0047a7a4) {
      iVar7 = 0;
      puVar6 = arry_app_callback;
      do {
        if (*(code **)(puVar6 + 0x60) == (code *)0x0) {
          iVar5 = ap_is_log_enable();
          if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 1)) {
            uRam00000000 = 0;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xf113e);
            (*pcVar1)();
          }
          __android_log_print(6,&DAT_002fd634,0x2fef10,0x2fe59c);
          uRam00000000 = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xf1162);
          (*pcVar1)();
        }
        (**(code **)(puVar6 + 0x60))(iVar5 + iVar4 * 0x3b0 + 8,uVar2);
        iVar7 = iVar7 + 1;
        puVar6 = puVar6 + 0x1d4;
      } while (iVar7 < DAT_0047a7a4);
    }
    if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
