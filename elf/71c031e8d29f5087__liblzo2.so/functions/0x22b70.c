// 功能：实现 _lzo_config_check：检查条件或比较数据并返回判断结果；调用 FUN_00022b6c、LZCOUNT，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_lzo_config_check
// 地址：0x22b70
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

int _lzo_config_check(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint extraout_r3;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 local_28;
  undefined4 local_24;

  local_24 = 0;
  local_28 = 0;
  pbVar5 = (byte *)FUN_00022b6c(&local_28);
  iVar12 = *(int *)pbVar5;
  local_28 = 0x2000001;
  piVar6 = (int *)FUN_00022b6c(&local_28,1,0x2000001,LZCOUNT((uint)*pbVar5));
  uVar10 = extraout_r3 >> 5 & (uint)(iVar12 == 0x80);
  if ((short)*piVar6 != 0x80) {
    uVar10 = 0;
  }
  if ((short)*piVar6 != -0x7e80) {
    uVar10 = 0;
  }
  if ((short)*piVar6 != -0x7e80) {
    uVar10 = 0;
  }
  if (*piVar6 != 0x80) {
    uVar10 = 0;
  }
  if (*piVar6 != -0x7c7d7e80) {
    uVar10 = 0;
  }
  if (*piVar6 != -0x7c7d7e80) {
    uVar10 = 0;
  }
  if ((short)*piVar6 != 0 || (short)*piVar6 != 0) {
    uVar10 = 0;
  }
  if (*piVar6 != 0 || *piVar6 != 0) {
    uVar10 = 0;
  }
  uVar7 = 0;
  if (uVar10 != 0) {
    iVar12 = 1;
    uVar7 = 0x1f;
    uVar10 = 0x1f;
    while( true ) {
      iVar12 = iVar12 << 1;
      uVar11 = uVar10 - 1;
      if (uVar7 != uVar10 || iVar12 == 0) break;
      uVar7 = LZCOUNT(iVar12);
      uVar10 = uVar11;
    }
    if (uVar7 == uVar10) {
      iVar12 = 0;
      iVar8 = 0;
      uVar10 = 1;
      do {
        uVar9 = uVar10 << 1;
        bVar2 = (byte)uVar9;
        bVar3 = (byte)((uVar10 & 0x7fffffff) >> 7);
        bVar4 = (byte)((uVar10 & 0x7fffffff) >> 0xf);
        bVar1 = (byte)((uVar10 & 0x7fffffff) >> 0x17);
        if (uVar9 == 0) {
          uVar11 = 0;
        }
        uVar7 = (uint)(iVar12 == iVar8);
        iVar12 = LZCOUNT((uint)(byte)(((((((bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) << 1 |
                                         bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                       bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                         0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                                 bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                               bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                             bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                         (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1
                                          ) << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                       bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) <<
                         8 | (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                              bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                            bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                          bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
        if (uVar9 != 0) {
          uVar11 = uVar7;
        }
        iVar8 = iVar8 + 1;
        uVar10 = uVar9;
      } while (uVar11 != 0);
    }
    else {
      uVar7 = 0;
    }
  }
  return uVar7 - 1;
}
