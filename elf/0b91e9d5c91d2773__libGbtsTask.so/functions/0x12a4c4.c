// 功能：设置 clcc_numberlist_status。
// 名称：set_clcc_numberlist_status
// 地址：0x12a4c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void set_clcc_numberlist_status(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;

  iVar2 = __stack_chk_guard;
  iVar1 = hfAppInstData;
  if (hfAppInstData != 0) {
    iVar3 = ap_is_log_enable();
    if (iVar3 == 0) {
      iVar3 = iVar1 + param_1 * 0x3b0;
      pcVar5 = (char *)(iVar3 + 0x1ac);
      pcVar6 = (char *)(iVar3 + 0x167);
      pcVar4 = (char *)(iVar3 + 0x1f1);
    }
    else {
      iVar3 = get_log_level();
      if (iVar3 < 2) {
        iVar3 = iVar1 + param_1 * 0x3b0;
        pcVar5 = (char *)(iVar3 + 0x1ac);
        pcVar6 = (char *)(iVar3 + 0x167);
        pcVar4 = (char *)(iVar3 + 0x1f1);
      }
      else {
        iVar3 = iVar1 + param_1 * 0x3b0;
        pcVar5 = (char *)(iVar3 + 0x1ac);
        pcVar6 = (char *)(iVar3 + 0x167);
        pcVar4 = (char *)(iVar3 + 0x1f1);
        __android_log_print(4,&DAT_002fd634,"set_clcc_numberlist_status:%s,%s,%s",pcVar6,pcVar5,
                            pcVar4);
      }
    }
    if (*pcVar6 != '\0') {
      *(undefined1 *)(iVar1 + param_1 * 0x3b0 + 0x1a7) = 1;
    }
    if (*pcVar5 != '\0') {
      *(undefined1 *)(iVar1 + param_1 * 0x3b0 + 0x1ec) = 1;
    }
    if (*pcVar4 != '\0') {
      *(undefined1 *)(iVar1 + param_1 * 0x3b0 + 0x231) = 1;
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
