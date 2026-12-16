// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f790，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f8a6
// 地址：0x1f8a6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0001f8a6(byte *param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined8 uVar5;

  pbVar1 = param_1;
  do {
    do {
      do {
        pbVar4 = pbVar1;
        pbVar1 = pbVar4 + 1;
      } while (*pbVar4 == 0x3a);
    } while (*pbVar4 - 0x2d < 2);
    iVar2 = FUN_0001f790();
    if (iVar2 < 0) {
      return -1;
    }
    uVar5 = FUN_0001f790(pbVar4[1]);
    pbVar3 = (byte *)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 < 0) {
      return -1;
    }
    *pbVar3 = (byte)uVar5 | (byte)(iVar2 << 4);
    pbVar1 = pbVar4 + 2;
  } while (pbVar3 + 1 != (byte *)(param_2 + 6));
  return (int)(pbVar4 + 2) - (int)param_1;
}
