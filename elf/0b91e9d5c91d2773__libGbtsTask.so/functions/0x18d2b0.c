// 功能：实现 CsrBtSdSendReadServicesCfm：查询、读取或获取所需数据；调用 CsrPmemAlloc、CsrBtSdUtilGetDeviceStatus、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdSendReadServicesCfm
// 地址：0x18d2b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSendReadServicesCfm(int param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;

  iVar2 = __stack_chk_guard;
  puVar4 = (undefined2 *)CsrPmemAlloc(0x20,&__DT_PLTGOT);
  puVar4[1] = param_3;
  puVar4[2] = param_4;
  *puVar4 = 0x8010;
  uVar5 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(puVar4 + 6) = uVar5;
  *(undefined4 *)(puVar4 + 8) = *(undefined4 *)(param_2 + 0x10);
  uVar5 = CsrBtSdUtilGetDeviceStatus(param_2);
  uVar1 = *(undefined2 *)(param_2 + 0xce);
  *(undefined4 *)(puVar4 + 0xc) = *(undefined4 *)(param_2 + 0xd0);
  iVar3 = __stack_chk_guard;
  *(undefined4 *)(puVar4 + 0xe) = uVar5;
  puVar4[10] = uVar1;
  *(undefined2 *)(param_2 + 0xce) = 0;
  *(undefined4 *)(param_2 + 0xd0) = 0;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*(undefined2 *)(param_1 + 4),0x11e,puVar4);
  return;
}
