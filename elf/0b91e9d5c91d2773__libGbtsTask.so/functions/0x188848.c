// 功能：实现 CsrBtScDatabaseReqSend：设置、写入或发送数据；调用 CsrPmemAlloc、memcpy、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScDatabaseReqSend
// 地址：0x188848
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDatabaseReqSend
               (undefined2 param_1,undefined4 *param_2,undefined1 param_3,undefined1 param_4,
               undefined1 param_5,byte param_6,void *param_7)

{
  int iVar1;
  undefined2 *puVar2;
  void *__dest;
  undefined4 uVar3;
  uint __n;

  iVar1 = __stack_chk_guard;
  __n = (uint)param_6;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x18);
  puVar2[1] = param_1;
  *puVar2 = 0x1d;
  uVar3 = param_2[1];
  *(undefined4 *)(puVar2 + 2) = *param_2;
  *(undefined4 *)(puVar2 + 4) = uVar3;
  *(undefined1 *)(puVar2 + 6) = param_3;
  *(undefined1 *)((int)puVar2 + 0xd) = param_4;
  *(undefined1 *)(puVar2 + 7) = param_5;
  *(byte *)((int)puVar2 + 0xf) = param_6;
  *(undefined1 *)(puVar2 + 10) = 0;
  if (__n == 0) {
    *(undefined4 *)(puVar2 + 8) = 0;
  }
  else {
    __dest = (void *)CsrPmemAlloc(__n);
    *(void **)(puVar2 + 8) = __dest;
    memcpy(__dest,param_7,__n);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar2);
  return;
}
