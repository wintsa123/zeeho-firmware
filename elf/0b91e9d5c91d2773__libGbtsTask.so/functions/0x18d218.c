// 功能：实现 CsrBtSdSendReadAvailableServicesCfm：查询、读取或获取所需数据；调用 CsrPmemAlloc、memset、CsrBtSdUtilGetDeviceStatus、CsrMemDup、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdSendReadAvailableServicesCfm
// 地址：0x18d218
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSendReadAvailableServicesCfm
               (int param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  short sVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;
  undefined4 uVar4;
  uint uVar5;

  iVar2 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x20,param_2,&__DT_PLTGOT);
  puVar3 = memset(__s,0,0x20);
  puVar3[1] = param_3;
  puVar3[2] = param_4;
  *puVar3 = 0x8003;
  if (param_2 != 0) {
    uVar4 = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(puVar3 + 6) = uVar4;
    *(undefined4 *)(puVar3 + 8) = *(undefined4 *)(param_2 + 0x10);
    uVar4 = CsrBtSdUtilGetDeviceStatus(param_2);
    sVar1 = *(short *)(param_2 + 0xd4);
    *(undefined4 *)(puVar3 + 0xe) = uVar4;
    uVar4 = 0;
    uVar5 = 0;
    if (sVar1 != 0) {
      uVar4 = CsrMemDup(*(undefined4 *)(param_2 + 0xd8));
      uVar5 = (uint)*(ushort *)(param_2 + 0xd4);
    }
    *(undefined4 *)(puVar3 + 0xc) = uVar4;
    *(uint *)(puVar3 + 10) = uVar5;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*(undefined2 *)(param_1 + 4),0x11e,puVar3);
  return;
}
