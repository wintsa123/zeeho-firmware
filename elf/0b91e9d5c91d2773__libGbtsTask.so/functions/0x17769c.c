// 功能：实现 CsrBtHfServiceSearchStateCmModeChangeIndHandler：查询、读取或获取所需数据；调用 CsrBtHfSendHfStatusInd、__stack_chk_fail，操作全局量 LAB_001776cc，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtHfServiceSearchStateCmModeChangeIndHandler
// 地址：0x17769c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfServiceSearchStateCmModeChangeIndHandler(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  iVar7 = *(int *)(param_1 + 0x10);
  iVar5 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  uVar1 = *(undefined1 *)(iVar5 + 0xbd);
  if (*(int *)(iVar7 + 0xc) != 0xc0000) goto LAB_001776cc;
  *(undefined1 *)(iVar5 + 0xe) = *(undefined1 *)(iVar7 + 2);
  *(undefined1 *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8 + 0xbd) =
       *(undefined1 *)(iVar7 + 2);
  switch(*(undefined1 *)(iVar7 + 2)) {
  case 0:
    uVar4 = *(undefined2 *)(iVar7 + 0xc);
    uVar3 = 0;
    uVar6 = *(undefined2 *)(iVar7 + 0xe);
    break;
  case 1:
    uVar4 = *(undefined2 *)(iVar7 + 0xc);
    uVar3 = 1;
    uVar6 = *(undefined2 *)(iVar7 + 0xe);
    break;
  case 2:
    uVar4 = *(undefined2 *)(iVar7 + 0xc);
    uVar3 = 2;
    uVar6 = *(undefined2 *)(iVar7 + 0xe);
    break;
  case 3:
    uVar4 = *(undefined2 *)(iVar7 + 0xc);
    uVar3 = 3;
    uVar6 = *(undefined2 *)(iVar7 + 0xe);
    break;
  default:
    goto switchD_001776fe_default;
  }
  CsrBtHfSendHfStatusInd(param_1,uVar3,uVar1,uVar4,uVar6);
switchD_001776fe_default:
  iVar5 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
LAB_001776cc:
  iVar7 = __stack_chk_guard;
  *(undefined1 *)(iVar5 + 0xc5) = 0;
  if (iVar2 != iVar7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
