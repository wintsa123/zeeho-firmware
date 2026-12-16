// 功能：处理 SppDisconnectInd。
// 名称：handleSppDisconnectInd
// 地址：0x144f6c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleSppDisconnectInd(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  void *__s;
  undefined4 local_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  undefined4 uStack_28;
  int local_24;

  local_24 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    if (param_2 == -8) {
      iVar2 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar2 + 300),"null",4);
      *(undefined1 *)(iVar2 + 0x130) = 0;
    }
    else {
      uVar1 = *(ushort *)(param_2 + 0xe);
      iVar2 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar2 + 300),0x14,"%04X%02X%06X",(uint)uVar1,(uint)*(byte *)(param_2 + 0xc),
               *(uint *)(param_2 + 8));
    }
    iVar2 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,"############ %s %s ############","handleSppDisconnectInd",
                        iVar2 + 300);
  }
  uVar3 = spp_get_connection_by_instance(param_1);
  if ((DAT_0047f170 != '\0') && (DAT_0046dbd4 == uVar3)) {
    DAT_0047f170 = '\0';
  }
  __s = (void *)(param_1 + 0x42);
  spp_fifo_destroy(uVar3);
  socket_on_spp_disconnected(uVar3);
  aosp_socket_on_spp_disconnected(uVar3);
  pairlist_sort();
  ap_send_spp_disconnect(param_2 + 8,uVar3,__s);
  iVar2 = is_carplay_on();
  if (iVar2 != 0) {
    zlink_phonelink_state(0,param_2 + 8,uVar3,__s);
  }
  if (*(char *)(param_1 + 0x18) == '\0') {
    if (*(char *)(param_1 + 0x19) == '\0') {
      *(undefined1 *)(param_1 + 0x18) = 1;
      *(undefined1 *)(param_1 + 0x2e) = 0xff;
      iVar2 = is_carplay_on();
      if (iVar2 != 0) {
        local_34 = 0x7ae14d;
        uStack_30 = 0xe611cb52;
        pcStack_2c = "ER_PASSKEY_REQUEST_NEG_RSP_TDes";
        uStack_28 = 0x669a0c20;
        iVar2 = memcmp(__s,&local_34,0x10);
        if (iVar2 == 0) {
          CsrBtSppAppReActive(uVar3);
        }
      }
    }
    else {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"alredy re active");
      }
    }
  }
  else {
    memset(__s,0,0x10);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtBdAddrZero(param_1 + 0x34);
  return;
}
