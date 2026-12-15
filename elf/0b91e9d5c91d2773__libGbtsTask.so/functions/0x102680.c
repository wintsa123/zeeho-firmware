// 功能：处理 HidhConnectCfm。
// 名称：handleHidhConnectCfm
// 地址：0x102680
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleHidhConnectCfm(int param_1)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;

  iVar6 = __stack_chk_guard;
  iVar3 = hidhAppInstData;
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"%s deviceId:%d result:0x%X","handleHidhConnectCfm",
                        *(undefined1 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 2));
  }
  iVar4 = __stack_chk_guard;
  if ((*(short *)(param_1 + 2) == 0) && (*(short *)(param_1 + 4) == 0x1a)) {
    if (iVar6 == __stack_chk_guard) {
      bVar2 = *(byte *)(param_1 + 0x10);
      if (0 < DAT_0047a7a4) {
        iVar6 = 0;
        puVar5 = arry_app_callback;
        do {
          if (*(code **)(puVar5 + 0x164) == (code *)0x0) {
            iVar3 = ap_is_log_enable();
            if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
              uRam00000000 = 0;
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0xf3de4);
              (*pcVar1)();
            }
            __android_log_print(6,&DAT_002fd634,0x2fef10,0x2febcc);
            uRam00000000 = 0;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xf3e08);
            (*pcVar1)();
          }
          iVar6 = iVar6 + 1;
          (**(code **)(puVar5 + 0x164))(iVar3 + (bVar2 + 2) * 8);
          puVar5 = puVar5 + 0x1d4;
        } while (iVar6 < DAT_0047a7a4);
      }
      if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
  else if (iVar6 == __stack_chk_guard) {
    bVar2 = *(byte *)(param_1 + 0x10);
    if (0 < DAT_0047a7a4) {
      iVar6 = 0;
      puVar5 = arry_app_callback;
      do {
        if (*(code **)(puVar5 + 0x168) == (code *)0x0) {
          iVar3 = ap_is_log_enable();
          if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
            uRam00000000 = 0;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xf3e8c);
            (*pcVar1)();
          }
          __android_log_print(6,&DAT_002fd634,0x2fef10,0x2febe4);
          uRam00000000 = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xf3eb0);
          (*pcVar1)();
        }
        iVar6 = iVar6 + 1;
        (**(code **)(puVar5 + 0x168))(iVar3 + (bVar2 + 2) * 8);
        puVar5 = puVar5 + 0x1d4;
      } while (iVar6 < DAT_0047a7a4);
    }
    if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
