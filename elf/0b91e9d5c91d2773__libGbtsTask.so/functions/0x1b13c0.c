// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtCmDmSmRebondNeeded、CsrBtCmScRejectedForSecurityReasonMsgSend，使用字符串 "GocBtCmReconnect result:%x,hciErrorType:%d,ca…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_001b13c0
// 地址：0x1b13c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001b13c0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,
                        "GocBtCmReconnect result:%x,hciErrorType:%d,cancelConnect:%d",param_2,
                        param_5,*(undefined1 *)(param_1 + 0x5c9));
  }
  if (param_5 == '\0') {
    if (param_2 == 0x802 || (param_2 & 0xefff) == 3) goto LAB_001b141e;
  }
  else {
    if ((param_2 & 0xff) != 6 && (param_2 & 0xff) != 0x18) {
      uVar3 = 0;
      goto LAB_001b13fc;
    }
LAB_001b141e:
    if ((*(char *)(param_1 + 0x5c9) == '\0') &&
       (iVar2 = CsrBtCmDmSmRebondNeeded(param_1), iVar2 != 0)) {
      uVar3 = 1;
      goto LAB_001b13fc;
    }
    CsrBtCmScRejectedForSecurityReasonMsgSend(param_1,param_3,param_4,0);
  }
  uVar3 = 0;
LAB_001b13fc:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
