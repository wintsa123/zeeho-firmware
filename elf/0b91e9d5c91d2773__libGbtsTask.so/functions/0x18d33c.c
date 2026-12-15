// 功能：实现 CsrBtSdSendDiscoverGattDatabaseCfm：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdSendDiscoverGattDatabaseCfm
// 地址：0x18d33c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSendDiscoverGattDatabaseCfm
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined2 param_6,undefined2 param_7)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0xffff) {
    return;
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
  puVar3[0xb] = param_7;
  iVar2 = __stack_chk_guard;
  puVar3[10] = param_6;
  *puVar3 = 0x8012;
  *(undefined4 *)(puVar3 + 2) = param_2;
  *(undefined4 *)(puVar3 + 4) = param_3;
  *(undefined4 *)(puVar3 + 6) = param_4;
  *(undefined4 *)(puVar3 + 8) = param_5;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,0x11e,puVar3);
  return;
}
