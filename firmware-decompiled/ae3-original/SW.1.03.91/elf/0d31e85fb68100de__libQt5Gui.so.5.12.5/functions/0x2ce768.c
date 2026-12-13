// 功能：功能未能确认；可见对 QPainterPath::isEmpty、QTransform::QTransform 的调用。
// rea decompile_all
// name: FUN_002ce768
// address: 0x2ce768
// body: available
// range: 0x2ce768-0x2cf483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ce768(long param_1,QPainterPath *param_2,int param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ushort uVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char cVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ulong uVar16;
  void *pvVar17;
  long lVar18;
  undefined4 *puVar19;
  ushort *puVar20;
  ulong uVar21;
  void *pvVar22;
  long lVar23;
  undefined4 *puVar24;
  uint uVar25;
  ushort *puVar26;
  int *piVar27;
  void *pvVar28;
  int *piVar29;
  long lVar30;
  undefined8 *puVar31;
  undefined8 *puVar32;
  void *pvVar33;
  ushort *puVar34;
  undefined8 uVar35;
  int iVar36;
  bool bVar37;
  int iVar38;
  uint *__src;
  double dVar39;
  undefined2 local_2b38;
  undefined8 local_2ae8;
  undefined8 local_2ae0;
  int local_2ad8;
  int iStack_2ad4;
  int local_2ad0;
  int local_2acc;
  undefined8 local_2ac8;
  void *local_2ac0;
  undefined8 local_2ab8;
  void *local_2ab0;
  QTransform aQStack_2aa8 [88];
  undefined8 local_2a50;
  undefined1 *local_2a48;
  undefined1 auStack_2a40 [256];
  undefined8 local_2940;
  undefined1 *local_2938;
  undefined1 local_2930 [256];
  undefined8 local_2830;
  undefined8 local_2828;
  undefined4 local_2820 [512];
  undefined8 local_2020;
  undefined8 local_2018;
  undefined4 local_2010 [512];
  undefined8 local_1810;
  undefined4 *local_1808;
  undefined4 auStack_1800 [1536];
  
  if ((param_1 == 0) || (*(long *)(param_1 + 0x18) == 0)) {
    return;
  }
  cVar12 = QPainterPath::isEmpty(param_2);
  if (cVar12 == '\0') {
    uVar5 = *(uint *)(param_1 + 8);
    iVar6 = *(int *)(param_1 + 0xc);
    QTransform::QTransform(aQStack_2aa8);
    QTransform::translate(aQStack_2aa8,(double)param_4,(double)param_4);
    iVar13 = uVar5 * iVar6;
    QTransform::scale(aQStack_2aa8,1.0 / (double)param_3,1.0 / (double)param_3);
    local_2ac8 = 0;
    local_2ac0 = (void *)0x0;
    local_2ab8 = 0;
    local_2ab0 = (void *)0x0;
    FUN_0037d2d4(param_2,&local_2ab8,&local_2ac8,aQStack_2aa8);
    uVar16 = (long)iVar13 << 2;
    if (0x1ffffffffffffffe < (ulong)(long)iVar13) {
      uVar16 = 0xffffffffffffffff;
    }
    pvVar17 = operator_new__(uVar16);
    pvVar28 = local_2ab0;
    pvVar33 = local_2ac0;
    for (lVar18 = 0; (int)lVar18 < iVar13; lVar18 = lVar18 + 1) {
      *(undefined4 *)((long)pvVar17 + lVar18 * 4) = 0x7f80;
    }
    local_2828 = local_2820;
    local_2830 = 0x100;
    puVar24 = local_2828;
    while (puVar19 = puVar24, local_2828 != puVar19) {
      puVar24 = puVar19 + -2;
      if (puVar24 != (undefined4 *)0x0) {
        *puVar24 = 0;
        puVar19[-1] = 0;
      }
    }
    local_2018 = local_2010;
    local_2020 = 0x100;
    puVar24 = local_2018;
    while (puVar19 = puVar24, local_2018 != puVar19) {
      puVar24 = puVar19 + -2;
      if (puVar24 != (undefined4 *)0x0) {
        *puVar24 = 0;
        puVar19[-1] = 0;
      }
    }
    local_2a48 = auStack_2a40;
    local_2a50 = 0x100;
    local_2940 = 0x100;
    iVar13 = local_2ac8._4_4_;
    local_2938 = local_2930;
    if (iVar6 < 0x81) {
      local_1808 = auStack_1800;
      local_1810 = CONCAT44(iVar6,0x80);
    }
    else {
      local_1810._4_4_ = iVar6;
      local_1808 = malloc((long)iVar6 * 0x30);
      local_1810 = CONCAT44(local_1810._4_4_,iVar6);
    }
    puVar24 = local_1808 + (long)iVar6 * 0xc;
    while (puVar19 = puVar24, local_1808 != puVar19) {
      puVar24 = puVar19 + -0xc;
      if (puVar24 != (undefined4 *)0x0) {
        *puVar24 = 0x10;
        puVar19[-0xb] = 0;
        *(undefined4 **)(puVar19 + -10) = puVar19 + -8;
      }
    }
    uVar4 = 0;
    for (uVar16 = 1; (int)uVar16 < iVar13; uVar16 = (ulong)((int)uVar16 + 1)) {
      uVar21 = -(uVar16 >> 0x1f) & 0xfffffffc00000000 | uVar16 << 2;
      uVar25 = *(uint *)((long)pvVar33 + uVar21);
      if (uVar25 == 0xffffffff) {
        uVar2 = (int)uVar16 + 1;
        uVar16 = (ulong)uVar2;
        uVar25 = *(uint *)((long)pvVar33 + (long)(int)uVar4 * 4);
        uVar4 = uVar2;
      }
      piVar1 = (int *)((long)pvVar28 + (ulong)uVar25 * 8);
      piVar29 = (int *)((long)pvVar28 + (ulong)*(uint *)((long)pvVar33 + (uVar21 - 4)) * 8);
      piVar27 = piVar1;
      if (piVar29[1] <= piVar1[1]) {
        piVar27 = piVar29;
        piVar29 = piVar1;
      }
      iVar38 = piVar27[1];
      iVar14 = iVar38 >> 8;
      iVar15 = piVar29[1] >> 8;
      if (iVar14 < 0) {
        iVar14 = 0;
      }
      if (iVar6 < iVar15) {
        iVar15 = iVar6;
      }
      if (iVar14 < iVar15) {
        iVar10 = piVar29[1] - iVar38;
        iVar11 = *piVar29 - *piVar27;
        iVar9 = 0;
        if (iVar10 != 0) {
          iVar9 = (iVar11 * 0x100) / iVar10;
        }
        iVar36 = 0;
        if (iVar10 != 0) {
          iVar36 = (((iVar14 * 0x100 + 0xff) - iVar38) * iVar11) / iVar10;
        }
        lVar18 = (long)iVar14 * 0x30;
        iVar36 = iVar36 + *piVar27;
        do {
          if ((uint)(iVar36 >> 8) < uVar5) {
            puVar3 = (uint *)((long)local_1808 + lVar18);
            uVar25 = puVar3[1];
            if (uVar25 == *(uint *)((long)local_1808 + lVar18)) {
              uVar2 = uVar25 * 2;
              __src = *(uint **)(puVar3 + 2);
              if (uVar25 != uVar2) {
                if ((int)uVar2 < 0x11) {
                  *(uint **)(puVar3 + 2) = puVar3 + 4;
                  *puVar3 = 0x10;
                }
                else {
                  pvVar22 = malloc(-(ulong)((uVar25 & 0x7fffffff) >> 0x1e) & 0xfffffffe00000000 |
                                   (ulong)uVar2 << 1);
                  *(void **)(puVar3 + 2) = pvVar22;
                  *puVar3 = uVar2;
                }
                puVar3[1] = 0;
                memcpy(*(void **)(puVar3 + 2),__src,
                       -(ulong)(uVar25 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar25 << 1);
              }
              puVar3[1] = uVar25;
              if ((__src != puVar3 + 4) && (__src != *(uint **)(puVar3 + 2))) {
                free(__src);
              }
              puVar3[1] = uVar25;
            }
            uVar25 = puVar3[1];
            local_2b38 = (undefined2)((uint)iVar36 >> 8);
            puVar3[1] = uVar25 + 1;
            *(undefined2 *)(*(long *)(puVar3 + 2) + (long)(int)uVar25 * 2) = local_2b38;
          }
          lVar18 = lVar18 + 0x30;
          iVar36 = iVar36 + iVar9;
        } while (((ulong)(uint)((iVar15 + -1) - iVar14) + (long)iVar14) * 0x30 + 0x30 != lVar18);
      }
    }
    pvVar28 = pvVar17;
    for (lVar18 = 0; (int)lVar18 < iVar6; lVar18 = lVar18 + 1) {
      puVar26 = *(ushort **)(local_1808 + lVar18 * 0xc + 2);
      iVar14 = local_1808[lVar18 * 0xc + 1];
      puVar20 = puVar26;
      for (iVar13 = 1; iVar13 < iVar14; iVar13 = iVar13 + 1) {
        uVar7 = puVar20[1];
        puVar34 = puVar20;
        iVar15 = iVar13;
        do {
          if (*puVar34 <= uVar7) break;
          puVar34[1] = *puVar34;
          iVar15 = iVar15 + -1;
          puVar34 = puVar34 + -1;
        } while (iVar15 != 0);
        puVar26[iVar15] = uVar7;
        puVar20 = puVar20 + 1;
      }
      for (lVar23 = 0; iVar13 = (int)lVar23, iVar13 + 1 < iVar14; lVar23 = lVar23 + 2) {
        uVar8 = puVar26[lVar23];
        uVar7 = puVar26[lVar23 + 1];
        for (lVar30 = 0; ((uint)uVar8 + (int)lVar30 & 0xffff) < (uint)uVar7; lVar30 = lVar30 + 1) {
          *(undefined4 *)((long)pvVar28 + lVar30 * 4 + (ulong)uVar8 * 4) = 0xffff8080;
        }
      }
      if (iVar13 < iVar14) {
        for (uVar16 = (ulong)puVar26[iVar13]; (int)uVar16 < (int)uVar5; uVar16 = uVar16 + 1) {
          *(undefined4 *)((long)pvVar28 + uVar16 * 4) = 0xffff8080;
        }
      }
      pvVar28 = (void *)((long)pvVar28 + (long)(int)uVar5 * 4);
    }
    puVar24 = local_1808 + (long)local_1810._4_4_ * 0xc;
    while (puVar24 != local_1808) {
      if (*(undefined4 **)(puVar24 + -10) != puVar24 + -8) {
        free(*(undefined4 **)(puVar24 + -10));
      }
      puVar24 = puVar24 + -0xc;
    }
    if (puVar24 != auStack_1800) {
      free(puVar24);
    }
    iVar13 = 0;
    while (iVar13 < local_2ac8._4_4_) {
      FUN_002d19c8(&local_2830);
      FUN_002d19c8(&local_2020);
      iVar14 = (int)local_2940;
      if ((int)local_2940 < 0) {
        iVar14 = 0;
      }
      FUN_002d1a64(&local_2940,0,iVar14);
      lVar23 = (long)iVar13;
      lVar18 = lVar23;
      do {
        iVar14 = (int)lVar18;
        iVar13 = iVar14 + 1;
        lVar30 = lVar18 * 4;
        lVar18 = lVar18 + 1;
      } while (*(int *)((long)pvVar33 + lVar30) != -1);
      iVar15 = iVar14 + -1;
      for (; pvVar28 = local_2ab0, iVar38 = (int)lVar23, iVar38 < iVar14; lVar23 = lVar23 + 1) {
        lVar18 = (long)*(int *)((long)pvVar33 + (long)iVar15 * 4) * 8;
        lVar30 = (long)*(int *)((long)pvVar33 + lVar23 * 4) * 8;
        local_2ad0 = *(int *)((long)local_2ab0 + lVar30 + 4) -
                     *(int *)((long)local_2ab0 + lVar18 + 4);
        local_2acc = *(int *)((long)local_2ab0 + lVar18) - *(int *)((long)local_2ab0 + lVar30);
        if ((local_2ad0 != 0) || (iVar15 = 0, local_2acc != 0)) {
          dVar39 = sqrt((double)local_2acc * (double)local_2acc +
                        (double)local_2ad0 * (double)local_2ad0);
          dVar39 = (double)(param_4 << 0x10) / dVar39;
          if (dVar39 < 0.0) {
            iVar15 = (int)((dVar39 - (double)(int)(dVar39 - 1.0)) + 0.5) + (int)(dVar39 - 1.0);
          }
          else {
            iVar15 = (int)(dVar39 + 0.5);
          }
          local_2ad0 = iVar15 * local_2ad0 >> 8;
          local_2acc = iVar15 * local_2acc >> 8;
          FUN_002d19dc(&local_2830,&local_2ad0);
          local_1810 = CONCAT44(*(int *)((long)pvVar28 + lVar30 + 4) + 0x7f,
                                *(int *)((long)pvVar28 + lVar30) + 0x7f);
          FUN_002d19dc(&local_2020,&local_1810);
          if (((*(int *)((long)pvVar28 + lVar30) < param_4 << 8) ||
              ((int)((uVar5 - param_4) * 0x100) <= *(int *)((long)pvVar28 + lVar30))) ||
             (iVar15 = *(int *)((long)pvVar28 + lVar30 + 4), iVar15 < param_4 << 8)) {
            bVar37 = true;
          }
          else {
            bVar37 = (iVar6 - param_4) * 0x100 <= iVar15;
          }
          if (local_2940._4_4_ == (int)local_2940) {
            FUN_002d1a64(&local_2940,local_2940._4_4_,local_2940._4_4_ << 1);
          }
          iVar15 = local_2940._4_4_;
          local_2940 = CONCAT44(local_2940._4_4_ + 1,(int)local_2940);
          local_2938[iVar15] = bVar37;
          iVar15 = local_2ad0;
        }
        local_2ad0 = iVar15;
        iVar15 = iVar38;
      }
      iVar14 = (int)local_2a50;
      if ((int)local_2a50 < local_2830._4_4_) {
        iVar14 = local_2830._4_4_;
      }
      FUN_002d1a64(&local_2a50,local_2830._4_4_,iVar14);
      iVar14 = local_2830._4_4_ + -1;
      for (lVar18 = 0; iVar15 = (int)lVar18, iVar15 < local_2830._4_4_; lVar18 = lVar18 + 1) {
        lVar23 = (long)iVar14;
        local_2a48[lVar23] =
             (byte)((uint)(local_2828[lVar23 * 2] * local_2828[lVar18 * 2 + 1] -
                          local_2828[lVar18 * 2] * local_2828[lVar23 * 2 + 1]) >> 0x1f);
        iVar14 = iVar15;
      }
      lVar18 = 0;
      iVar14 = local_2830._4_4_ + -1;
      while( true ) {
        iVar15 = (int)lVar18;
        if (local_2830._4_4_ <= iVar15) break;
        lVar23 = (long)iVar14;
        iVar14 = local_2828[lVar18 * 2];
        iVar38 = local_2828[lVar18 * 2 + 1];
        local_2ae0._0_4_ = (int)*(undefined8 *)(local_2018 + lVar23 * 2);
        local_2ae0._4_4_ = (int)((ulong)*(undefined8 *)(local_2018 + lVar23 * 2) >> 0x20);
        local_2ae0 = CONCAT44(local_2ae0._4_4_ - iVar38,(int)local_2ae0 - iVar14);
        local_2ae8._0_4_ = (int)*(undefined8 *)(local_2018 + lVar23 * 2);
        local_2ae8._4_4_ = (int)((ulong)*(undefined8 *)(local_2018 + lVar23 * 2) >> 0x20);
        local_2ae8 = CONCAT44(local_2ae8._4_4_ + iVar38,(int)local_2ae8 + iVar14);
        local_2ad0 = (int)*(undefined8 *)(local_2018 + lVar18 * 2) - iVar14;
        local_2acc = (int)((ulong)*(undefined8 *)(local_2018 + lVar18 * 2) >> 0x20) - iVar38;
        local_2ad8 = (int)*(undefined8 *)(local_2018 + lVar18 * 2);
        iStack_2ad4 = (int)((ulong)*(undefined8 *)(local_2018 + lVar18 * 2) >> 0x20);
        _local_2ad8 = CONCAT44(iStack_2ad4 + iVar38,local_2ad8 + iVar14);
        if ((local_2938[lVar23] == '\0') && (local_2938[lVar18] == '\0')) {
          FUN_002d06bc(pvVar17,uVar5,iVar6,&local_2ae8,local_2018 + lVar23 * 2,&local_2ae0,
                       &local_2ad8,local_2018 + lVar18 * 2,&local_2ad0,0x7f80);
        }
        else {
          FUN_002cff50(pvVar17,uVar5,iVar6,&local_2ae8,local_2018 + lVar23 * 2,&local_2ae0,
                       &local_2ad8,local_2018 + lVar18 * 2,&local_2ad0,0x7f80);
        }
        if (local_2a48[lVar23] == '\0') {
          if (local_2938[lVar23] == '\0') {
            while( true ) {
              iVar9 = iVar14 * -0x1090;
              iVar14 = iVar38 * 0x1090 + iVar14 * 0x3dd2 >> 0xe;
              iVar38 = iVar38 * 0x3dd2 + iVar9 >> 0xe;
              puVar24 = local_2018 + lVar23 * 2;
              if (-1 < iVar14 * local_2828[lVar23 * 2 + 1] - iVar38 * local_2828[lVar23 * 2]) break;
              local_1810 = CONCAT44(iVar38 + puVar24[1],iVar14 + local_2018[lVar23 * 2]);
              FUN_002d133c(pvVar17,uVar5,iVar6,puVar24,&local_1810,&local_2ae8,0xffff8080);
              local_2ae8 = local_1810;
            }
            uVar35 = 0xffff8080;
            local_1810 = CONCAT44(local_2828[lVar23 * 2 + 1] + puVar24[1],
                                  local_2828[lVar23 * 2] + local_2018[lVar23 * 2]);
            puVar31 = &local_1810;
            puVar32 = &local_2ae8;
            goto LAB_002cf218;
          }
          while( true ) {
            iVar9 = iVar14 * -0x1090;
            iVar14 = iVar38 * 0x1090 + iVar14 * 0x3dd2 >> 0xe;
            iVar38 = iVar38 * 0x3dd2 + iVar9 >> 0xe;
            puVar24 = local_2018 + lVar23 * 2;
            if (-1 < iVar14 * local_2828[lVar23 * 2 + 1] - iVar38 * local_2828[lVar23 * 2]) break;
            local_1810 = CONCAT44(iVar38 + puVar24[1],iVar14 + local_2018[lVar23 * 2]);
            FUN_002d0db4(pvVar17,uVar5,iVar6,puVar24,&local_1810,&local_2ae8,0xffff8080);
            local_2ae8 = local_1810;
          }
          uVar35 = 0xffff8080;
          local_1810 = CONCAT44(local_2828[lVar23 * 2 + 1] + puVar24[1],
                                local_2828[lVar23 * 2] + local_2018[lVar23 * 2]);
          puVar31 = &local_1810;
          puVar32 = &local_2ae8;
LAB_002cf0d0:
          FUN_002d0db4(pvVar17,uVar5,iVar6,puVar24,puVar31,puVar32,uVar35);
        }
        else {
          if (local_2938[lVar23] != '\0') {
            while( true ) {
              iVar9 = iVar14 * 0x1090;
              iVar14 = iVar14 * 0x3dd2 + iVar38 * -0x1090 >> 0xe;
              iVar38 = iVar9 + iVar38 * 0x3dd2 >> 0xe;
              puVar24 = local_2018 + lVar23 * 2;
              if (iVar14 * local_2828[lVar23 * 2 + 1] - iVar38 * local_2828[lVar23 * 2] < 1) break;
              local_1810 = CONCAT44(puVar24[1] - iVar38,local_2018[lVar23 * 2] - iVar14);
              FUN_002d0db4(pvVar17,uVar5,iVar6,puVar24,&local_2ae0,&local_1810,0x7f80);
              local_2ae0 = local_1810;
            }
            uVar35 = 0x7f80;
            local_1810 = CONCAT44(puVar24[1] - local_2828[lVar23 * 2 + 1],
                                  local_2018[lVar23 * 2] - local_2828[lVar23 * 2]);
            puVar31 = &local_2ae0;
            puVar32 = &local_1810;
            goto LAB_002cf0d0;
          }
          while( true ) {
            iVar9 = iVar14 * 0x1090;
            iVar14 = iVar14 * 0x3dd2 + iVar38 * -0x1090 >> 0xe;
            iVar38 = iVar9 + iVar38 * 0x3dd2 >> 0xe;
            puVar24 = local_2018 + lVar23 * 2;
            if (iVar14 * local_2828[lVar23 * 2 + 1] - iVar38 * local_2828[lVar23 * 2] < 1) break;
            local_1810 = CONCAT44(puVar24[1] - iVar38,local_2018[lVar23 * 2] - iVar14);
            FUN_002d133c(pvVar17,uVar5,iVar6,puVar24,&local_2ae0,&local_1810,0x7f80);
            local_2ae0 = local_1810;
          }
          uVar35 = 0x7f80;
          local_1810 = CONCAT44(puVar24[1] - local_2828[lVar23 * 2 + 1],
                                local_2018[lVar23 * 2] - local_2828[lVar23 * 2]);
          puVar31 = &local_2ae0;
          puVar32 = &local_1810;
LAB_002cf218:
          FUN_002d133c(pvVar17,uVar5,iVar6,puVar24,puVar31,puVar32,uVar35);
        }
        lVar18 = lVar18 + 1;
        iVar14 = iVar15;
      }
    }
    uVar4 = uVar5;
    if ((int)uVar5 < 0) {
      uVar4 = 0;
    }
    lVar18 = *(long *)(param_1 + 0x18);
    pvVar33 = pvVar17;
    for (iVar13 = 0; iVar13 < iVar6; iVar13 = iVar13 + 1) {
      for (lVar23 = 0; (int)lVar23 < (int)uVar5; lVar23 = lVar23 + 1) {
        *(char *)(lVar18 + lVar23) =
             (char)((uint)(0x7f80 - *(int *)((long)pvVar33 + lVar23 * 4)) >> 8);
      }
      pvVar33 = (void *)((long)pvVar33 + (long)(int)uVar4 * 4);
      lVar18 = lVar18 + (int)uVar4;
    }
    if (local_2938 != local_2930) {
      free(local_2938);
    }
    if (local_2a48 != auStack_2a40) {
      free(local_2a48);
    }
    if (local_2018 != local_2010) {
      free(local_2018);
    }
    if (local_2828 != local_2820) {
      free(local_2828);
    }
    operator_delete__(pvVar17);
    if (local_2ab0 != (void *)0x0) {
      free(local_2ab0);
    }
    if (local_2ac0 != (void *)0x0) {
      free(local_2ac0);
    }
  }
  else {
    memset(*(void **)(param_1 + 0x18),0,(long)*(int *)(param_1 + 0x10));
  }
  return;
}

