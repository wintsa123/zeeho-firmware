// 功能：实现 CsrBtSdSendReadAvailableServicesCfmWithError：输出日志或调试信息；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdSendReadAvailableServicesCfmWithError
// 地址：0x18d14c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSendReadAvailableServicesCfmWithError
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x20);
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x8003;
  puVar3[2] = 0xf;
  puVar3[1] = 1;
  *(undefined4 *)(puVar3 + 4) = param_2;
  *(undefined4 *)(puVar3 + 6) = param_3;
  *(undefined4 *)(puVar3 + 8) = 0;
  *(undefined4 *)(puVar3 + 0xe) = 0;
  *(undefined4 *)(puVar3 + 10) = 0;
  *(undefined4 *)(puVar3 + 0xc) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,0x11e);
  return;
}
