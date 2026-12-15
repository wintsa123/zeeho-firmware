// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00092726，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000926e0
// 地址：0x926e0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000926e0(uint *param_1,ushort *param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  if (*param_1 < 0x1000000) {
    *param_1 = *param_1 << 8;
    uVar4 = param_1[4];
    param_1[4] = uVar4 + 1;
    param_1[1] = (uint)*(byte *)(param_1[3] + uVar4) + param_1[1] * 0x100;
  }
  uVar1 = *param_2;
  uVar4 = (uint)uVar1 * (*param_1 >> 0xb);
  if (param_1[1] < uVar4) {
    *param_1 = uVar4;
    *param_2 = uVar1 + (short)((int)(0x800 - (uint)uVar1) >> 5);
    uVar4 = 2;
    iVar2 = param_3 * 8 + 2;
  }
  else {
    uVar6 = *param_1 - uVar4;
    uVar4 = param_1[1] - uVar4;
    *param_1 = uVar6;
    param_1[1] = uVar4;
    *param_2 = uVar1 - (uVar1 >> 5);
    if (uVar6 < 0x1000000) {
      *param_1 = uVar6 * 0x100;
      uVar6 = param_1[4];
      param_1[4] = uVar6 + 1;
      param_1[1] = (uint)*(byte *)(param_1[3] + uVar6) + uVar4 * 0x100;
    }
    uVar1 = param_2[1];
    uVar4 = (uint)uVar1 * (*param_1 >> 0xb);
    if (uVar4 <= param_1[1]) {
      uVar6 = 0x100;
      *param_1 = *param_1 - uVar4;
      param_1[1] = param_1[1] - uVar4;
      param_2[1] = uVar1 - (uVar1 >> 5);
      param_1[0x1a] = 0x12;
      param_2 = param_2 + 0x102;
      goto LAB_00092726;
    }
    *param_1 = uVar4;
    param_2[1] = uVar1 + (short)((int)(0x800 - (uint)uVar1) >> 5);
    uVar4 = 10;
    iVar2 = param_3 * 8 + 0x82;
  }
  param_2 = param_2 + iVar2;
  param_1[0x1a] = uVar4;
  uVar6 = 8;
LAB_00092726:
  uVar4 = 1;
  do {
    if (*param_1 < 0x1000000) {
      *param_1 = *param_1 << 8;
      uVar3 = param_1[4];
      param_1[4] = uVar3 + 1;
      param_1[1] = (uint)*(byte *)(param_1[3] + uVar3) + param_1[1] * 0x100;
    }
    uVar1 = param_2[uVar4];
    uVar5 = (uint)uVar1 * (*param_1 >> 0xb);
    uVar3 = uVar4 * 2;
    if (param_1[1] < uVar5) {
      *param_1 = uVar5;
      param_2[uVar4] = uVar1 + (short)((int)(0x800 - (uint)uVar1) >> 5);
    }
    else {
      uVar3 = uVar3 + 1;
      *param_1 = *param_1 - uVar5;
      param_1[1] = param_1[1] - uVar5;
      param_2[uVar4] = uVar1 - (uVar1 >> 5);
    }
    uVar4 = uVar3;
  } while (uVar3 < uVar6);
  param_1[0x1a] = uVar3 + (param_1[0x1a] - uVar6);
  return;
}
