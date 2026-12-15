// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memset、NAN、lrint、VectorSignedToFloat，操作全局量 LAB_000877c4、UNK_00099478，根据条件分支处理，包含循环遍历。
// 名称：FUN_000876a0
// 地址：0x876a0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000876a0(undefined4 param_1,void *param_2,double *param_3,double *param_4,int param_5,
                 undefined4 param_6,void *param_7)

{
  uint uVar1;
  byte bVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  double *pdVar7;
  undefined4 uVar8;
  double *pdVar9;
  double *pdVar10;
  int iVar11;
  undefined4 *puVar12;
  void *__s;
  void *pvVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint in_fpscr;
  uint uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double *local_fd8;
  double *local_fd4;
  double *local_fd0;
  double *local_fbc;
  double adStack_fb8 [240];
  undefined1 auStack_838 [1712];
  undefined4 local_188 [8];
  undefined4 auStack_168 [2];
  undefined *local_160;
  double local_158;
  double dStack_150;
  long local_148;
  double *local_144;
  int local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined1 auStack_130 [160];
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  int local_6c;

  local_138 = 0;
  local_140 = param_5;
  local_148 = 0;
  local_6c = __stack_chk_guard;
  memcpy(adStack_fb8,param_2,0x5f0);
  puVar3 = local_188;
  puVar15 = (undefined4 *)((int)param_2 + 0x5f0);
  do {
    puVar14 = puVar15;
    puVar12 = puVar3;
    puVar15 = puVar14 + 4;
    uVar5 = puVar14[1];
    uVar6 = puVar14[2];
    uVar8 = puVar14[3];
    *puVar12 = *puVar14;
    puVar12[1] = uVar5;
    puVar12[2] = uVar6;
    puVar12[3] = uVar8;
    puVar3 = puVar12 + 4;
  } while (puVar15 != (undefined4 *)((int)param_2 + 0x610));
  uVar5 = puVar14[5];
  puVar12[4] = *puVar15;
  puVar12[5] = uVar5;
  if (param_5 == 3) {
    local_90 = 0;
    local_8c = 0;
    local_88 = 0;
    local_84 = 0;
    local_80 = 0;
    local_7c = 0;
    local_78 = 0;
    local_74 = 0;
    memset(auStack_130,0,0xa0);
    __s = param_7;
    do {
      pvVar13 = (void *)((int)__s + 0x840);
      memset(__s,0,0x840);
      __s = pvVar13;
    } while (pvVar13 != (void *)((int)param_7 + 0x2100));
    dVar17 = *param_3;
    dVar20 = *(double *)((int)param_2 + 0x618);
    dVar18 = *(double *)((int)param_2 + 0x620);
    uVar16 = in_fpscr & 0xfffffff;
    if ((dVar20 * 1.5 < dVar17) || (dVar17 < dVar20 * 0.67)) {
      dVar18 = *param_4;
      local_90 = 0;
      local_8c = 0x3ff00000;
      dVar20 = dVar17;
    }
  }
  else {
    if (param_5 == 1) {
      pdVar10 = param_4;
      do {
        *pdVar10 = *pdVar10 * -1.3;
        pdVar10 = pdVar10 + 1;
      } while (pdVar10 != param_4 + 4);
    }
    dVar17 = *param_3;
    dVar20 = *(double *)((int)param_2 + 0x618);
    dVar18 = *(double *)((int)param_2 + 0x620);
    dVar19 = dVar20 * 1.5;
    uVar1 = in_fpscr & 0xfffffff | (uint)(dVar17 < dVar19) << 0x1f |
            (uint)(dVar17 == dVar19) << 0x1e;
    uVar16 = uVar1 | (uint)(NAN(dVar17) || NAN(dVar19)) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar16 >> 0x1c) & 1)) {
      dVar19 = dVar20 * 0.67;
      uVar1 = in_fpscr & 0xfffffff | (uint)(dVar19 < dVar17) << 0x1f |
              (uint)(dVar19 == dVar17) << 0x1e;
      uVar16 = uVar1 | (uint)(NAN(dVar19) || NAN(dVar17)) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar16 >> 0x1c) & 1)) {
        goto LAB_000877c4;
      }
    }
    dVar18 = *param_4;
    dVar20 = dVar17;
  }
LAB_000877c4:
  local_fbc = (double *)((int)param_2 + 0x620);
  local_fd8 = (double *)0x0;
  local_13c = 0xc;
  local_fd4 = param_3;
  local_fd0 = param_4;
  do {
    iVar11 = 5;
    dVar17 = *local_fd4;
    local_fd4 = local_fd4 + 1;
    dVar19 = *local_fd0;
    local_fd0 = local_fd0 + 1;
    local_144 = local_fd8;
    dStack_150 = dVar20;
    local_158 = dVar18;
    do {
      dStack_150 = (dVar17 - dVar20) / 5.0 + dStack_150;
      local_158 = (dVar19 - dVar18) / 5.0 + local_158;
      local_148 = lrint(dStack_150 + 1.5 + 0.5);
      dVar21 = (double)VectorSignedToFloat(local_148,(byte)(uVar16 >> 0x16) & 3);
      lVar4 = lrint((dVar21 - (dStack_150 + 1.5)) * 8.0 - 0.5);
      pdVar10 = local_144;
      local_160 = &UNK_00099478 + lVar4 * 0x48;
      if (local_140 == 3) {
        pdVar7 = adStack_fb8 + (int)((int)local_144 + 0x1e5);
        dVar21 = *pdVar7 + 0.2;
        uVar1 = uVar16 & 0xfffffff | (uint)(dVar21 < 1.0) << 0x1f | (uint)(dVar21 == 1.0) << 0x1e;
        uVar16 = uVar1 | (uint)NAN(dVar21) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar16 >> 0x1c) & 1)) {
          dVar21 = 1.0;
        }
        pdVar9 = local_144;
        if (0 < (int)local_144) {
          pdVar9 = adStack_fb8 + (int)((int)local_144 + 0x1e4);
        }
        *pdVar7 = dVar21;
        if (0 < (int)pdVar10) {
          *pdVar9 = *pdVar9 - 0.2;
        }
      }
      FUN_00087348(param_1,adStack_fb8,param_6,param_7);
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    local_fd8 = (double *)((int)local_fd8 + 1);
    dVar20 = dVar17;
    dVar18 = dVar19;
  } while (local_fd8 != (double *)&DAT_00000004);
  if (param_5 != 3) {
    memcpy(param_2,auStack_838,0x5f0);
    puVar3 = local_188;
    puVar15 = (undefined4 *)((int)param_2 + 0x5f0);
    do {
      puVar14 = puVar15;
      puVar12 = puVar3;
      uVar5 = puVar12[1];
      uVar6 = puVar12[2];
      uVar8 = puVar12[3];
      *puVar14 = *puVar12;
      puVar14[1] = uVar5;
      puVar14[2] = uVar6;
      puVar14[3] = uVar8;
      puVar3 = puVar12 + 4;
      puVar15 = puVar14 + 4;
    } while (puVar12 + 4 != auStack_168);
    uVar5 = puVar12[5];
    puVar14[4] = puVar12[4];
    puVar14[5] = uVar5;
    *(double *)((int)param_2 + 0x618) = dVar17;
    *local_fbc = dVar19;
    if (1 < param_5 - 2U) goto LAB_00087950;
  }
  local_144 = (double *)0x3;
  local_13c = 0x18;
  FUN_00087348(param_1,adStack_fb8,param_6,param_7);
LAB_00087950:
  if (local_6c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
