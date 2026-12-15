// 功能：实现 CID_DisconnectCleanup：清理、释放相关资源或注销对象；调用 timer_cancel、FUN_002723f8、SIGH_SignalQueueEmptyWithCid、FLOW_Free、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CID_DisconnectCleanup
// 地址：0x272550
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_DisconnectCleanup(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if ((ushort)(*(short *)(param_1 + 10) - 1U) < 0x3f) {
    iVar2 = *(int *)(param_1 + 0x34);
  }
  else {
    timer_cancel(param_1 + 0x1c);
    FUN_002723f8(param_1 + 0x14,4);
    SIGH_SignalQueueEmptyWithCid(*(int *)(param_1 + 4) + 0x2c,*(undefined2 *)(param_1 + 8));
    SIGH_SignalQueueEmptyWithCid(*(int *)(param_1 + 4) + 0x30,*(undefined2 *)(param_1 + 8));
    iVar2 = *(int *)(param_1 + 0x34);
  }
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    FLOW_Free(param_1,0x80c);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
