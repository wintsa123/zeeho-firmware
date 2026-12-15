// 功能：实现 CsrBtAvCmL2caChannelInfoCfmHandler：处理相关业务逻辑；调用 CsrSchedTimerCancel、__stack_chk_fail，操作全局量 LAB_00164080，根据条件分支处理，包含循环遍历。
// 名称：CsrBtAvCmL2caChannelInfoCfmHandler
// 地址：0x164040
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvCmL2caChannelInfoCfmHandler(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0x774);
  iVar3 = *(int *)(iVar6 + 4);
  if (*(short *)(iVar6 + 0xc) == 0) {
    iVar5 = 0;
    if (*(int *)(param_1 + 0x714) != iVar3) {
      if (*(int *)(param_1 + 0x74c) != iVar3) {
        iVar5 = 0;
        iVar4 = param_1;
        do {
          if (*(int *)(iVar4 + 0x198) == iVar3) {
            uVar1 = *(undefined2 *)(iVar6 + 10);
            iVar5 = param_1 + iVar5 * 0x1bc;
            iVar3 = *(int *)(iVar5 + 0x1a0);
            *(undefined2 *)((uint)*(byte *)(iVar5 + 0x1b3) * 0x38 + param_1 + 0x71c) =
                 *(undefined2 *)(iVar6 + 8);
            *(undefined2 *)(iVar5 + 0x1ac) = uVar1;
            if (iVar3 != 0) {
              CsrSchedTimerCancel(iVar3,0);
              *(undefined4 *)(iVar5 + 0x1a0) = 0;
            }
            break;
          }
          iVar5 = iVar5 + 1;
          iVar4 = iVar4 + 0x1bc;
        } while (iVar5 != 4);
        goto LAB_00164080;
      }
      iVar5 = 1;
    }
    uVar1 = *(undefined2 *)(iVar6 + 10);
    param_1 = param_1 + iVar5 * 0x38;
    *(undefined2 *)(param_1 + 0x71c) = *(undefined2 *)(iVar6 + 8);
    *(undefined2 *)(param_1 + 0x71e) = uVar1;
    if (*(int *)(param_1 + 0x710) != 0) {
      CsrSchedTimerCancel(*(int *)(param_1 + 0x710),0);
      *(undefined4 *)(param_1 + 0x710) = 0;
    }
  }
LAB_00164080:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
