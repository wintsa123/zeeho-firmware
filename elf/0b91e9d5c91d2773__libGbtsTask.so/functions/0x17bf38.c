// 功能：实现 CsrBtHfSendHfAudioDisconnectCfm：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfSendHfAudioDisconnectCfm
// 地址：0x17bf38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSendHfAudioDisconnectCfm
               (undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  iVar2 = __stack_chk_guard;
  uVar5 = *(undefined4 *)(iVar4 + 8);
  *(undefined1 *)(iVar4 + 199) = 0;
  puVar3[5] = param_3;
  *(undefined4 *)(puVar3 + 2) = uVar5;
  puVar3[4] = param_2;
  puVar3[6] = param_4;
  *puVar3 = 0x800d;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*param_1,0x10e,puVar3);
  return;
}
