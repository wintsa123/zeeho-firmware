// 功能：实现 delay_snd_next：执行同步、等待或加解锁操作；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrSchedTimerCancel、is_hfp_call，使用字符串 "pbap inst is null"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：delay_snd_next
// 地址：0x1376cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void delay_snd_next(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar6 = pbapAppInstData;
  if (pbapAppInstData == 0) {
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
      if (iVar2 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,"pbap inst is null");
        return;
      }
      goto LAB_00137812;
    }
  }
  else {
    if (*(int *)(pbapAppInstData + 0x158) == 0) {
      iVar3 = ap_is_log_enable();
      if (iVar3 == 0) goto LAB_001376f2;
LAB_0013771c:
      iVar3 = get_log_level();
      if (iVar3 < 2) goto LAB_001376f2;
      __android_log_print(4,&DAT_002fd634,"delay_snd_next state:%d",*(undefined1 *)(iVar6 + 0x18));
      cVar1 = *(char *)(iVar6 + 0x18);
    }
    else {
      CsrSchedTimerCancel(*(int *)(pbapAppInstData + 0x158),0);
      *(undefined4 *)(iVar6 + 0x158) = 0;
      iVar3 = ap_is_log_enable();
      if (iVar3 != 0) goto LAB_0013771c;
LAB_001376f2:
      cVar1 = *(char *)(iVar6 + 0x18);
    }
    if (cVar1 == '\x03') {
      iVar3 = is_hfp_call();
      if (iVar3 == 0) {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,&DAT_002fd634,"pbap snd down cmd");
        }
        iVar3 = pbap_get_vcard_decode_type();
        if (iVar3 == 0) {
          puVar5 = (undefined2 *)CsrPmemAlloc(4);
          *puVar5 = 3;
          *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(iVar6 + 0x38);
          if (iVar2 == __stack_chk_guard) {
            CsrSchedMessagePut(CSR_BT_PAC_IFACEQUEUE,0x122,puVar5);
            return;
          }
        }
        else if (iVar2 == __stack_chk_guard) {
          pbapQueueSendMsg(0,0,2);
          return;
        }
        goto LAB_00137812;
      }
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"pbap wait next");
      }
      uVar4 = CsrSchedTimerSetex(100000,delay_snd_next,0,iVar6);
      *(undefined4 *)(iVar6 + 0x158) = uVar4;
    }
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_00137812:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
