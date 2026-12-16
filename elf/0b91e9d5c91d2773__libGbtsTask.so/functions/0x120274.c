// 功能：处理 A2dpStartInd。
// 名称：handleA2dpStartInd
// 地址：0x120274
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleA2dpStartInd(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;

  iVar1 = __stack_chk_guard;
  iVar3 = Av2Instance;
  uVar2 = getIndexFromShandle(Av2Instance,**(undefined1 **)(param_1 + 4));
  if (uVar2 < 3) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      if (iVar3 + (uVar2 + 0x22) * 8 == 0) {
        iVar4 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar4 + 0x8c),"null",4);
        *(undefined1 *)(iVar4 + 0x90) = 0;
      }
      else {
        iVar7 = iVar3 + (short)uVar2 * 8;
        iVar4 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar4 + 0x8c),0x14,"%04X%02X%06X",(uint)*(ushort *)(iVar7 + 0x116),
                 (uint)*(byte *)(iVar7 + 0x114),*(uint *)(iVar7 + 0x110));
      }
      uVar6 = (uint)*(byte *)(param_1 + 3);
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,"%s addr:%s list:%d","handleA2dpStartInd",iVar4 + 0x8c,
                          uVar6);
    }
    *(char *)(iVar3 + 0x10) = (char)uVar2;
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      iVar7 = iVar3 + (short)uVar2 * 8;
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar4 + 0x8c),0x14,"%04X%02X%06X",(uint)*(ushort *)(iVar7 + 0x116),
               (uint)*(byte *)(iVar7 + 0x114),*(uint *)(iVar7 + 0x110));
      __android_log_print(4,&DAT_002fd634,"%s connection:%d addr:%s shandle:0x%X",
                          "handleA2dpStartInd",uVar2,(char *)(iVar4 + 0x8c),
                          **(undefined1 **)(param_1 + 4));
    }
    uVar5 = ap_get_module();
    switch(uVar5) {
    case 0x8410:
    case 0x8411:
    case 0x8412:
    case 0x8414:
    case 0x8415:
    case 0x8416:
      Bcm_Send_HCI_High_priority_Connection(1,iVar3 + (uVar2 + 0x22) * 8);
    }
    start_get_play_status();
    play_key_time = get_time_ms();
    write_a2dpabort(0);
    if (ap_avdtp_stream_state_callback != (code *)0x0) {
      if (iVar1 == __stack_chk_guard) {
                    /* WARNING: Could not recover jumptable at 0x00120330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*ap_avdtp_stream_state_callback)(iVar3 + (uVar2 + 0x22) * 8,1);
        return;
      }
      goto LAB_00120464;
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"%s connection not found list:%d shandle:%d",
                          "handleA2dpStartInd",*(undefined1 *)(param_1 + 3),
                          **(undefined1 **)(param_1 + 4));
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00120464:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
