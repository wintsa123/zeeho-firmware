// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001e62c、get_log_level、__android_log_print、hfp_get_hf_status、FUN_00020f88，使用字符串 "goc_app"，并访问全局量 LAB_0002f30a，根据条件分支处理。
// 名称：FUN_0002f1b8
// 地址：0x2f1b8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0002f1b8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_0001e62c();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc_app","%s\n","ON_PLAY_PAUSE_MUSIC");
  }
  iVar2 = hfp_get_hf_status(param_1);
  if (iVar2 < 4) {
    iVar2 = FUN_00020f88();
    if ((iVar2 == 0) || (iVar2 = a2dp_get_connection(param_1), iVar2 != 0xff)) {
      iVar2 = avrcp_play(param_1);
      if (iVar2 == 0) {
        if (iVar1 == __stack_chk_guard) {
          FUN_00021644("ER");
          return;
        }
      }
      else if (iVar1 == __stack_chk_guard) {
        FUN_00021644("OK");
        return;
      }
      goto LAB_0002f30a;
    }
    iVar2 = hidd_is_connected(param_1);
    if ((iVar2 != 0) || (iVar2 = avrcp_get_connection(param_1), iVar2 == 0xff)) {
      if (iVar1 == __stack_chk_guard) {
        FUN_0002f070(&DAT_0008c460);
        return;
      }
      goto LAB_0002f30a;
    }
    hidd_connect(param_1);
    if (DAT_000c0604 != 0) {
      CsrSchedTimerCancel(DAT_000c0604,0,0);
      DAT_000c0604 = 0;
    }
    puVar3 = (undefined4 *)CsrPmemAlloc(10);
    *puVar3 = 0x30303630;
    puVar3[1] = 0x31303130;
    DAT_000c0604 = CsrSchedTimerSetex(1000000,delay_send_hidcommand + 1,0,puVar3);
  }
  else {
    iVar2 = FUN_0001e62c();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        __android_log_print(4,"goc_app","On a call.Please try again later");
        return;
      }
      goto LAB_0002f30a;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0002f30a:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
