// 功能：处理 A2dpCloseInd。
// 名称：handleA2dpCloseInd
// 地址：0x120638
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleA2dpCloseInd(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar1 = __stack_chk_guard;
  iVar5 = Av2Instance;
  iVar2 = getIndexFromShandle(Av2Instance,*(undefined1 *)(param_1 + 2));
  if (iVar2 == 3) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,"%s connection not found shandle:%d","handleA2dpCloseInd",
                          *(undefined1 *)(param_1 + 2));
    }
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    if (iVar3 == 0) {
      iVar3 = iVar5 + (iVar2 + 0x22) * 8;
    }
    else {
      iVar3 = get_log_level();
      if (iVar3 < 2) {
        iVar3 = iVar5 + (iVar2 + 0x22) * 8;
      }
      else {
        iVar3 = iVar5 + (iVar2 + 0x22) * 8;
        if (iVar3 == 0) {
          iVar6 = __tls_get_addr(&PTR_0046c7b8);
          builtin_strncpy((char *)(iVar6 + 0x8c),"null",4);
          *(undefined1 *)(iVar6 + 0x90) = 0;
        }
        else {
          iVar7 = iVar5 + (short)iVar2 * 8;
          iVar6 = __tls_get_addr(&PTR_0046c7b8);
          snprintf((char *)(iVar6 + 0x8c),0x14,"%04X%02X%06X",(uint)*(ushort *)(iVar7 + 0x116),
                   (uint)*(byte *)(iVar7 + 0x114),*(uint *)(iVar7 + 0x110));
        }
        iVar6 = __tls_get_addr(&PTR_0046c7b8);
        __android_log_print(4,&DAT_002fd634,"%s addr:%s","handleA2dpCloseInd",iVar6 + 0x8c);
      }
    }
    *(char *)(iVar5 + 0x10) = (char)iVar2;
    uVar4 = ap_get_module();
    switch(uVar4) {
    case 0x8410:
    case 0x8411:
    case 0x8412:
    case 0x8414:
    case 0x8415:
    case 0x8416:
      Bcm_Send_HCI_High_priority_Connection(0,iVar3);
    }
    if (iVar1 == __stack_chk_guard) {
      ap_send_a2dp_streaming(iVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
