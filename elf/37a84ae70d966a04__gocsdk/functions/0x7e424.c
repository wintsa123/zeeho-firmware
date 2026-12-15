// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2000、0xbea、0x2498。
// 名称：FUN_0007e424
// 地址：0x7e424
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007e424(int param_1,int param_2,int param_3,int *param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  param_2 = param_2 >> 1;
  iVar4 = param_4[0xc];
  if (param_2 < 1) {
    return;
  }
  iVar6 = 0;
  do {
    iVar2 = param_4[1];
    iVar3 = *param_4;
    *param_4 = iVar4;
    iVar3 = ((iVar4 - iVar2) + 0x2000 >> 0xe) * 0xbea + iVar3;
    param_4[1] = iVar3;
    iVar4 = iVar3 - param_4[2] >> 0xe;
    if (iVar4 < 0) {
      iVar4 = iVar4 + 1;
    }
    iVar2 = iVar4 * 0x2498 + iVar2;
    iVar4 = iVar2 - param_4[3] >> 0xe;
    if (iVar4 < 0) {
      iVar4 = iVar4 + 1;
    }
    iVar4 = iVar4 * 0x3ad7 + param_4[2];
    sVar1 = *(short *)(param_1 + iVar6 * 4 + 2);
    param_4[2] = iVar2;
    param_4[3] = iVar4;
    *(int *)(param_3 + iVar6 * 8) = iVar4 >> 1;
    iVar6 = iVar6 + 1;
    iVar4 = sVar1 * 0x8000 + 0x4000;
  } while (iVar6 != param_2);
  iVar4 = 0;
  do {
    iVar2 = param_4[5];
    iVar6 = param_4[4];
    iVar3 = iVar4 + 1;
    iVar5 = param_4[6];
    iVar7 = *(short *)(param_1 + iVar4 * 4) * 0x8000 + 0x4000;
    param_4[4] = iVar7;
    iVar6 = ((iVar7 - iVar2) + 0x2000 >> 0xe) * 0x335 + iVar6;
    param_4[5] = iVar6;
    iVar6 = iVar6 - iVar5 >> 0xe;
    if (iVar6 < 0) {
      iVar6 = iVar6 + 1;
    }
    iVar2 = iVar6 * 0x17de + iVar2;
    param_4[6] = iVar2;
    iVar6 = iVar2 - param_4[7] >> 0xe;
    if (iVar6 < 0) {
      iVar6 = iVar6 + 1;
    }
    iVar5 = iVar6 * 0x305e + iVar5;
    param_4[7] = iVar5;
    *(int *)(param_3 + iVar4 * 8) = *(int *)(param_3 + iVar4 * 8) + (iVar5 >> 1) >> 0xf;
    iVar4 = iVar3;
  } while (iVar3 != param_2);
  param_3 = param_3 + 4;
  iVar4 = 0;
  do {
    iVar2 = param_4[9];
    iVar6 = param_4[8];
    iVar3 = iVar4 + 1;
    iVar5 = param_4[10];
    iVar7 = *(short *)(param_1 + iVar4 * 4) * 0x8000 + 0x4000;
    param_4[8] = iVar7;
    iVar6 = ((iVar7 - iVar2) + 0x2000 >> 0xe) * 0xbea + iVar6;
    param_4[9] = iVar6;
    iVar6 = iVar6 - iVar5 >> 0xe;
    if (iVar6 < 0) {
      iVar6 = iVar6 + 1;
    }
    iVar2 = iVar6 * 0x2498 + iVar2;
    param_4[10] = iVar2;
    iVar6 = iVar2 - param_4[0xb] >> 0xe;
    if (iVar6 < 0) {
      iVar6 = iVar6 + 1;
    }
    iVar5 = iVar6 * 0x3ad7 + iVar5;
    param_4[0xb] = iVar5;
    *(int *)(param_3 + iVar4 * 8) = iVar5 >> 1;
    iVar4 = iVar3;
  } while (iVar3 < param_2);
  iVar4 = 0;
  do {
    iVar2 = param_4[0xd];
    iVar6 = param_4[0xc];
    iVar3 = iVar4 + 1;
    iVar5 = param_4[0xe];
    iVar7 = *(short *)(param_1 + iVar4 * 4 + 2) * 0x8000 + 0x4000;
    param_4[0xc] = iVar7;
    iVar6 = ((iVar7 - iVar2) + 0x2000 >> 0xe) * 0x335 + iVar6;
    param_4[0xd] = iVar6;
    iVar6 = iVar6 - iVar5 >> 0xe;
    if (iVar6 < 0) {
      iVar6 = iVar6 + 1;
    }
    iVar2 = iVar6 * 0x17de + iVar2;
    param_4[0xe] = iVar2;
    iVar6 = iVar2 - param_4[0xf] >> 0xe;
    if (iVar6 < 0) {
      iVar6 = iVar6 + 1;
    }
    iVar5 = iVar6 * 0x305e + iVar5;
    param_4[0xf] = iVar5;
    *(int *)(param_3 + iVar4 * 8) = *(int *)(param_3 + iVar4 * 8) + (iVar5 >> 1) >> 0xf;
    iVar4 = iVar3;
  } while (iVar3 < param_2);
  return;
}
