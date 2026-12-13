// 功能：功能未能确认；可见对 operator_new__、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00242c84
// address: 0x242c84
// body: available
// range: 0x242c84-0x243473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00242c84(long param_1,long param_2,uint param_3,char param_4)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  byte bVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  undefined4 *puVar14;
  void *pvVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  uint *puVar19;
  byte *pbVar20;
  int iVar21;
  int iVar22;
  uint *puVar23;
  uint uVar24;
  ulong uVar25;
  uint *puVar26;
  ulong uVar27;
  byte *pbVar28;
  void *pvVar29;
  long lVar30;
  void *pvVar31;
  byte local_100 [256];
  
  lVar13 = param_1 + 0x20;
  FUN_0023f5a0(lVar13,0);
  local_100[0] = 0xff;
  local_100[1] = 0xff;
  local_100[2] = 0xff;
  local_100[3] = 0xff;
  FUN_00244b64(lVar13,local_100);
  local_100[0] = 0;
  local_100[1] = 0;
  local_100[2] = 0;
  local_100[3] = 0xff;
  FUN_00244b64(lVar13,local_100);
  if (param_4 == '\0') {
    if ((param_3 & 0x30) == 0x20) {
      cVar7 = '\0';
    }
    else {
      cVar7 = ((param_3 & 0x30) != 0x10) + '\x01';
    }
  }
  else if ((param_3 & 0xc) == 8) {
    cVar7 = '\x02';
  }
  else {
    cVar7 = (param_3 & 0xc) == 4;
  }
  iVar22 = *(int *)(param_2 + 4);
  iVar6 = *(int *)(param_2 + 8);
  iVar21 = *(int *)(param_2 + 0xc);
  if (iVar21 == 8) {
    uVar25 = 0;
    iVar12 = *(int *)(*(long *)(param_2 + 0x20) + 4);
    if (param_4 == '\0') {
      for (; (int)uVar25 < iVar12; uVar25 = uVar25 + 1) {
        puVar14 = (undefined4 *)FUN_0023e488(param_2 + 0x20,uVar25 & 0xffffffff);
        bVar8 = FUN_0024492c(*puVar14);
        local_100[uVar25] = bVar8;
      }
    }
    else {
      for (; (int)uVar25 < iVar12; uVar25 = uVar25 + 1) {
        lVar13 = FUN_0023e488(param_2 + 0x20,uVar25 & 0xffffffff);
        local_100[uVar25] = ~*(byte *)(lVar13 + 3);
      }
    }
  }
  lVar13 = *(long *)(param_1 + 0x38);
  pbVar28 = *(byte **)(param_1 + 0x28);
  puVar26 = *(uint **)(param_2 + 0x28);
  lVar30 = *(long *)(param_2 + 0x38);
  if (cVar7 == '\x01') {
    memset(pbVar28,0,*(size_t *)(param_1 + 0x10));
    if (iVar21 == 0x20) {
      for (uVar25 = 0; (int)uVar25 < iVar6; uVar25 = (ulong)((int)uVar25 + 1)) {
        if (param_4 == '\0') {
          uVar27 = 0;
          uVar24 = 7;
          pbVar20 = pbVar28;
          puVar23 = puVar26;
          while (puVar23 < puVar26 + iVar22) {
            uVar11 = FUN_0024492c(*puVar23);
            if (uVar11 < (uint)(&DAT_004273dc)[(uVar27 & 0xf) * 0x10 + (uVar25 & 0xf)]) {
              *pbVar20 = (byte)(1 << (ulong)(uVar24 & 0x1f)) | *pbVar20;
            }
            if (uVar24 == 0) {
              pbVar20 = pbVar20 + 1;
              uVar24 = 7;
            }
            else {
              uVar24 = uVar24 - 1;
            }
            uVar27 = (ulong)((int)uVar27 + 1);
            puVar23 = puVar23 + 1;
          }
        }
        else {
          uVar24 = 7;
          uVar27 = 0;
          pbVar20 = pbVar28;
          puVar23 = puVar26;
          while (puVar23 < puVar26 + iVar22) {
            if ((uint)(&DAT_004273dc)[(uVar27 & 0xf) * 0x10 + (uVar25 & 0xf)] <= *puVar23 >> 0x18) {
              *pbVar20 = (byte)(1 << (ulong)(uVar24 & 0x1f)) | *pbVar20;
            }
            if (uVar24 == 0) {
              pbVar20 = pbVar20 + 1;
              uVar24 = 7;
            }
            else {
              uVar24 = uVar24 - 1;
            }
            uVar27 = (ulong)((int)uVar27 + 1);
            puVar23 = puVar23 + 1;
          }
        }
        puVar26 = (uint *)((long)puVar26 + lVar30);
        pbVar28 = pbVar28 + lVar13;
      }
    }
    else if (iVar21 == 8) {
      for (uVar25 = 0; (int)uVar25 < iVar6; uVar25 = (ulong)((int)uVar25 + 1)) {
        uVar24 = 7;
        pbVar20 = pbVar28;
        puVar23 = puVar26;
        while (puVar23 < (uint *)((long)puVar26 + (long)iVar22)) {
          if ((uint)local_100[(byte)*puVar23] <
              (uint)(&DAT_004273dc)
                    [((ulong)(uint)((int)puVar23 - (int)puVar26) & 0xf) * 0x10 + (uVar25 & 0xf)]) {
            *pbVar20 = (byte)(1 << (ulong)(uVar24 & 0x1f)) | *pbVar20;
          }
          if (uVar24 == 0) {
            pbVar20 = pbVar20 + 1;
            uVar24 = 7;
            puVar23 = (uint *)((long)puVar23 + 1);
          }
          else {
            uVar24 = uVar24 - 1;
            puVar23 = (uint *)((long)puVar23 + 1);
          }
        }
        puVar26 = (uint *)((long)puVar26 + lVar30);
        pbVar28 = pbVar28 + lVar13;
      }
    }
  }
  else if (cVar7 == '\x02') {
    uVar25 = (long)(iVar22 << 1) << 2;
    if (0x1ffffffffffffffe < (ulong)(long)(iVar22 << 1)) {
      uVar25 = 0xffffffffffffffff;
    }
    pvVar15 = operator_new__(uVar25);
    pvVar1 = (void *)((long)pvVar15 + (long)iVar22 * 4);
    lVar30 = *(long *)(param_2 + 0x28);
    lVar13 = (long)((iVar21 / 8) * iVar22);
    uVar25 = lVar30 + lVar13;
    if (iVar21 == 8) {
      for (lVar16 = 0; (ulong)(lVar30 + lVar16) < uVar25; lVar16 = lVar16 + 1) {
        *(uint *)((long)pvVar1 + lVar16 * 4) = (uint)local_100[*(byte *)(lVar30 + lVar16)];
      }
    }
    else if (param_4 == '\0') {
      for (lVar16 = 0; (ulong)(lVar30 + lVar16) < uVar25; lVar16 = lVar16 + 4) {
        uVar9 = FUN_0024492c(*(undefined4 *)(lVar30 + lVar16));
        *(undefined4 *)((long)pvVar1 + lVar16) = uVar9;
      }
    }
    else {
      for (lVar16 = 0; (ulong)(lVar30 + lVar16) < uVar25; lVar16 = lVar16 + 4) {
        *(uint *)((long)pvVar1 + lVar16) = 0xff - (*(uint *)(lVar30 + lVar16) >> 0x18);
      }
    }
    lVar30 = 0;
    pvVar31 = pvVar15;
    while( true ) {
      pvVar29 = pvVar1;
      iVar12 = (int)lVar30;
      if (iVar6 <= iVar12) break;
      if (iVar12 < iVar6 + -1) {
        lVar16 = *(long *)(param_2 + 0x28) +
                 *(long *)(param_2 + 0x38) + lVar30 * *(long *)(param_2 + 0x38);
        uVar25 = lVar16 + lVar13;
        if (iVar21 == 8) {
          for (lVar17 = 0; (ulong)(lVar16 + lVar17) < uVar25; lVar17 = lVar17 + 1) {
            *(uint *)((long)pvVar31 + lVar17 * 4) = (uint)local_100[*(byte *)(lVar16 + lVar17)];
          }
        }
        else if (param_4 == '\0') {
          for (lVar17 = 0; (ulong)(lVar16 + lVar17) < uVar25; lVar17 = lVar17 + 4) {
            uVar9 = FUN_0024492c(*(undefined4 *)(lVar16 + lVar17));
            *(undefined4 *)((long)pvVar31 + lVar17) = uVar9;
          }
        }
        else {
          for (lVar17 = 0; (ulong)(lVar16 + lVar17) < uVar25; lVar17 = lVar17 + 4) {
            *(uint *)((long)pvVar31 + lVar17) = 0xff - (*(uint *)(lVar16 + lVar17) >> 0x18);
          }
        }
      }
      pbVar28 = memset((void *)(*(long *)(param_1 + 0x28) + lVar30 * *(long *)(param_1 + 0x38)),0,
                       (long)((iVar22 + 7) / 8));
      uVar24 = 7;
      for (lVar16 = 0; iVar2 = (int)lVar16 + 1, iVar2 <= iVar22; lVar16 = lVar16 + 1) {
        iVar10 = *(int *)((long)pvVar29 + lVar16 * 4);
        if (iVar10 < 0x80) {
          *pbVar28 = (byte)(1 << (ulong)(uVar24 & 0x1f)) | *pbVar28;
        }
        else {
          iVar10 = iVar10 + -0xff;
        }
        if (uVar24 == 0) {
          pbVar28 = pbVar28 + 1;
          uVar24 = 7;
        }
        else {
          uVar24 = uVar24 - 1;
        }
        iVar3 = iVar10 * 7 + 8 >> 4;
        if (iVar2 < iVar22) {
          *(int *)((long)pvVar29 + lVar16 * 4 + 4) =
               *(int *)((long)pvVar29 + lVar16 * 4 + 4) + iVar3;
        }
        if (iVar12 < iVar6 + -1) {
          iVar4 = iVar10 * 5 + 8 >> 4;
          *(int *)((long)pvVar31 + lVar16 * 4) = *(int *)((long)pvVar31 + lVar16 * 4) + iVar4;
          iVar5 = iVar10 * 3 + 8 >> 4;
          if (1 < iVar2) {
            *(int *)((long)pvVar31 + lVar16 * 4 + -4) =
                 *(int *)((long)pvVar31 + lVar16 * 4 + -4) + iVar5;
          }
          if (iVar2 < iVar22) {
            *(int *)((long)pvVar31 + lVar16 * 4 + 4) =
                 *(int *)((long)pvVar31 + lVar16 * 4 + 4) + (iVar10 - (iVar3 + iVar4 + iVar5));
          }
        }
      }
      lVar30 = lVar30 + 1;
      pvVar1 = pvVar31;
      pvVar31 = pvVar29;
    }
    operator_delete__(pvVar15);
  }
  else {
    memset(pbVar28,0,*(size_t *)(param_1 + 0x10));
    if (iVar21 == 0x20) {
      iVar21 = 0;
LAB_002432fc:
      if (iVar21 < iVar6) {
        if (param_4 != '\0') {
          pbVar20 = pbVar28;
          puVar23 = puVar26;
          do {
            uVar24 = 7;
            puVar19 = puVar23;
            while( true ) {
              if (puVar26 + iVar22 <= puVar19) goto LAB_002433b0;
              puVar23 = puVar19 + 1;
              if ((int)*puVar19 < 0) {
                *pbVar20 = (byte)(1 << (ulong)(uVar24 & 0x1f)) | *pbVar20;
              }
              if (uVar24 == 0) break;
              uVar24 = uVar24 - 1;
              puVar19 = puVar23;
            }
            pbVar20 = pbVar20 + 1;
          } while( true );
        }
        puVar23 = puVar26;
        pbVar20 = pbVar28;
        do {
          uVar24 = 7;
          puVar19 = puVar23;
          while( true ) {
            if (puVar26 + iVar22 <= puVar19) goto LAB_002433b0;
            puVar23 = puVar19 + 1;
            iVar12 = FUN_0024492c(*puVar19);
            if (iVar12 < 0x80) {
              *pbVar20 = (byte)(1 << (ulong)(uVar24 & 0x1f)) | *pbVar20;
            }
            if (uVar24 == 0) break;
            uVar24 = uVar24 - 1;
            puVar19 = puVar23;
          }
          pbVar20 = pbVar20 + 1;
        } while( true );
      }
      goto LAB_00243098;
    }
    if (iVar21 == 8) {
      iVar21 = 0;
LAB_002433d8:
      if (iVar21 < iVar6) {
        pbVar20 = pbVar28;
        puVar23 = puVar26;
        do {
          uVar24 = 7;
          puVar19 = puVar23;
          while( true ) {
            if ((uint *)((long)puVar26 + (long)iVar22) <= puVar19) {
              puVar26 = (uint *)((long)puVar26 + lVar30);
              iVar21 = iVar21 + 1;
              pbVar28 = pbVar28 + lVar13;
              goto LAB_002433d8;
            }
            puVar23 = (uint *)((long)puVar19 + 1);
            if (-1 < (char)local_100[(byte)*puVar19]) {
              *pbVar20 = (byte)(1 << (ulong)(uVar24 & 0x1f)) | *pbVar20;
            }
            if (uVar24 == 0) break;
            uVar24 = uVar24 - 1;
            puVar19 = puVar23;
          }
          pbVar20 = pbVar20 + 1;
        } while( true );
      }
    }
  }
LAB_00243098:
  if (*(int *)(param_1 + 0x30) == 2) {
    lVar13 = *(long *)(param_1 + 0x28);
    iVar22 = 0;
    iVar6 = ((*(int *)(param_1 + 4) + 7) * *(int *)(param_1 + 0xc)) / 8;
    uVar18 = *(undefined8 *)(param_1 + 0x38);
    while (iVar22 < *(int *)(param_1 + 8)) {
      for (lVar30 = 0; (int)lVar30 < iVar6; lVar30 = lVar30 + 1) {
        *(undefined *)(lVar13 + lVar30) = (&DAT_004272dc)[*(byte *)(lVar13 + lVar30)];
      }
      iVar22 = iVar22 + 1;
      iVar21 = iVar6;
      if (iVar6 < 0) {
        iVar21 = 0;
      }
      lVar13 = lVar13 + (long)((int)uVar18 - iVar6) + (long)iVar21;
    }
  }
  return;
LAB_002433b0:
  puVar26 = (uint *)((long)puVar26 + lVar30);
  iVar21 = iVar21 + 1;
  pbVar28 = pbVar28 + lVar13;
  goto LAB_002432fc;
}

