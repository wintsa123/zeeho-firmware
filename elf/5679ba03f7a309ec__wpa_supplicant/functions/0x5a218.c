// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005a218
// 地址：0x5a218
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0005a218(byte *param_1,int param_2,int *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;

  memset(param_3,0,0x644);
  if (param_1 != (byte *)0x0) {
    pbVar3 = param_1;
    while (pbVar3 < param_1 + param_2) {
      iVar6 = *param_3;
      pbVar1 = pbVar3 + 1;
      uVar4 = (uint)*pbVar3;
      if (((int)(param_1 + param_2) - (int)pbVar1 < (int)uVar4) || (uVar4 < 0x18)) {
        return 0xffffffff;
      }
      pbVar5 = pbVar1 + uVar4;
      param_3[iVar6 * 8 + 1] = (int)pbVar1;
      param_3[iVar6 * 8 + 2] = (int)(pbVar3 + 7);
      *(byte *)(param_3 + iVar6 * 8 + 3) = pbVar3[0xd];
      *(ushort *)((int)param_3 + iVar6 * 0x20 + 0xe) = CONCAT11(pbVar3[0xe],pbVar3[0xf]);
      param_3[iVar6 * 8 + 4] = (int)(pbVar3 + 0x10);
      uVar4 = (uint)pbVar3[0x18];
      pbVar1 = pbVar3 + 0x19;
      if ((int)pbVar5 - (int)pbVar1 < (int)(uVar4 * 8)) {
        return 0xffffffff;
      }
      pbVar2 = pbVar1 + uVar4 * 8;
      *(byte *)(param_3 + iVar6 * 8 + 5) = pbVar3[0x18];
      param_3[iVar6 * 8 + 6] = (int)pbVar1;
      if ((int)pbVar5 - (int)pbVar2 < 4) {
        return 0xffffffff;
      }
      if (CONCAT11(pbVar1[uVar4 * 8],pbVar2[1]) != 0x1011) {
        return 0xffffffff;
      }
      uVar4 = (uint)CONCAT11(pbVar2[2],pbVar2[3]);
      if ((int)pbVar5 - (int)(pbVar2 + 4) < (int)uVar4) {
        return 0xffffffff;
      }
      param_3[iVar6 * 8 + 7] = (int)(pbVar2 + 4);
      if (0x1f < uVar4) {
        uVar4 = 0x20;
      }
      param_3[iVar6 * 8 + 8] = uVar4;
      *param_3 = iVar6 + 1;
      if (iVar6 + 1 == 0x32) {
        return 0xffffffff;
      }
      pbVar3 = pbVar5;
    }
  }
  return 0;
}
