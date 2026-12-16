// 功能：实现 CsrBtBslSdsRegisterStateCmSdsRegisterCfmHandler：初始化、分配或创建对象并建立所需关联；调用 SdsRoleRegister、StateChange、SdsRoleDeregister、FUN_001b923c、FUN_001b9348，操作全局量 LAB_001b99d4，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtBslSdsRegisterStateCmSdsRegisterCfmHandler
// 地址：0x1b98f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslSdsRegisterStateCmSdsRegisterCfmHandler(int param_1)

{
  int iVar1;
  int iVar2;
  ushort uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0xb8);
  if (*(int *)(iVar2 + 8) == 0xc0000) {
    if (*(short *)(param_1 + 0xe6) == 1) {
      *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(iVar2 + 4);
      *(ushort *)(param_1 + 0xe0) = *(ushort *)(param_1 + 0xe0) | 1;
    }
    else {
      if (*(short *)(param_1 + 0xe6) == 2) {
        uVar3 = *(ushort *)(param_1 + 0xe0) | 2;
        *(undefined4 *)(param_1 + 200) = *(undefined4 *)(iVar2 + 4);
      }
      else {
        uVar3 = *(ushort *)(param_1 + 0xe0) | 4;
        *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(iVar2 + 4);
      }
      *(ushort *)(param_1 + 0xe0) = uVar3;
    }
    iVar2 = SdsRoleRegister(param_1);
    if (iVar2 == 1) {
      if (iVar1 == __stack_chk_guard) {
        StateChange(param_1,2);
        return;
      }
      goto LAB_001b99d4;
    }
    iVar2 = SdsRoleDeregister(param_1);
    if (iVar2 != 1) {
      if (iVar1 == __stack_chk_guard) {
        FUN_001b923c(param_1);
        return;
      }
      goto LAB_001b99d4;
    }
    StateChange(param_1,2);
    *(undefined2 *)(param_1 + 0xde) = 0;
  }
  else {
    if (9 < *(ushort *)(param_1 + 0xde)) {
      FUN_001b9348(param_1 + 0xd8,*(undefined2 *)(iVar2 + 8),*(undefined2 *)(iVar2 + 10));
      if (iVar1 == __stack_chk_guard) {
        Go2Idle(param_1);
        return;
      }
      goto LAB_001b99d4;
    }
    SdsRoleRegister();
    *(short *)(param_1 + 0xde) = *(short *)(param_1 + 0xde) + 1;
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_001b99d4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
