// 功能：处理 MapcPushMessageCfm。
// 名称：handleMapcPushMessageCfm
// 地址：0xfb3ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleMapcPushMessageCfm(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;

  iVar2 = __stack_chk_guard;
  iVar3 = getMapcInstanceNumber(mapcAppInstData,*(undefined2 *)(param_1 + 2));
  if (iVar3 == 0xff) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,0x2ffc38,0x2ff9cc,*(undefined2 *)(param_1 + 2));
    }
  }
  else {
    iVar3 = iVar3 * 0x1484 + *(int *)(mapcAppInstData + 0xc);
    if (ap_send_msg_status != (code *)0x0) {
      (*ap_send_msg_status)(iVar3 + 0xc,*(undefined4 *)(param_1 + 8),*(undefined1 *)(param_1 + 4),4)
      ;
    }
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      if (iVar3 == -0xc) {
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar3 + 0x14),"null",4);
        *(undefined1 *)(iVar3 + 0x18) = 0;
      }
      else {
        uVar1 = *(ushort *)(iVar3 + 0x12);
        iVar4 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar4 + 0x14),0x14,"%04X%02X%06X",(uint)uVar1,
                 (uint)*(byte *)(iVar3 + 0x10),*(uint *)(iVar3 + 0xc));
      }
      uVar5 = *(undefined4 *)(param_1 + 8);
      uVar6 = (uint)*(byte *)(param_1 + 4);
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,0x2ffce8,0x2ff9cc,iVar3 + 0x14,uVar6,uVar5);
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
