// 功能：处理 A2dpSuspendCfm。
// 名称：handleA2dpSuspendCfm
// 地址：0x1207c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleA2dpSuspendCfm(int param_1)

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
  uVar2 = getIndexFromAvConnId(Av2Instance,*(undefined1 *)(param_1 + 2));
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
                   (uint)*(byte *)(iVar8 + 0x114),*(uint *)(iVar8 + 0x110));
        }
        uVar7 = (uint)*(ushort *)(param_1 + 6);
        iVar6 = __tls_get_addr(&PTR_0046c7b8);
        __android_log_print(4,&DAT_002fd634,0x2ffc8c,"handleA2dpSuspendCfm",iVar6 + 0x8c,uVar7);
      }
    }
    *(char *)(iVar3 + 0x10) = (char)uVar2;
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
    if (iVar1 == __stack_chk_guard) {
      ap_send_a2dp_streaming(iVar4,0);
      return;
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"%s connection not found connId:%d result:0x%X",
                          "handleA2dpSuspendCfm",*(undefined1 *)(param_1 + 2),
                          *(undefined2 *)(param_1 + 6));
    }
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
