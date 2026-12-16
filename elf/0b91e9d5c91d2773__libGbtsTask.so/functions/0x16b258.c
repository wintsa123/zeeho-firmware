// 功能：实现 CsrBtAvrcpRemoteFeaturesIndSend：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtAvrcpMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpRemoteFeaturesIndSend
// 地址：0x16b258
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpRemoteFeaturesIndSend
               (undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x34);
  *(undefined1 *)(puVar3 + 1) = param_2;
  *puVar3 = 0x8006;
  *(undefined4 *)(puVar3 + 2) = param_3;
  *(undefined4 *)(puVar3 + 4) = param_4;
  iVar2 = __stack_chk_guard;
  uVar4 = param_5[1];
  uVar5 = param_5[2];
  uVar6 = param_5[3];
  *(undefined4 *)(puVar3 + 6) = *param_5;
  *(undefined4 *)(puVar3 + 8) = uVar4;
  *(undefined4 *)(puVar3 + 10) = uVar5;
  *(undefined4 *)(puVar3 + 0xc) = uVar6;
  *(undefined4 *)(puVar3 + 0xe) = param_5[4];
  uVar4 = param_6[1];
  uVar5 = param_6[2];
  uVar6 = param_6[3];
  *(undefined4 *)(puVar3 + 0x10) = *param_6;
  *(undefined4 *)(puVar3 + 0x12) = uVar4;
  *(undefined4 *)(puVar3 + 0x14) = uVar5;
  *(undefined4 *)(puVar3 + 0x16) = uVar6;
  *(undefined4 *)(puVar3 + 0x18) = param_6[4];
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtAvrcpMessagePut(param_1,puVar3);
  return;
}
