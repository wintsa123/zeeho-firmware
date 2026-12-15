// 功能：实现 CsrBtHfConnectedStateCmModeChangeIndHandler：处理相关业务逻辑；调用 CsrBtHfSendHfStatusInd、__stack_chk_fail，操作全局量 LAB_001777c8，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtHfConnectedStateCmModeChangeIndHandler
// 地址：0x177798
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfConnectedStateCmModeChangeIndHandler(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 uVar8;
  int iVar9;

  iVar3 = __stack_chk_guard;
  iVar9 = *(int *)(param_1 + 0x10);
  iVar7 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  uVar2 = *(undefined1 *)(iVar7 + 0xbd);
  if (*(int *)(iVar9 + 0xc) != 0xc0000) goto LAB_001777c8;
  uVar1 = *(undefined1 *)(iVar9 + 2);
  *(undefined1 *)(iVar7 + 0xbd) = uVar1;
  *(undefined1 *)(iVar7 + 0xe) = uVar1;
  uVar4 = (uint)*(byte *)(iVar9 + 2);
  if (uVar4 - 2 < 2) {
    *(undefined1 *)(iVar7 + 4) = 3;
    uVar4 = (uint)*(byte *)(iVar9 + 2);
  }
  switch(uVar4) {
  case 0:
    uVar6 = *(undefined2 *)(iVar9 + 0xc);
    uVar5 = 0;
    uVar8 = *(undefined2 *)(iVar9 + 0xe);
    break;
  case 1:
    uVar6 = *(undefined2 *)(iVar9 + 0xc);
    uVar5 = 1;
    uVar8 = *(undefined2 *)(iVar9 + 0xe);
    break;
  case 2:
    uVar6 = *(undefined2 *)(iVar9 + 0xc);
    uVar5 = 2;
    uVar8 = *(undefined2 *)(iVar9 + 0xe);
    break;
  case 3:
    uVar6 = *(undefined2 *)(iVar9 + 0xc);
    uVar5 = 3;
    uVar8 = *(undefined2 *)(iVar9 + 0xe);
    break;
  default:
    goto switchD_001777f4_default;
  }
  CsrBtHfSendHfStatusInd(param_1,uVar5,uVar2,uVar6,uVar8);
switchD_001777f4_default:
  iVar7 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
LAB_001777c8:
  iVar9 = __stack_chk_guard;
  *(undefined1 *)(iVar7 + 0xc5) = 0;
  if (iVar3 != iVar9) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
