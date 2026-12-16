// 功能：处理 MapcNotificationRegistrationOffInd。
// 名称：handleMapcNotificationRegistrationOffInd
// 地址：0xfb7a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleMapcNotificationRegistrationOffInd(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = __stack_chk_guard;
  iVar3 = getMapcInstanceNumber(mapcAppInstData,*(undefined2 *)(param_1 + 2));
  if (iVar3 == 0xff) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,0x2ffc38,0x2ffa18,*(undefined2 *)(param_1 + 2));
    }
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
  else {
    iVar4 = iVar3 * 0x1484 + *(int *)(mapcAppInstData + 0xc);
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      if (iVar4 == -0xc) {
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar3 + 0x14),"null",4);
        *(undefined1 *)(iVar3 + 0x18) = 0;
      }
      else {
        uVar1 = *(ushort *)(iVar4 + 0x12);
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar3 + 0x14),0x14,"%04X%02X%06X",(uint)uVar1,
                 (uint)*(byte *)(iVar4 + 0x10),*(uint *)(iVar4 + 0xc));
      }
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,"%s addr:%s",0x2ffa18,iVar3 + 0x14);
    }
    if (iVar2 == __stack_chk_guard) {
      ap_send_map_notification_status(iVar4 + 0xc,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
