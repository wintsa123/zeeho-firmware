// 功能：处理 MapcConnectCfm。
// 名称：handleMapcConnectCfm
// 地址：0xf9d3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleMapcConnectCfm(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar2 = __stack_chk_guard;
  DAT_0047a7a8 = 0;
  iVar3 = getMapcInstanceNumber(mapcAppInstData,*(undefined2 *)(param_1 + 2));
  if (iVar3 == 0xff) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,0x2ffc38,0x2ff7cc,*(undefined2 *)(param_1 + 2));
    }
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
  else {
    iVar5 = iVar3 * 0x1484 + *(int *)(mapcAppInstData + 0xc);
    iVar3 = ap_is_log_enable();
    if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
      iVar3 = *(int *)(param_1 + 8);
    }
    else {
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
      __android_log_print(4,&DAT_002fd634,0x2ffc58,0x2ff7cc,iVar3 + 0x14,uVar4);
      iVar3 = *(int *)(param_1 + 8);
    }
    if (iVar3 == 0xd0020) {
      map_parse_reset(iVar5 + 0xd0);
      map_parse_reset(iVar5 + 0xaa8);
      ap_send_map_connected(iVar5 + 0xc);
      if (iVar2 == __stack_chk_guard) {
        mapc_set_notification_enable(iVar5 + 0xc,1);
        return;
      }
    }
    else if (iVar2 == __stack_chk_guard) {
      ap_send_map_connect_fail(iVar5 + 0xc);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
