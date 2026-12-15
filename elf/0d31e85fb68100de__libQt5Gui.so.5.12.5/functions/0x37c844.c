// 功能：功能未能确认；可见对 realloc、QTransform::map 的调用。
// rea decompile_all
// name: FUN_0037c844
// address: 0x37c844
// body: available
// range: 0x37c844-0x37d2d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037c844(long *param_1,uint *param_2,long param_3,QTransform *param_4)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  long lVar9;
  long lVar10;
  undefined8 *__ptr;
  uint uVar11;
  long *plVar12;
  bool bVar13;
  ulong uVar14;
  uint uVar15;
  void *pvVar16;
  ulong uVar17;
  int *piVar18;
  double *pdVar19;
  int iVar20;
  long lVar21;
  ulong uVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double local_a0;
  double local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  double local_88;
  int local_80;
  int iStack_7c;
  undefined8 local_78;
  void *local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 local_50;
  undefined8 *local_48;
  uint *local_40;
  undefined8 local_38;
  void *local_30;
  undefined8 local_28;
  long local_20;
  void *local_18;
  void *local_10;
  undefined4 local_8;
  
  param_2[1] = 0;
  local_58 = (undefined8 *)0x0;
  local_50 = 0;
  local_48 = (undefined8 *)0x0;
  local_38 = 0;
  local_30 = (void *)0x0;
  local_28 = 0;
  local_18 = (void *)0x0;
  local_10 = (void *)0x0;
  *(undefined4 *)(param_3 + 4) = 0;
  local_8 = *(undefined4 *)((long)param_1 + 0x14);
  iVar7 = (int)param_1[2];
  local_40 = param_2;
  local_20 = param_3;
  if (iVar7 != 0) {
    iVar20 = iVar7 * 2;
    if (0 < iVar20) {
      uVar11 = 1;
      while( true ) {
        uVar15 = uVar11 << 1;
        if (iVar7 <= (int)uVar11) break;
        uVar11 = uVar15;
      }
      local_50 = (ulong)uVar15;
      local_48 = malloc(-(ulong)((uVar11 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
                        (ulong)uVar15 << 3);
    }
    local_58 = malloc((long)(iVar20 + -1) * 0x40 + 0x50);
    *local_58 = 0;
    *(int *)(local_58 + 1) = iVar20;
    *(undefined4 *)((long)local_58 + 0xc) = 0;
    if ((int)*param_2 < iVar20) {
      if (*param_2 == 0) {
        *param_2 = 1;
      }
      while( true ) {
        uVar11 = *param_2;
        if (iVar20 <= (int)uVar11) break;
        *param_2 = uVar11 << 1;
      }
      pvVar8 = realloc(*(void **)(param_2 + 2),
                       -(ulong)(uVar11 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar11 << 3);
      *(void **)(param_2 + 2) = pvVar8;
    }
    piVar18 = (int *)*param_1;
    pdVar19 = (double *)param_1[1];
    if (piVar18 == (int *)0x0) {
      for (iVar20 = 0; puVar1 = local_40, iVar20 < iVar7; iVar20 = iVar20 + 1) {
        QTransform::map(param_4,*pdVar19,pdVar19[1],&local_88,(double *)&local_80);
        uVar4 = FUN_001fa1e0(local_88 * 256.0);
        uVar5 = FUN_001fa1e0((double)CONCAT44(iStack_7c,local_80) * 256.0);
        puVar1 = local_40;
        local_78 = (int *)CONCAT44(uVar5,uVar4);
        cVar2 = FUN_0037d33c(&local_78,*(long *)(local_40 + 2) + (long)(int)local_40[1] * 8 + -8);
        if (cVar2 != '\0') {
          FUN_0037d388(puVar1,&local_78);
        }
        pdVar19 = pdVar19 + 2;
      }
LAB_0037ce20:
      uVar11 = puVar1[1];
      if (uVar11 != 0) {
        cVar2 = FUN_0037d310(*(long *)(puVar1 + 2) + (long)(int)uVar11 * 8 + -8);
        if (cVar2 != '\0') goto code_r0x0037ce44;
        lVar10 = 0;
        uVar11 = uVar11 - 1;
        while( true ) {
          uVar15 = (uint)lVar10;
          if ((int)local_40[1] <= (int)uVar15) break;
          lVar21 = *(long *)(local_40 + 2);
          uVar17 = -(ulong)(uVar11 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar11 << 3;
          lVar9 = lVar10 * 8;
          local_78 = (int *)FUN_00379d14(&local_58);
          local_78[2] = uVar11;
          local_78[3] = uVar15;
          *(undefined1 *)(local_78 + 0xe) = 1;
          lVar10 = lVar10 + 1;
          *local_78 = *(int *)(lVar21 + uVar17) + *(int *)(lVar21 + lVar9) >> 1;
          local_78[1] = *(int *)(lVar21 + uVar17 + 4) + *(int *)(lVar21 + lVar9 + 4) >> 1;
          FUN_0037a374(&local_50,&local_78);
          uVar11 = uVar15;
        }
        goto LAB_0037cdc4;
      }
      goto LAB_0037cebc;
    }
    iVar20 = 0;
    uVar14 = 0;
    uVar17 = 0;
    while( true ) {
      iVar6 = (int)uVar14;
      if (iVar7 <= iVar20) break;
      iVar3 = *piVar18;
      if (iVar3 == 1) {
        QTransform::map(param_4,*pdVar19,pdVar19[1],&local_a0,&local_98);
        iVar3 = FUN_001fa1e0(local_a0 * 256.0);
        iStack_7c = FUN_001fa1e0(local_98 * 256.0);
        lVar9 = *(long *)(local_40 + 2);
        lVar10 = (long)(int)local_40[1] * 8 + -8;
        lVar21 = lVar9 + lVar10;
        local_80 = iVar3;
        cVar2 = FUN_0037d33c(&local_80,lVar21);
        if (cVar2 != '\0') {
          local_78 = (int *)FUN_00379d14(&local_58);
          local_78[2] = iVar6;
          *(undefined1 *)(local_78 + 0xe) = 1;
          local_78[3] = local_40[1];
          *local_78 = *(int *)(lVar9 + lVar10) + local_80 >> 1;
          local_78[1] = *(int *)(lVar21 + 4) + iStack_7c >> 1;
          FUN_0037a374(&local_50,&local_78);
          uVar14 = (ulong)local_40[1];
          FUN_0037d388(local_40,&local_80);
        }
      }
      else if (iVar3 == 0) {
        if (local_40[1] != 0) {
          lVar21 = *(long *)(local_40 + 2);
          uVar22 = -(uVar14 >> 0x1f) & 0xfffffff800000000 | uVar14 << 3;
          uVar14 = -(uVar17 >> 0x1f) & 0xfffffff800000000 | uVar17 << 3;
          lVar10 = lVar21 + uVar14;
          cVar2 = FUN_0037d33c(lVar21 + uVar22,lVar10);
          if (cVar2 != '\0') {
            local_78 = (int *)FUN_00379d14(&local_58);
            local_78[2] = iVar6;
            local_78[3] = (int)uVar17;
            *(undefined1 *)(local_78 + 0xe) = 1;
            *local_78 = *(int *)(lVar21 + uVar22) + *(int *)(lVar21 + uVar14) >> 1;
            local_78[1] = *(int *)(lVar21 + uVar22 + 4) + *(int *)(lVar10 + 4) >> 1;
            FUN_0037a374(&local_50,&local_78);
          }
        }
        uVar14 = (ulong)local_40[1];
        QTransform::map(param_4,*pdVar19,pdVar19[1],&local_a0,&local_98);
        uVar4 = FUN_001fa1e0(local_a0 * 256.0);
        uVar5 = FUN_001fa1e0(local_98 * 256.0);
        local_78 = (int *)CONCAT44(uVar5,uVar4);
        FUN_0037d388(local_40,&local_78);
        uVar17 = uVar14;
      }
      else if (iVar3 == 2) {
        QTransform::map(param_4,pdVar19[4],pdVar19[5],&local_a0,&local_98);
        uVar4 = FUN_001fa1e0(local_a0 * 256.0);
        uStack_8c = FUN_001fa1e0(local_98 * 256.0);
        uVar11 = local_40[1];
        local_90 = uVar4;
        FUN_0037d388(local_40,&local_90);
        dVar29 = pdVar19[-1];
        dVar27 = pdVar19[1];
        dVar23 = pdVar19[2];
        dVar24 = pdVar19[3];
        dVar25 = pdVar19[4];
        dVar28 = pdVar19[5];
        dVar26 = pdVar19[-2] + (*pdVar19 - pdVar19[-2]) * 1.5;
        local_88 = (double)FUN_00379d14(&local_58);
        dVar23 = dVar26 - (dVar25 + (dVar23 - dVar25) * 1.5);
        if (dVar23 < 0.0) {
          dVar23 = -dVar23;
        }
        if (0.001 <= dVar23) {
LAB_0037ccb0:
          QTransform::map(param_4,*pdVar19,pdVar19[1],&local_a0,&local_98);
          iVar6 = FUN_001fa1e0(local_a0 * 256.0);
          iStack_7c = FUN_001fa1e0(local_98 * 256.0);
          local_80 = iVar6;
          QTransform::map(param_4,pdVar19[2],pdVar19[3],&local_a0,&local_98);
          uVar4 = FUN_001fa1e0(local_a0 * 256.0);
          uVar5 = FUN_001fa1e0(local_98 * 256.0);
          local_78 = (int *)CONCAT44(uVar5,uVar4);
          FUN_0037ba68(&local_58,local_88,uVar14,&local_80,&local_78,uVar11);
        }
        else {
          dVar29 = dVar29 + (dVar27 - dVar29) * 1.5;
          dVar23 = dVar29 - (dVar28 + (dVar24 - dVar28) * 1.5);
          if (dVar23 < 0.0) {
            dVar23 = -dVar23;
          }
          if (0.001 <= dVar23) goto LAB_0037ccb0;
          QTransform::map(param_4,dVar26,dVar29,&local_a0,&local_98);
          uVar4 = FUN_001fa1e0(local_a0 * 256.0);
          uVar5 = FUN_001fa1e0(local_98 * 256.0);
          local_78 = (int *)CONCAT44(uVar5,uVar4);
          FUN_0037b950(&local_40,local_88,uVar14,&local_78,uVar11);
        }
        iVar20 = iVar20 + 2;
        FUN_0037a374(&local_50,&local_88);
        piVar18 = piVar18 + 2;
        pdVar19 = pdVar19 + 4;
        uVar14 = (ulong)uVar11;
      }
      iVar20 = iVar20 + 1;
      piVar18 = piVar18 + 1;
      pdVar19 = pdVar19 + 2;
    }
    if (local_40[1] != 0) {
      lVar9 = *(long *)(local_40 + 2);
      uVar22 = -(uVar14 >> 0x1f) & 0xfffffff800000000 | uVar14 << 3;
      uVar14 = -(uVar17 >> 0x1f) & 0xfffffff800000000 | uVar17 << 3;
      lVar10 = lVar9 + uVar22;
      lVar21 = lVar9 + uVar14;
      cVar2 = FUN_0037d33c(lVar10,lVar21);
      if (cVar2 != '\0') {
        local_78 = (int *)FUN_00379d14(&local_58);
        local_78[2] = iVar6;
        local_78[3] = (int)uVar17;
        *(undefined1 *)(local_78 + 0xe) = 1;
        *local_78 = *(int *)(lVar9 + uVar22) + *(int *)(lVar9 + uVar14) >> 1;
        local_78[1] = *(int *)(lVar10 + 4) + *(int *)(lVar21 + 4) >> 1;
        FUN_0037a374(&local_50);
      }
    }
LAB_0037cdc4:
    for (lVar10 = 0; (int)lVar10 < (int)local_50._4_4_; lVar10 = lVar10 + 1) {
      *(byte *)(local_48[lVar10] + 0x39) = *(byte *)(local_48[lVar10] + 0x39) & 0xfe;
    }
LAB_0037cebc:
    if (local_50._4_4_ != 0) {
      local_78 = (int *)CONCAT44(local_78._4_4_,local_50._4_4_);
      local_70 = malloc(-(ulong)(local_50._4_4_ >> 0x1f) & 0xfffffff800000000 |
                        (ulong)local_50._4_4_ << 3);
      local_78 = (int *)((ulong)local_78 & 0xffffffff);
      for (lVar10 = 0; (int)lVar10 < (int)local_50._4_4_; lVar10 = lVar10 + 1) {
        FUN_0037a374(&local_78,local_48 + lVar10);
      }
      iVar7 = local_50._4_4_ << 1;
      local_28 = CONCAT44(local_28._4_4_,iVar7);
      uVar17 = (long)iVar7 * 0x28;
      if (0x333333333333333 < (ulong)(long)iVar7) {
        uVar17 = 0xffffffffffffffff;
      }
      local_30 = operator_new__(uVar17);
      lVar10 = 0;
      pvVar8 = local_30;
      while (lVar10 = lVar10 + 1, -1 < iVar7 - lVar10) {
        *(undefined4 *)((long)pvVar8 + 4) = 0;
        *(undefined4 *)((long)pvVar8 + 8) = 0;
        *(undefined4 *)((long)pvVar8 + 0xc) = 0;
        *(undefined4 *)((long)pvVar8 + 0x10) = 0;
        pvVar8 = (void *)((long)pvVar8 + 0x28);
      }
      local_38 = FUN_0037a0b0(&local_58,local_70,local_78._4_4_);
      local_78 = (int *)((ulong)local_78 & 0xffffffff);
      for (lVar10 = 0; (int)lVar10 < (int)local_50._4_4_; lVar10 = lVar10 + 1) {
        FUN_0037a374(&local_78,local_48 + lVar10);
      }
      do {
        bVar13 = false;
        plVar12 = (long *)((long)local_70 + (long)local_78._4_4_ * 8 + -8);
        iVar7 = local_78._4_4_;
        do {
          if (iVar7 == 0) {
            if (bVar13) {
              local_78 = (int *)((ulong)local_78 & 0xffffffff);
            }
            FUN_00379ea0(&local_38,local_38);
            if (local_30 != (void *)0x0) {
              operator_delete__(local_30);
            }
            local_38 = 0;
            local_30 = (void *)0x0;
            local_28 = 0;
            if (local_70 != (void *)0x0) {
              free(local_70);
            }
            FUN_0037a96c(&local_58);
            for (lVar10 = 0; (int)lVar10 < (int)local_50._4_4_; lVar10 = lVar10 + 1) {
              *(byte *)(local_48[lVar10] + 0x39) = *(byte *)(local_48[lVar10] + 0x39) & 0xfe;
            }
            for (lVar10 = 0; (int)lVar10 < (int)local_50._4_4_; lVar10 = lVar10 + 1) {
              lVar21 = local_48[lVar10];
              if (((*(byte *)(lVar21 + 0x39) & 1) == 0) && (*(long *)(lVar21 + 0x18) != 0)) {
                do {
                  FUN_0037d404(local_20,lVar21 + 8);
                  if (*(char *)(lVar21 + 0x38) == '\x02') {
                    lVar9 = *(long *)(local_40 + 2);
                    local_78 = *(int **)(lVar9 + (long)*(int *)(lVar21 + 8) * 8);
                    local_70 = *(void **)(lVar9 + (long)*(int *)(lVar21 + 0xc) * 8);
                    local_68 = *(undefined8 *)(lVar9 + (long)*(int *)(lVar21 + 0x10) * 8);
                    FUN_0037c0c8(&local_58,&local_78,&local_70,&local_68);
                  }
                  else if (*(char *)(lVar21 + 0x38) == '\x03') {
                    lVar9 = *(long *)(local_40 + 2);
                    local_78 = *(int **)(lVar9 + (long)*(int *)(lVar21 + 8) * 8);
                    local_70 = *(void **)(lVar9 + (long)*(int *)(lVar21 + 0xc) * 8);
                    local_68 = *(undefined8 *)(lVar9 + (long)*(int *)(lVar21 + 0x10) * 8);
                    local_60 = *(undefined8 *)(lVar9 + (long)*(int *)(lVar21 + 0x14) * 8);
                    FUN_0037c188(&local_58,&local_78,&local_70,&local_68,&local_60);
                  }
                  *(byte *)(lVar21 + 0x39) = *(byte *)(lVar21 + 0x39) | 1;
                  lVar21 = *(long *)(lVar21 + 0x18);
                } while (lVar21 != local_48[lVar10]);
                local_78 = (int *)CONCAT44(local_78._4_4_,0xffffffff);
                FUN_0037d404(local_20,&local_78);
              }
            }
            goto LAB_0037d198;
          }
          lVar10 = *plVar12;
          iVar7 = iVar7 + -1;
          bVar13 = true;
          plVar12 = plVar12 + -1;
        } while ((*(byte *)(lVar10 + 0x39) & 1) != 0);
        local_78 = (int *)CONCAT44(iVar7,(undefined4)local_78);
        cVar2 = FUN_0037c4ac(&local_58,&local_78,*(undefined8 *)(lVar10 + 0x30),local_38);
        if (cVar2 == '\0') {
          *(byte *)(lVar10 + 0x39) = *(byte *)(lVar10 + 0x39) | 1;
        }
      } while( true );
    }
  }
LAB_0037d198:
  pvVar8 = local_18;
  if (local_18 != (void *)0x0) {
    FUN_00379f18(local_18);
    operator_delete(pvVar8);
  }
  local_18 = (void *)0x0;
  while (pvVar8 = local_10, local_10 != (void *)0x0) {
    pvVar16 = *(void **)((long)local_10 + 0x18);
    *(undefined8 *)((long)local_10 + 0x18) = 0;
    FUN_00379f18(local_10);
    operator_delete(pvVar8);
    local_10 = pvVar16;
  }
  FUN_00379ea0(&local_38,local_38);
  if (local_30 != (void *)0x0) {
    operator_delete__(local_30);
  }
  __ptr = local_48;
  if (local_48 == (undefined8 *)0x0) goto LAB_0037d200;
  while( true ) {
    free(__ptr);
LAB_0037d200:
    if (local_58 == (undefined8 *)0x0) break;
    __ptr = local_58;
    local_58 = (undefined8 *)*local_58;
  }
  return;
code_r0x0037ce44:
  puVar1[1] = uVar11 - 1;
  goto LAB_0037ce20;
}

