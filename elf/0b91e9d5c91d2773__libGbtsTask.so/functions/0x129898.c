// 功能：处理 HfAudioAcceptConnectInd。
// 名称：handleHfAudioAcceptConnectInd
// 地址：0x129898
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleHfAudioAcceptConnectInd(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  bool bVar10;

  iVar3 = __stack_chk_guard;
  iVar2 = hfAppInstData;
  iVar4 = HfFindConIdxFromconId(hfAppInstData,*(undefined4 *)(param_1 + 4));
  if (iVar4 == 0xff) {
    iVar4 = HfFindFirstConIdxFree(iVar2);
    iVar9 = ap_is_log_enable();
    if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
      __android_log_print(6,&DAT_002fd634,
                          "%s unknown connection,wait hf connected,connectionId:0x%x",
                          "handleHfAudioAcceptConnectInd",*(undefined4 *)(param_1 + 4));
    }
  }
  iVar9 = iVar2 + iVar4 * 0x3b0;
  *(undefined4 *)(iVar9 + 0x2c) = *(undefined4 *)(param_1 + 4);
  *(char *)(iVar2 + 0xb16) = (char)iVar4;
  *(undefined1 *)(iVar9 + 0x30) = 1;
  iVar9 = ap_is_log_enable();
  if ((iVar9 == 0) || (iVar9 = get_log_level(), iVar9 < 2)) {
    iVar9 = hfp_get_audio_connection();
  }
  else {
    iVar9 = iVar4 * 0x3b0 + hfAppInstData;
    if (iVar9 == -8) {
      iVar9 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar9 + 0xa0),"null",4);
      *(undefined1 *)(iVar9 + 0xa4) = 0;
    }
    else {
      uVar1 = *(ushort *)(iVar9 + 0xe);
      iVar7 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar7 + 0xa0),0x14,"%04X%02X%06X",(uint)uVar1,(uint)*(byte *)(iVar9 + 0xc),
               *(uint *)(iVar9 + 8));
    }
    uVar6 = hfp_get_audio_connection();
    uVar8 = get_call_type();
    iVar9 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,"%s addr:%s audio_connect:0x%x get_call_type:%d",
                        "handleHfAudioAcceptConnectInd",iVar9 + 0xa0,uVar6,uVar8);
    iVar9 = hfp_get_audio_connection();
  }
  if ((iVar9 == 0xff) && (iVar9 = get_call_type(), iVar9 == 0)) {
    puVar5 = (undefined2 *)CsrPmemAlloc(0x14);
    *puVar5 = 8;
    uVar6 = *(undefined4 *)(iVar2 + iVar4 * 0x3b0 + 0x2c);
    *(undefined1 *)(puVar5 + 4) = 0;
    *(undefined4 *)(puVar5 + 6) = 0;
    *(undefined1 *)(puVar5 + 8) = 0;
    *(undefined1 *)((int)puVar5 + 0x11) = 0xff;
    *(undefined1 *)(puVar5 + 9) = 0;
    *(undefined4 *)(puVar5 + 2) = uVar6;
    CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar5);
  }
  else {
    iVar9 = ap_is_log_enable();
    if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
      __android_log_print(6,&DAT_002fd634,"reject sco connect request when another sco exists");
    }
    puVar5 = (undefined2 *)CsrPmemAlloc(0x14);
    *puVar5 = 8;
    uVar6 = *(undefined4 *)(iVar2 + iVar4 * 0x3b0 + 0x2c);
    *(undefined1 *)(puVar5 + 4) = 0xd;
    *(undefined1 *)((int)puVar5 + 0x11) = 0xff;
    *(undefined4 *)(puVar5 + 2) = uVar6;
    *(undefined4 *)(puVar5 + 6) = 0;
    *(undefined1 *)(puVar5 + 8) = 0;
    *(undefined1 *)(puVar5 + 9) = 0;
    CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e);
  }
  bVar10 = iVar3 != __stack_chk_guard;
  *(undefined1 *)(iVar2 + iVar4 * 0x3b0 + 0x30) = 0;
  if (bVar10) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
