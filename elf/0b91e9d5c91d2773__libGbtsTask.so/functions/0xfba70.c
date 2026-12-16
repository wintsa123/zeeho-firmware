// 功能：处理 MapcEventNotificationInd。
// 名称：handleMapcEventNotificationInd
// 地址：0xfba70
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleMapcEventNotificationInd(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar2 = __stack_chk_guard;
  iVar3 = getMapcInstanceNumber(mapcAppInstData,*(undefined2 *)(param_1 + 2));
  if (iVar3 == 0xff) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,0x2ffc38,0x2ffa6c,*(undefined2 *)(param_1 + 2));
    }
  }
  else {
    iVar5 = iVar3 * 0x1484 + *(int *)(mapcAppInstData + 0xc);
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      if (iVar5 == -0xc) {
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar3 + 0x14),"null",4);
        *(undefined1 *)(iVar3 + 0x18) = 0;
      }
      else {
        uVar1 = *(ushort *)(iVar5 + 0x12);
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar3 + 0x14),0x14,"%04X%02X%06X",(uint)uVar1,
                 (uint)*(byte *)(iVar5 + 0x10),*(uint *)(iVar5 + 0xc));
      }
      uVar4 = (uint)*(ushort *)(param_1 + 8);
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,0x2ffcb4,0x2ffa6c,iVar3 + 0x14,uVar4);
    }
    if (*(short *)(param_1 + 8) != 0) {
      *(undefined4 *)(iVar5 + 0xaa8) = *(undefined4 *)(iVar5 + 0xc);
      *(undefined4 *)(iVar5 + 0xaac) = *(undefined4 *)(iVar5 + 0x10);
      map_handle_notification_data
                ((undefined4 *)(iVar5 + 0xaa8),
                 *(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 6),
                 *(undefined2 *)(param_1 + 8));
    }
    if (*(char *)(param_1 + 4) != '\0') {
      if (iVar2 == __stack_chk_guard) {
        map_parse_reset(iVar5 + 0xaa8);
        return;
      }
      goto LAB_000fbbac;
    }
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_000fbbac:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
