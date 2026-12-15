// 功能：实现 CsrBtScSmIoCapabilityResponseIndIdleS：处理相关业务逻辑；调用 CsrBtScAcceptsPairing、CsrBtScUpdateAssocModel、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScSmIoCapabilityResponseIndIdleS
// 地址：0x184ea8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSmIoCapabilityResponseIndIdleS(undefined2 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  iVar2 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x10);
  if (((int)((uint)*(ushort *)(iVar5 + 0x18) << 0x1c) < 0) ||
     (iVar3 = CsrBtScAcceptsPairing(param_1,*(undefined1 *)(iVar5 + 0x16)), iVar3 == 0)) {
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
  else {
    *param_1 = param_1[1];
    *(uint *)(param_1 + 0x84) = (uint)*(byte *)(iVar5 + 0x16);
    uVar1 = *(undefined1 *)(iVar5 + 0x14);
    *(undefined1 *)((int)param_1 + 0x113) = 2;
    *(undefined1 *)((int)param_1 + 0x105) = uVar1;
    uVar1 = *(undefined1 *)(iVar5 + 0x15);
    *(undefined1 *)(param_1 + 0x88) = 1;
    *(undefined1 *)((int)param_1 + 0x143) = 1;
    *(undefined1 *)(param_1 + 0xca) = uVar1;
    *(undefined1 *)((int)param_1 + 0x141) = 1;
    *(undefined1 *)(param_1 + 2) = 3;
    iVar3 = __stack_chk_guard;
    uVar4 = *(undefined4 *)(iVar5 + 0xc);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar5 + 8);
    *(undefined4 *)(param_1 + 0x26) = uVar4;
    *(undefined1 *)(param_1 + 0x28) = *(undefined1 *)(iVar5 + 4);
    if (iVar2 == iVar3) {
      CsrBtScUpdateAssocModel(param_1,*(undefined4 *)(iVar5 + 0x10));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
