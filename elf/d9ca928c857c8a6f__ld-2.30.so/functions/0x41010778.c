// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_41012bb8、FUN_41012010、FUN_41011de0、FUN_41011e98、FUN_41011cd4，使用字符串 "/proc/sys/kernel/osrelease"，并访问全局量 DAT_41028a80，根据条件分支处理。
// 名称：FUN_41010778
// 地址：0x41010778
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41010778(void)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte abStack_1f0 [64];
  undefined1 auStack_1b0 [130];
  byte local_12e [266];

  piVar4 = DAT_41028a80;
  if (DAT_41028a80 != (int *)0x0) {
    uVar2 = *(ushort *)(DAT_41028a80 + 0x57);
    piVar8 = (int *)DAT_41028a80[0x55];
    if (uVar2 != 0) {
      uVar9 = 0;
      do {
        if (*piVar8 == 4) {
          uVar10 = piVar8[5];
          piVar7 = (int *)(piVar8[2] + *piVar4);
          if (0xc < uVar10) {
            iVar11 = 0xc - (int)piVar7;
            do {
              iVar5 = FUN_41012bb8(piVar7,&DAT_410149c0,0x14);
              if (iVar5 == 0) {
                return piVar7[5];
              }
              piVar7 = (int *)((int)piVar7 +
                              (*piVar7 + 3U & 0xfffffffc) + (piVar7[1] + 3U & 0xfffffffc) + 0xc);
            } while ((uint)((int)piVar7 + iVar11) < uVar10);
          }
        }
        uVar9 = uVar9 + 1;
        piVar8 = piVar8 + 8;
      } while (uVar2 != uVar9);
    }
  }
  iVar11 = FUN_41012010(auStack_1b0);
  pbVar6 = local_12e;
  if (iVar11 != 0) {
    iVar11 = FUN_41011de0("/proc/sys/kernel/osrelease",0);
    if (-1 < iVar11) {
      iVar5 = FUN_41011e98(iVar11,abStack_1f0,0x40);
      FUN_41011cd4(iVar11);
      if (0 < iVar5) {
        if (0x3e < iVar5) {
          iVar5 = 0x3f;
        }
        abStack_1f0[iVar5] = 0;
        pbVar6 = abStack_1f0;
        goto LAB_4101080a;
      }
    }
    return 0xffffffff;
  }
LAB_4101080a:
  iVar11 = 0;
  uVar9 = 0;
  do {
    uVar10 = *pbVar6 - 0x30;
    if (9 < (uVar10 & 0xff)) {
LAB_41010858:
      return uVar9 << ((3 - iVar11) * 8 & 0xffU);
    }
    bVar1 = pbVar6[1];
    pbVar6 = pbVar6 + 1;
    while( true ) {
      uVar3 = bVar1 - 0x30;
      if (9 < (uVar3 & 0xff)) break;
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
      uVar10 = uVar10 * 10 + uVar3;
    }
    iVar11 = iVar11 + 1;
    uVar9 = uVar10 | uVar9 << 8;
    pbVar6 = pbVar6 + 1;
    if (bVar1 != 0x2e) {
      if (iVar11 == 3) {
        return uVar9;
      }
      goto LAB_41010858;
    }
    if (iVar11 == 3) {
      return uVar9;
    }
  } while( true );
}
