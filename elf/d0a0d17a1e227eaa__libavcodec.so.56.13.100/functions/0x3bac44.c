// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x1010101。
// 名称：FUN_003bac44
// 地址：0x3bac44
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003bac44(undefined4 *param_1,int param_2,byte *param_3,byte *param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;

  iVar2 = 0x20;
  iVar3 = (uint)*param_3 + (uint)param_3[1] + (uint)param_3[2] + (uint)param_3[3] + (uint)param_3[4]
          + (uint)param_3[5] + (uint)param_3[6] + (uint)param_3[7] + (uint)param_3[8] +
          (uint)param_3[9] + (uint)param_3[10] + (uint)param_3[0xb] + (uint)param_3[0xc] +
          (uint)param_3[0xd] + (uint)param_3[0xe] + (uint)param_3[0xf] + (uint)param_3[0x10] +
          (uint)param_3[0x11] + (uint)param_3[0x12] + (uint)param_3[0x13] + (uint)param_3[0x14] +
          (uint)param_3[0x15] + (uint)param_3[0x16] + (uint)param_3[0x17] + (uint)param_3[0x18] +
          (uint)param_3[0x19] + (uint)param_3[0x1a] + (uint)param_3[0x1b] + (uint)param_3[0x1c] +
          (uint)param_3[0x1d] + (uint)param_3[0x1e] + (uint)param_3[0x1f] + (uint)*param_4 +
          (uint)param_4[1] + (uint)param_4[2] + (uint)param_4[3] + (uint)param_4[4] +
          (uint)param_4[5] + (uint)param_4[6] + (uint)param_4[7] + (uint)param_4[8] +
          (uint)param_4[9] + (uint)param_4[10] + (uint)param_4[0xb] + (uint)param_4[0xc] +
          (uint)param_4[0xd] + (uint)param_4[0xe] + (uint)param_4[0xf] + (uint)param_4[0x10] +
          (uint)param_4[0x11] + (uint)param_4[0x12] + (uint)param_4[0x13] + (uint)param_4[0x14] +
          (uint)param_4[0x15] + (uint)param_4[0x16] + (uint)param_4[0x17] + (uint)param_4[0x18] +
          (uint)param_4[0x19] + (uint)param_4[0x1a] + (uint)param_4[0x1b] + (uint)param_4[0x1c] +
          (uint)param_4[0x1d] + (uint)param_4[0x1e] + (uint)param_4[0x1f] + 0x20;
  uVar4 = iVar3 >> 6;
  lVar1 = (ulonglong)uVar4 * 0x1010101;
  uVar5 = (undefined4)lVar1;
  iVar3 = (uVar4 + (iVar3 >> 0x1f)) * 0x1010101 + (int)((ulonglong)lVar1 >> 0x20);
  do {
    iVar2 = iVar2 + -1;
    *param_1 = uVar5;
    param_1[1] = iVar3;
    param_1[2] = uVar5;
    param_1[3] = iVar3;
    param_1[4] = uVar5;
    param_1[5] = iVar3;
    param_1[6] = uVar5;
    param_1[7] = iVar3;
    param_1 = (undefined4 *)((int)param_1 + param_2);
  } while (iVar2 != 0);
  return;
}
