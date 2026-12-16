// 功能：实现 CsrBtHfSendHfDisconnectInd：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、ap_is_log_enable、get_log_level、__tls_get_addr、snprintf，使用字符串 "%04X%02X%06X"，并访问全局量 PTR_0046c7b8，根据条件分支处理。
// 名称：CsrBtHfSendHfDisconnectInd
// 地址：0x17c520
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSendHfDisconnectInd(undefined2 *param_1,int param_2,short param_3)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  int iVar6;

  iVar3 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8;
  puVar4 = (undefined2 *)CsrPmemAlloc(0x14);
  if (*(char *)(iVar6 + 0x12) == '\0') {
    *puVar4 = 0x8007;
  }
  else {
    *puVar4 = 0x8008;
  }
  *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(iVar6 + 8);
  uVar5 = *(undefined4 *)(iVar6 + 0x18);
  *(undefined4 *)(puVar4 + 6) = *(undefined4 *)(iVar6 + 0x14);
  *(undefined4 *)(puVar4 + 8) = uVar5;
  iVar6 = ap_is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    uVar2 = puVar4[9];
    iVar6 = __tls_get_addr(&PTR_0046c7b8);
    snprintf((char *)(iVar6 + 0x17c),0x14,"%04X%02X%06X",(uint)uVar2,(uint)*(byte *)(puVar4 + 8),
             *(uint *)(puVar4 + 6));
    __android_log_print(4,&DAT_002fd634,":: hfp diconnect ind %s hfConnId=%d",
                        (char *)(iVar6 + 0x17c),*(undefined4 *)(puVar4 + 2));
  }
  uVar1 = *param_1;
  if ((param_3 - 10U & 0xfffd) == 0 && param_2 == 0) {
    puVar4[4] = 0;
    puVar4[5] = 0x10;
  }
  else {
    puVar4[4] = (short)param_2;
    puVar4[5] = param_3;
  }
  CsrSchedMessagePut(uVar1,0x10e,puVar4);
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHfLpStop(param_1);
  return;
}
