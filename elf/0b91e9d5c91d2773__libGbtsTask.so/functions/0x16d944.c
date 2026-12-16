// 功能：实现 CsrBtAvrcpUtilNewConnEstablished：初始化、分配或创建对象并建立所需关联；调用 CsrBtAvrcpConnectCfmSend、ap_is_log_enable、get_log_level、__tls_get_addr、builtin_strncpy，使用字符串 "null"，并访问全局量 PTR_0046c7b8，根据条件分支处理。
// 名称：CsrBtAvrcpUtilNewConnEstablished
// 地址：0x16d944
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpUtilNewConnEstablished(undefined2 *param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = __stack_chk_guard;
  if (param_3 == 0) {
    *(undefined1 *)(param_2 + 0x61) = 2;
    *(char *)((int)param_1 + 0x13) = *(char *)((int)param_1 + 0x13) + '\x01';
    CsrBtAvrcpConnectCfmSend
              (*param_1,param_2 + 8,*(undefined2 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x10),
               *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1a),0x8000,0x11,
               *(undefined4 *)(param_2 + 0x18));
  }
  else {
    *(char *)(param_1 + 9) = *(char *)(param_1 + 9) + '\x01';
    *(char *)((int)param_1 + 0x13) = *(char *)((int)param_1 + 0x13) + '\x01';
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      if (param_2 == -8) {
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar3 + 0x154),"null",4);
        *(undefined1 *)(iVar3 + 0x158) = 0;
      }
      else {
        uVar1 = *(ushort *)(param_2 + 0xe);
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar3 + 0x154),0x14,"%04X%02X%06X",(uint)uVar1,
                 (uint)*(byte *)(param_2 + 0xc),*(uint *)(param_2 + 8));
      }
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,0x312eac,iVar3 + 0x154,*(undefined1 *)(param_1 + 9),
                          *(undefined1 *)((int)param_1 + 0x13));
    }
    *(undefined1 *)(param_2 + 0x61) = 1;
    CsrBtAvrcpConnectIndSend
              (*param_1,param_2 + 8,*(undefined2 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x10),
               *(undefined4 *)(param_2 + 0x18));
    CsrBtAvrcpSdpSearchStart(param_1,param_2);
  }
  *(undefined1 *)(param_2 + 0x20) = 1;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  uVar4 = CsrSchedTimerSet(&DAT_002dc6c0,CsrBtAvrcpLpTimeout,*(undefined2 *)(param_2 + 0x18),param_1
                          );
  iVar3 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0xc) = uVar4;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
