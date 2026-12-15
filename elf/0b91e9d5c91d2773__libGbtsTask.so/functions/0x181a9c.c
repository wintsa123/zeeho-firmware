// 功能：实现 CsrBtSppConnectedStateCmScoConnectCfmHandler：初始化、分配或创建对象并建立所需关联；调用 CsrSppConnectStream、FUN_001805a0、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppConnectedStateCmScoConnectCfmHandler
// 地址：0x181a9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppConnectedStateCmScoConnectCfmHandler(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short sVar4;

  iVar2 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x4c);
  sVar1 = *(short *)(iVar3 + 0x16);
  sVar4 = *(short *)(iVar3 + 0x18);
  if ((sVar1 == 0) && (sVar4 == 0xc)) {
    *(undefined4 *)(param_1 + 8) = 4;
    if ((*(int *)(param_1 + 0xb4) == 1) && (*(short *)(param_1 + 0xbc) == -1)) {
      CsrSppConnectStream(param_1,2,*(undefined1 *)(iVar3 + 0x14),*(undefined2 *)(iVar3 + 0x12));
      *(code **)(param_1 + 0xb8) = CsrSppAmConnectCfm;
    }
    *(undefined2 *)(iVar3 + 0x16) = 0;
    sVar4 = 0xe;
    *(undefined2 *)(iVar3 + 0x18) = 0xe;
  }
  else {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  FUN_001805a0(param_1,*(undefined2 *)(iVar3 + 0x12),*(undefined1 *)(iVar3 + 8),
               *(undefined1 *)(iVar3 + 9),*(undefined1 *)(iVar3 + 10),*(undefined2 *)(iVar3 + 0xc),
               *(undefined2 *)(iVar3 + 0xe),*(undefined1 *)(iVar3 + 0x10),
               *(undefined1 *)(iVar3 + 0x14),sVar1,sVar4);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
