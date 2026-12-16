// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、ap_is_enable_sbc_thread、sbc_msg_clear，使用字符串 "%s sbc_decoding:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_0011c140
// 地址：0x11c140
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0011c140(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *param_1;
  uVar3 = 0;
  if (iVar4 != 0) {
    iVar2 = ap_is_log_enable(iVar4);
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s sbc_decoding:%d","sbc_deinit",DAT_0047b244);
    }
    iVar2 = ap_is_enable_sbc_thread();
    if (iVar2 != 0) {
      sbc_msg_clear();
    }
    iVar2 = ap_is_a2dp_over_socket();
    if (iVar2 != 0) {
      goc_socket_pcm_destroy();
    }
    if (DAT_0047b244 == '\0') {
      CsrSbcClose(iVar4 + 8);
      CsrPmemFree(*param_1);
      uVar3 = 1;
      *param_1 = 0;
    }
    else {
      CsrSchedTimerSet(1000,CsrSbcCloseDelay,0,param_1);
      uVar3 = 1;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
