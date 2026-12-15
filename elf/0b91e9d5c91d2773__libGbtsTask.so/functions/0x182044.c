// 功能：实现 CsrBtSppActivatedStateSdsUnregisterCfmHandler：清理、释放相关资源或注销对象；调用 CsrBtPortParDefault、FUN_00180260、CsrBtCmSdsUnRegisterExtReqSend、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppActivatedStateSdsUnregisterCfmHandler
// 地址：0x182044
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppActivatedStateSdsUnregisterCfmHandler(int param_1)

{
  int iVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined2 uStack_20;
  int local_1c;

  iVar1 = *(int *)(param_1 + 0x4c);
  local_1c = __stack_chk_guard;
  if (*(int *)(iVar1 + 8) == 0xc0000) {
    if (*(char *)(param_1 + 0x9d) == '\0') {
      CsrBtPortParDefault(&local_28);
      FUN_00180260(param_1,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),0,0,
                   local_28,uStack_24,uStack_20,8,0xe);
      *(undefined1 *)(param_1 + 0xe) = 0;
      *(undefined1 *)(param_1 + 0x39) = 0;
      *(undefined1 *)(param_1 + 6) = 1;
    }
  }
  else if (*(ushort *)(param_1 + 0x2c) < 10) {
    CsrBtCmSdsUnRegisterExtReqSend(*(undefined2 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x24),0);
    *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x2c) + 1;
  }
  else {
    CsrBtPortParDefault(&local_28);
    FUN_00180260(param_1,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),0,0,
                 local_28,uStack_24,uStack_20,*(undefined2 *)(iVar1 + 8),*(undefined2 *)(iVar1 + 10)
                );
    *(undefined1 *)(param_1 + 0xe) = 0;
    *(undefined1 *)(param_1 + 6) = 1;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
