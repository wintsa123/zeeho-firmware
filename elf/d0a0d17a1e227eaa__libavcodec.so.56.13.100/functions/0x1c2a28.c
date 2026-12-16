// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00、SignedSaturate、SignedDoesSaturate，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001c2a28
// 地址：0x1c2a28
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
FUN_001c2a28(ushort *param_1,ushort *param_2,ushort *param_3,ushort *param_4,int param_5,int param_6
            ,int param_7,int param_8,int param_9,int param_10,int param_11,int param_12)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  byte bVar5;
  bool bVar6;

  param_7 = param_8 * 0xc4 + param_9 * 4 + param_7;
  param_10 = param_11 * 0xc4 + param_12 * 4 + param_10;
  if (*(int *)(param_7 + 0x80) != *(int *)(param_10 + 0x80)) {
    *param_1 = 0;
    *param_2 = 0;
    return 0;
  }
  param_5 = param_5 - *(int *)(param_10 + 0x40);
  param_6 = param_6 - *(int *)(param_7 + 0x40);
  if (param_5 == param_6 || (*(int *)(param_7 + 0x80) != 0 || param_5 == 0)) {
    *param_1 = *param_3;
    *param_2 = *param_4;
    return 1;
  }
  bVar3 = (byte)param_5;
  if ((param_5 + 0x80U & 0xffffff00) != 0) {
    bVar3 = (byte)(param_5 >> 0x1f) ^ 0x7f;
  }
  bVar6 = (param_6 + 0x80U & 0xffffff00) != 0;
  if (bVar6) {
    bVar5 = (byte)(param_6 >> 0x1f);
  }
  else {
    param_7 = (int)(char)param_6;
    bVar5 = 0;
  }
  if (bVar6) {
    param_7 = (int)(char)(bVar5 ^ 0x7f);
  }
  iVar2 = (int)(char)bVar3 / 2;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  iVar2 = FUN_003e7d00(iVar2 + 0x4000);
  iVar2 = param_7 * iVar2 + 0x20 >> 6;
  iVar1 = SignedSaturate(iVar2,0xc);
  SignedDoesSaturate(iVar2,0xc);
  iVar2 = (iVar1 * (short)*param_3 + 0x7f) - (iVar1 * (short)*param_3 >> 0x1f);
  uVar4 = (ushort)((uint)iVar2 >> 8);
  if (((iVar2 >> 8) + 0x8000U & 0xffff0000) != 0) {
    uVar4 = (ushort)(iVar2 >> 0x1f) ^ 0x7fff;
  }
  *param_1 = uVar4;
  iVar2 = (iVar1 * (short)*param_4 + 0x7f) - (iVar1 * (short)*param_4 >> 0x1f);
  uVar4 = (ushort)((uint)iVar2 >> 8);
  if (((iVar2 >> 8) + 0x8000U & 0xffff0000) != 0) {
    uVar4 = (ushort)(iVar2 >> 0x1f) ^ 0x7fff;
  }
  *param_2 = uVar4;
  return 1;
}
