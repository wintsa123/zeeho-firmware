// 功能：实现 CsrBtHfSendHfCmeeInd：设置、写入或发送数据；调用 strchr、StrATLen、CsrPmemAlloc、memcpy、CsrPmemFree，操作全局量 LAB_00175a2c、LAB_00175a5c，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfSendHfCmeeInd
// 地址：0x1759c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSendHfCmeeInd(int param_1,char *param_2)

{
  int iVar1;
  char *__s;
  char *pcVar2;
  int iVar3;
  int iVar4;
  byte *__dest;
  short sVar5;
  uint __n;
  bool bVar6;

  iVar1 = __stack_chk_guard;
  __s = strchr(param_2,0x3a);
  if ((__s == (char *)0x0) || ((__s[1] == ' ' && (__s = __s + 1, __s == (char *)0x0))))
  goto LAB_00175a2c;
  pcVar2 = strchr(__s,0xd);
  iVar3 = StrATLen(__s + 1);
  iVar4 = StrATLen(pcVar2);
  __n = iVar3 - iVar4 & 0xff;
  __dest = (byte *)CsrPmemAlloc(__n);
  memcpy(__dest,__s + 1,__n);
  if (__n == 1) {
    sVar5 = *__dest - 0x30;
LAB_00175a5c:
    CsrPmemFree(__dest);
    if (sVar5 == -1) goto LAB_00175a2c;
  }
  else {
    if (__n == 2) {
      sVar5 = (__dest[1] - 0x30) + (*__dest - 0x30) * 10;
      goto LAB_00175a5c;
    }
    sVar5 = 0;
    CsrPmemFree(__dest);
  }
  SendConfirmMessage(param_1,sVar5);
LAB_00175a2c:
  bVar6 = iVar1 != __stack_chk_guard;
  *(undefined4 *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8 + 0x88) = 0;
  if (bVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
