// 功能：处理 PacAuthenticateInd。
// 名称：handlePacAuthenticateInd
// 地址：0x139f6c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handlePacAuthenticateInd(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  char *__s;
  undefined2 *puVar4;
  undefined4 uVar5;
  size_t sVar6;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    if (param_1 == -4) {
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar3 + 0x104),"null",4);
      *(undefined1 *)(iVar3 + 0x108) = 0;
    }
    else {
      uVar1 = *(ushort *)(param_1 + 10);
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar3 + 0x104),0x14,"%04X%02X%06X",(uint)uVar1,(uint)*(byte *)(param_1 + 8),
               *(uint *)(param_1 + 4));
    }
    iVar3 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,0x2ffb38,"handlePacAuthenticateInd",iVar3 + 0x104);
  }
  __s = (char *)gap_get_passkey();
  puVar4 = (undefined2 *)CsrPmemAlloc(0x10);
  *puVar4 = 1;
  uVar5 = CsrStrDup(__s);
  *(undefined4 *)(puVar4 + 2) = uVar5;
  sVar6 = strlen(__s);
  iVar3 = __stack_chk_guard;
  puVar4[4] = (short)sVar6;
  *(undefined4 *)(puVar4 + 6) = 0;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_PAC_IFACEQUEUE,0x122,puVar4);
  return;
}
