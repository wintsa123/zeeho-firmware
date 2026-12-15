// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00268110、LAB_00268162，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002680cc
// 地址：0x2680cc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

byte * FUN_002680cc(int param_1,byte *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;

  iVar2 = *(int *)(param_1 + 0x14);
  uVar4 = *(uint *)(param_1 + 0x10);
  if (iVar2 == 0) {
    if (param_3 < 1) {
LAB_00268110:
      *(int *)(param_1 + 0x14) = iVar2;
      *(uint *)(param_1 + 0x10) = uVar4;
      return (byte *)0xffffff9c;
    }
    uVar4 = (uint)*param_2 | uVar4 << 8;
    if (uVar4 == 0x1b6) {
      pbVar5 = (byte *)0x1;
    }
    else {
      pbVar3 = param_2;
      do {
        pbVar5 = pbVar3;
        if (pbVar5 == param_2 + param_3 + -1) goto LAB_00268110;
        uVar4 = (uint)pbVar5[1] | uVar4 << 8;
        pbVar3 = pbVar5 + 1;
      } while (uVar4 != 0x1b6);
      pbVar5 = pbVar5 + (2 - (int)param_2);
    }
    if (param_3 <= (int)pbVar5) {
      iVar2 = 1;
      uVar4 = 0x1b6;
      goto LAB_00268110;
    }
    iVar2 = 1;
    uVar4 = param_2[(int)pbVar5] | 0x1b600;
    pbVar5 = param_2 + (int)pbVar5;
  }
  else {
    if (param_3 == 0) {
      return (byte *)0x0;
    }
    if (param_3 < 1) goto LAB_00268110;
    uVar1 = uVar4 << 8;
    uVar4 = *param_2 | uVar1;
    if (uVar1 == 0x100) {
      pbVar3 = (byte *)0x0;
      goto LAB_00268162;
    }
    pbVar5 = param_2;
  }
  do {
    pbVar3 = pbVar5 + (1 - (int)param_2);
    if (param_2 + param_3 + -1 == pbVar5) goto LAB_00268110;
    pbVar5 = pbVar5 + 1;
    uVar1 = uVar4 << 8;
    uVar4 = *pbVar5 | uVar1;
  } while (uVar1 != 0x100);
LAB_00268162:
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return pbVar3 + -3;
}
