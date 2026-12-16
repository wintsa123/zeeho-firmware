// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2000、0x335、0x17de。
// 名称：FUN_0007e1a0
// 地址：0x7e1a0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007e1a0(int param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if (param_2 < 1) {
    return;
  }
  piVar1 = (int *)(param_1 + -4);
  iVar3 = 0;
  piVar4 = piVar1;
  do {
    piVar4 = piVar4 + 1;
    iVar7 = *piVar4;
    iVar6 = param_4[5];
    iVar2 = param_4[4];
    param_4[4] = iVar7;
    iVar5 = param_4[6];
    iVar2 = ((iVar7 - iVar6) + 0x2000 >> 0xe) * 0x335 + iVar2;
    param_4[5] = iVar2;
    iVar2 = iVar2 - iVar5 >> 0xe;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 1;
    }
    iVar6 = iVar2 * 0x17de + iVar6;
    param_4[6] = iVar6;
    iVar2 = iVar6 - param_4[7] >> 0xe;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 1;
    }
    iVar5 = iVar2 * 0x305e + iVar5;
    param_4[7] = iVar5;
    *(int *)(param_3 + iVar3 * 8) = iVar5;
    iVar3 = iVar3 + 1;
  } while (iVar3 != param_2);
  iVar3 = 0;
  do {
    piVar1 = piVar1 + 1;
    iVar8 = *piVar1;
    iVar2 = iVar3 * 8;
    iVar5 = param_4[1];
    iVar3 = iVar3 + 1;
    iVar6 = *param_4;
    *param_4 = iVar8;
    iVar7 = param_4[2];
    iVar6 = ((iVar8 - iVar5) + 0x2000 >> 0xe) * 0xbea + iVar6;
    param_4[1] = iVar6;
    iVar6 = iVar6 - iVar7 >> 0xe;
    if (iVar6 < 0) {
      iVar6 = iVar6 + 1;
    }
    iVar5 = iVar6 * 0x2498 + iVar5;
    param_4[2] = iVar5;
    iVar6 = iVar5 - param_4[3] >> 0xe;
    if (iVar6 < 0) {
      iVar6 = iVar6 + 1;
    }
    iVar7 = iVar6 * 0x3ad7 + iVar7;
    param_4[3] = iVar7;
    *(int *)(param_3 + iVar2 + 4) = iVar7;
  } while (iVar3 != param_2);
  return;
}
