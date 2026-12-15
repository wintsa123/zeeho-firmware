// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_00222cfc
// 地址：0x222cfc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00222cfc(int param_1,undefined1 *param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;

  pbVar1 = (byte *)(param_1 + 0x10);
  do {
    iVar3 = (param_1 + 0x10) - (int)pbVar1;
    pbVar1 = pbVar1 + -1;
    pbVar2 = pbVar1 + (-7 - param_1);
    *param_2 = (char)((int)(iVar3 * (uint)*pbVar1 + (int)pbVar2 * (uint)*(byte *)(param_1 + 0x11) +
                           4) >> 3);
    param_2[1] = (char)((int)(iVar3 * (uint)*pbVar1 + (int)pbVar2 * (uint)*(byte *)(param_1 + 0x12)
                             + 4) >> 3);
    param_2[2] = (char)((int)(iVar3 * (uint)*pbVar1 + (int)pbVar2 * (uint)*(byte *)(param_1 + 0x13)
                             + 4) >> 3);
    param_2[3] = (char)((int)(iVar3 * (uint)*pbVar1 + (int)pbVar2 * (uint)*(byte *)(param_1 + 0x14)
                             + 4) >> 3);
    param_2[4] = (char)((int)(iVar3 * (uint)*pbVar1 + (int)pbVar2 * (uint)*(byte *)(param_1 + 0x15)
                             + 4) >> 3);
    param_2[5] = (char)((int)(iVar3 * (uint)*pbVar1 + (int)pbVar2 * (uint)*(byte *)(param_1 + 0x16)
                             + 4) >> 3);
    param_2[6] = (char)((int)(iVar3 * (uint)*pbVar1 + (int)pbVar2 * (uint)*(byte *)(param_1 + 0x17)
                             + 4) >> 3);
    param_2[7] = (char)((int)(iVar3 * (uint)*pbVar1 + (int)pbVar2 * (uint)*(byte *)(param_1 + 0x18)
                             + 4) >> 3);
    param_2 = param_2 + param_3;
  } while ((byte *)(param_1 + 8) != pbVar1);
  return;
}
