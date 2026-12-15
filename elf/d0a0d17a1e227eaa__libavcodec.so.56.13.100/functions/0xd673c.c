// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000d676c，根据条件分支处理，返回处理结果。
// 名称：FUN_000d673c
// 地址：0xd673c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_000d673c(int *param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;

  uVar2 = param_1[2];
  uVar5 = uVar2 & 7;
  iVar8 = *param_1;
  uVar7 = uVar2 >> 3;
  uVar6 = param_1[4];
  uVar4 = -((int)(((uint)*(byte *)(iVar8 + uVar7) << uVar5) << 0x18) >> 0x1f);
  if ((int)uVar2 < (int)uVar6) {
    uVar3 = uVar2 + 1;
    param_1[2] = uVar3;
    if (uVar4 != 0) {
      uVar7 = uVar3 >> 3;
      uVar5 = uVar3 & 7;
      pbVar1 = (byte *)(iVar8 + uVar7);
      if ((int)uVar3 < (int)uVar6) {
        uVar2 = uVar2 + 2;
        uVar7 = uVar2 >> 3;
      }
      else {
        uVar2 = uVar3;
      }
      uVar4 = (uint)*pbVar1 << uVar5;
      if ((int)uVar3 < (int)uVar6) {
        uVar5 = uVar2 & 7;
      }
      uVar4 = (uVar4 & 0xff) >> 7;
LAB_000d676c:
      param_1[2] = uVar2;
      uVar7 = *(uint *)(iVar8 + uVar7);
      if (uVar4 == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = -0x11;
      }
      if (uVar2 + 4 <= uVar6) {
        uVar6 = uVar2 + 4;
      }
      param_1[2] = uVar6;
      return iVar8 + 1 +
             (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
               uVar7 >> 0x18) << uVar5) >> 0x1c);
    }
  }
  else if (uVar4 != 0) goto LAB_000d676c;
  return uVar4;
}
