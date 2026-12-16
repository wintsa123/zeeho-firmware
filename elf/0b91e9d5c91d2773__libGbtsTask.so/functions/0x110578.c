// 功能：处理 AvrcpConnectInd。
// 名称：handleAvrcpConnectInd
// 地址：0x110578
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvrcpConnectInd(int param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;

  iVar4 = __stack_chk_guard;
  iVar6 = avrcpInstData;
  uVar5 = connectionSlotLocateAvrcp(avrcpInstData);
  if (uVar5 < 3) {
    iVar8 = uVar5 * 0xac + iVar6;
    *(char *)(iVar6 + 0xc) = (char)uVar5;
    uVar1 = *(undefined1 *)(param_1 + 2);
    *(undefined1 *)(iVar8 + 0x19) = 2;
    puVar10 = (undefined4 *)(param_1 + 4);
    *(undefined1 *)(iVar8 + 0x18) = uVar1;
    *(undefined1 *)(iVar8 + 0x1a) = 1;
    *(undefined1 *)(iVar8 + 0xba) = 0;
    cVar3 = DAT_0047b0bc;
    puVar9 = (undefined4 *)(iVar6 + (uVar5 + 0x52) * 8);
    uVar7 = *(undefined4 *)(param_1 + 8);
    *puVar9 = *puVar10;
    puVar9[1] = uVar7;
    if (cVar3 != '\0') {
      iVar8 = CsrBtBdAddrEq(puVar10,&DAT_0047b0c0);
      uVar5 = (uint)*(byte *)(iVar6 + 0xc);
      if (iVar8 != 0) {
        DAT_0047b0bc = '\0';
      }
    }
    iVar8 = uVar5 * 0xac + iVar6;
    *(undefined1 *)(iVar8 + 0xbb) = 0;
    *(undefined2 *)(iVar8 + 0xb4) = 0;
    *(undefined2 *)(iVar8 + 0xb6) = 0;
    *(undefined1 *)(iVar8 + 0xc0) = 0;
    DAT_0047b0d4 = 0;
    DAT_0047b0d0 = 0;
    iVar8 = ap_is_log_enable();
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
      uVar2 = *(ushort *)(param_1 + 10);
      iVar8 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar8 + 0x50),0x14,"%04X%02X%06X",(uint)uVar2,(uint)*(byte *)(param_1 + 8),
               *(undefined4 *)(param_1 + 4));
      __android_log_print(4,&DAT_002fd634,"%s addr:%s connection:%d","handleAvrcpConnectInd",
                          (char *)(iVar8 + 0x50),*(undefined1 *)(iVar6 + 0xc));
    }
    ap_send_avrcp_connected(puVar10);
    if (iVar4 == __stack_chk_guard) {
      start_get_play_status();
      return;
    }
  }
  else {
    iVar6 = ap_is_log_enable();
    if ((iVar6 == 0) || (iVar6 = get_log_level(), iVar6 < 1)) {
      if (iVar4 == __stack_chk_guard) {
        return;
      }
    }
    else if (iVar4 == __stack_chk_guard) {
      __android_log_print(6,&DAT_002fd634,"avrcp No more connections allowed!\n");
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
