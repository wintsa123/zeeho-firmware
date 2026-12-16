// 功能：实现 CsrBtHfSendHfAudioDisconnectInd：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfSendHfAudioDisconnectInd
// 地址：0x17bfb0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSendHfAudioDisconnectInd
               (undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x14);
  iVar6 = *(int *)(param_1 + 0x10);
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  iVar2 = __stack_chk_guard;
  uVar4 = *(undefined4 *)(iVar6 + iVar5 * 0xe8 + 8);
  puVar3[4] = param_2;
  puVar3[5] = param_3;
  *(undefined4 *)(puVar3 + 2) = uVar4;
  puVar3[6] = param_4;
  *puVar3 = 0x800c;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*param_1,0x10e,puVar3);
  return;
}
