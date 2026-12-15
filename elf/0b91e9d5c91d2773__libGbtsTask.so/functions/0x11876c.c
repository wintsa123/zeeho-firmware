// 功能：处理 AvDisconnectInd。
// 名称：handleAvDisconnectInd
// 地址：0x11876c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00118790) */

void handleAvDisconnectInd(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;

  iVar1 = __stack_chk_guard;
  iVar3 = Av2Instance;
  uVar2 = getIndexFromAvConnId(Av2Instance,*(undefined1 *)(param_2 + 2));
  if (DAT_0047d290 != 0) {
    CsrSchedTimerCancel(DAT_0047d290,0);
    DAT_0047d290 = 0;
  }
  if (uVar2 < 3) {
    iVar4 = ap_is_log_enable();
    if (iVar4 == 0) {
      iVar4 = iVar3 + (uVar2 + 0x22) * 8;
    }
    else {
      iVar4 = get_log_level();
      if (iVar4 < 2) {
        iVar4 = iVar3 + (uVar2 + 0x22) * 8;
      }
      else {
        iVar4 = iVar3 + (uVar2 + 0x22) * 8;
        if (iVar4 == 0) {
          iVar6 = __tls_get_addr(&PTR_0046c7b8);
          builtin_strncpy((char *)(iVar6 + 0x8c),"null",4);
          *(undefined1 *)(iVar6 + 0x90) = 0;
        }
        else {
          iVar8 = iVar3 + (short)uVar2 * 8;
          iVar6 = __tls_get_addr(&PTR_0046c7b8);
          snprintf((char *)(iVar6 + 0x8c),0x14,"%04X%02X%06X",(uint)*(ushort *)(iVar8 + 0x116),
                   (uint)*(byte *)(iVar8 + 0x114),*(undefined4 *)(iVar8 + 0x110));
        }
        uVar7 = (uint)*(ushort *)(param_2 + 4);
        iVar6 = __tls_get_addr(&PTR_0046c7b8);
        __android_log_print(4,&DAT_002fd634,"%s addr:%s reason:%d","handleA2dpDisconnectInd",
                            iVar6 + 0x8c,uVar7);
      }
    }
    if (*(char *)(uVar2 * 0x30 + iVar3 + 0x25) == '\x03') {
      ap_send_a2dp_streaming(iVar4,0);
    }
    *(char *)(iVar3 + 0x10) = (char)uVar2;
    iVar6 = uVar2 * 0x30 + iVar3;
    *(undefined1 *)((uint)*(byte *)(iVar6 + 0x2a) + iVar3 + 0xb8) = 0;
    *(undefined1 *)(iVar6 + 0x25) = 0;
    *(undefined1 *)(iVar6 + 0x28) = 0;
    *(undefined1 *)(iVar6 + 0x26) = 0;
    *(undefined1 *)(iVar6 + 0x24) = 0xff;
    *(undefined1 *)(iVar6 + 0x2b) = 0xff;
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"Disconnected AV\n");
    }
    iVar6 = filtersRun(iVar3,3);
    if (((iVar6 == 0) && (iVar6 = ap_is_log_enable(), iVar6 != 0)) &&
       (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"Error disconnecting (filter close error)\n");
    }
    iVar3 = filtersRun(iVar3,1);
    if (((iVar3 == 0) && (iVar3 = ap_is_log_enable(), iVar3 != 0)) &&
       (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"Error deinitialising filters!\n");
    }
    uVar5 = ap_get_module();
    switch(uVar5) {
    case 0x8410:
    case 0x8411:
    case 0x8412:
    case 0x8414:
    case 0x8415:
    case 0x8416:
      Bcm_Send_HCI_High_priority_Connection(0,iVar4);
    }
    if ((DAT_0047d284 != '\0') && (iVar3 = CsrBtBdAddrEq(iVar4,&DAT_0047d288), iVar3 != 0)) {
      DAT_0047d284 = '\0';
    }
    if (ap_a2dp_disconnect_reason != (code *)0x0) {
      (*ap_a2dp_disconnect_reason)(iVar4,*(undefined2 *)(param_2 + 4));
    }
    pairlist_sort();
    if (iVar1 == __stack_chk_guard) {
      ap_send_a2dp_disconnected(iVar4);
      return;
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
      if (iVar1 == __stack_chk_guard) {
        return;
      }
    }
    else if (iVar1 == __stack_chk_guard) {
      __android_log_print(6,&DAT_002fd634,0x2ffaf8,"handleA2dpDisconnectInd");
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
