// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，操作全局量 LAB_00017634、LAB_000175fe，根据条件分支处理，包含循环遍历。
// 名称：FUN_000175d8
// 地址：0x175d8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

byte FUN_000175d8(byte *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;

  uVar6 = (uint)*param_1;
  if (uVar6 == 0x2d) {
    uVar9 = 1;
LAB_00017634:
    pbVar4 = param_1 + 1;
    uVar6 = (uint)*pbVar4;
    if (uVar6 != 0x30) goto LAB_000175fe;
    uVar6 = (uint)param_1[2];
  }
  else {
    if (uVar6 == 0x2b) {
      uVar9 = 0;
      goto LAB_00017634;
    }
    pbVar4 = param_1;
    if (uVar6 != 0x30) {
      uVar9 = 0;
      goto LAB_000175fe;
    }
    uVar6 = (uint)param_1[1];
    if ((uVar6 & 0xdf) == 0x58) {
      uVar7 = (uint)param_1[2];
      uVar9 = (byte)(&DAT_000841c0)[uVar7] & 8;
      if (((&DAT_000841c0)[uVar7] & 8) != 0) {
        param_1 = param_1 + 2;
        if (uVar7 == 0x30) {
          do {
            param_1 = param_1 + 1;
            uVar7 = (uint)*param_1;
          } while (uVar7 == 0x30);
          uVar6 = (byte)(&DAT_000841c0)[uVar7] & 8;
          if (((&DAT_000841c0)[uVar7] & 8) == 0) goto LAB_000176ec;
        }
        pbVar4 = param_1 + 8;
        uVar6 = 0;
        while( true ) {
          uVar9 = uVar7 + ((int)(uVar7 << 0x19) >> 0x1f) * -9;
          param_1 = param_1 + 1;
          uVar7 = (uint)*param_1;
          uVar6 = (uVar9 & 0xf) + uVar6 * 0x10;
          if (((&DAT_000841c0)[uVar7] & 8) == 0) break;
          if (pbVar4 == param_1) {
            return 0;
          }
        }
        if ((int)uVar6 < 0) {
          return (&DAT_000841c0)[uVar7] & 8;
        }
LAB_000176ec:
        *param_2 = uVar6;
        return 1;
      }
    }
    else {
      uVar9 = 0;
    }
  }
  pbVar4 = pbVar4 + 1;
  while (uVar6 == 0x30) {
    pbVar4 = pbVar4 + 1;
    uVar6 = (uint)*pbVar4;
  }
LAB_000175fe:
  pbVar5 = pbVar4 + 10;
  uVar7 = 0;
  iVar8 = 0;
  while (uVar6 = uVar6 - 0x30, uVar6 < 10) {
    bVar10 = CARRY4(uVar7,uVar7);
    uVar1 = uVar7 * 2;
    bVar11 = CARRY4(uVar7 * 4,uVar7);
    uVar3 = uVar7 * 5;
    uVar2 = uVar7 * 10;
    uVar7 = uVar2 + uVar6;
    iVar8 = (iVar8 * 5 + (uint)bVar10 * 2 + (uint)CARRY4(uVar1,uVar1) + (uint)bVar11) * 2 +
            (uint)CARRY4(uVar3,uVar3) + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar2,uVar6);
    if (pbVar5 == pbVar4) {
      return 0;
    }
    pbVar4 = pbVar4 + 1;
    uVar6 = (uint)*pbVar4;
  }
  if ((int)(uint)(uVar7 - uVar9 < 0x80000000) <= (int)(iVar8 - (uint)(uVar7 < uVar9))) {
    return 0;
  }
  if (uVar9 != 0) {
    uVar7 = -uVar7;
  }
  *param_2 = uVar7;
  return 1;
}
