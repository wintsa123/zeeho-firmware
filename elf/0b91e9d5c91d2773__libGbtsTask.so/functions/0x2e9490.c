// 功能：实现 CsrBtHoghSetProtocolCfmSend：设置、写入或发送数据；调用 block、CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHoghSetProtocolCfmSend
// 地址：0x2e9490
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002e9180) */

void CsrBtHoghSetProtocolCfmSend
               (undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined2 param_4,
               undefined2 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined1 *)(puVar3 + 1) = param_2;
  *(undefined1 *)((int)puVar3 + 3) = param_3;
  iVar2 = __stack_chk_guard;
  puVar3[2] = param_4;
  puVar3[3] = param_5;
  *puVar3 = 0x8008;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,0x139,puVar3);
  return;
}
