// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x11a 处的操作。
// rea decompile_all
// name: FUN_001fbb4c
// address: 0x1fbb4c
// body: available
// range: 0x1fbb4c-0x1fc39f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001fbb4c(long param_1,long param_2,short param_3,long param_4)

{
  long lVar1;
  short *psVar2;
  undefined *puVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  short sVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  short sVar18;
  short sVar19;
  ulong uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  ulong uVar24;
  undefined2 local_98;
  undefined2 local_94;
  int local_80;
  int local_7c;
  uint local_70 [4];
  short local_60 [36];
  short asStack_18 [12];
  
  local_60[0xc] = 0;
  local_60[0xd] = 0;
  local_60[0xe] = 0;
  local_60[0xf] = 0;
  local_60[0x10] = 0;
  local_60[0x11] = 0;
  local_60[0x12] = 0;
  local_60[0x13] = 0;
  local_60[0x14] = 0;
  local_60[0x15] = 0;
  local_60[0x16] = 0;
  local_60[0x17] = 0;
  local_60[0] = 0;
  local_60[1] = 0;
  local_60[2] = 0;
  local_60[3] = 0;
  local_60[4] = 0;
  local_60[5] = 0;
  local_60[6] = 0;
  local_60[7] = 0;
  local_60[8] = 0;
  local_60[9] = 0;
  local_60[10] = 0;
  local_60[0xb] = 0;
  if (param_4 == 0x50) {
    local_94 = *(undefined2 *)(param_1 + 0x2c4);
    local_98 = *(undefined2 *)(param_1 + 0x2ca);
    iVar9 = (int)*(short *)(param_1 + 0x2d0);
    local_80 = (int)*(short *)(param_1 + 0x2d6);
  }
  else if (param_4 == 0xa0) {
    local_94 = *(undefined2 *)(param_1 + 0x2c6);
    local_98 = *(undefined2 *)(param_1 + 0x2cc);
    iVar9 = (int)*(short *)(param_1 + 0x2d2);
    local_80 = (int)*(short *)(param_1 + 0x2d8);
  }
  else {
    local_94 = *(undefined2 *)(param_1 + 0x2c8);
    local_98 = *(undefined2 *)(param_1 + 0x2ce);
    iVar9 = (int)*(short *)(param_1 + 0x2d4);
    local_80 = (int)*(short *)(param_1 + 0x2da);
  }
  if (param_3 < 0xb) {
    uVar22 = 0;
  }
  else {
    local_7c = 0;
    uVar22 = 0;
    uVar20 = 0;
    while (iVar11 = (int)uVar20, iVar11 < 6) {
      uVar15 = 0;
      uVar24 = 0;
      uVar16 = 0;
      while( true ) {
        iVar12 = (int)uVar16;
        uVar23 = (uint)uVar24;
        uVar21 = (uint)uVar15;
        if (1 < iVar12) break;
        iVar14 = iVar12 * 6 + iVar11;
        lVar17 = (long)iVar14;
        lVar1 = param_1 + lVar17 * 2;
        iVar10 = FUN_001fcd04(*(undefined2 *)(param_2 + (long)iVar11 * 2),
                              *(undefined2 *)(lVar1 + 0xb4),*(undefined2 *)(lVar1 + 0xe4),
                              asStack_18 + lVar17);
        sVar5 = *(short *)(&DAT_002218d8 + (long)iVar14 * 2);
        uVar16 = -(uVar16 >> 0x1f) & 0xfffffffc00000000 | uVar16 << 2;
        *(int *)((long)local_70 + uVar16 + 8) = sVar5 * iVar10;
        uVar24 = (ulong)(uVar23 + sVar5 * iVar10);
        lVar1 = param_1 + lVar17 * 2;
        iVar10 = FUN_001fcd04(*(undefined2 *)(param_2 + (long)iVar11 * 2),
                              *(undefined2 *)(lVar1 + 0xcc),*(undefined2 *)(lVar1 + 0xfc),
                              local_60 + lVar17 + 0x18);
        sVar5 = *(short *)(&DAT_002218f0 + (long)iVar14 * 2);
        *(int *)((long)local_70 + uVar16) = sVar5 * iVar10;
        uVar15 = (ulong)(uVar21 + sVar5 * iVar10);
        uVar16 = (ulong)(iVar12 + 1);
      }
      if (uVar23 == 0) {
        iVar12 = 0;
      }
      else {
        if ((int)uVar23 < 0) {
          uVar16 = (ulong)~uVar23;
        }
        else {
          uVar16 = uVar24;
        }
        iVar14 = (int)uVar16;
        if ((uVar16 & 0xffff8000) == 0) {
          iVar12 = 0x10;
        }
        else {
          iVar12 = 0;
        }
        if ((iVar14 << iVar12 & 0xff800000U) == 0) {
          iVar12 = (int)(short)((short)iVar12 + 8);
        }
        if ((iVar14 << iVar12 & 0xf8000000U) == 0) {
          iVar12 = (int)(short)((short)iVar12 + 4);
        }
        if ((iVar14 << iVar12 & 0xe0000000U) == 0) {
          iVar12 = (int)(short)((short)iVar12 + 2);
        }
        if ((iVar14 << iVar12 & 0xc0000000U) == 0) {
          iVar12 = (int)(short)((short)iVar12 + 1);
        }
      }
      sVar5 = (short)iVar12;
      if (uVar21 == 0) {
        iVar12 = 0;
      }
      else {
        if ((int)uVar21 < 0) {
          uVar16 = (ulong)~uVar21;
        }
        else {
          uVar16 = uVar15;
        }
        iVar14 = (int)uVar16;
        if ((uVar16 & 0xffff8000) == 0) {
          iVar12 = 0x10;
        }
        else {
          iVar12 = 0;
        }
        if ((iVar14 << iVar12 & 0xff800000U) == 0) {
          iVar12 = (int)(short)((short)iVar12 + 8);
        }
        if ((iVar14 << iVar12 & 0xf8000000U) == 0) {
          iVar12 = (int)(short)((short)iVar12 + 4);
        }
        if ((iVar14 << iVar12 & 0xe0000000U) == 0) {
          iVar12 = (int)(short)((short)iVar12 + 2);
        }
        if ((iVar14 << iVar12 & 0xc0000000U) == 0) {
          iVar12 = (int)(short)((short)iVar12 + 1);
        }
      }
      sVar6 = (short)iVar12;
      if (uVar23 == 0) {
        sVar5 = 0x1f;
      }
      if (uVar21 == 0) {
        sVar6 = 0x1f;
      }
      local_7c = local_7c + (int)(short)(sVar5 - sVar6) * (int)(short)(&DAT_00221908)[iVar11];
      if (iVar9 < (short)(sVar5 - sVar6) * 4) {
        uVar22 = 1;
      }
      if ((short)((uVar24 << 0x24) >> 0x30) < 1) {
        *(undefined2 *)
         ((long)local_60 + (-(uVar20 >> 0x1f) & 0xfffffffe00000000 | uVar20 << 1) + 0x18) = 0x4000;
      }
      else {
        sVar5 = FUN_001f5958((local_70[2] & 0xfffff000) << 2);
        *(short *)((long)local_60 + (-(uVar20 >> 0x1f) & 0xfffffffe00000000 | uVar20 << 1) + 0x18) =
             sVar5;
        local_60[(long)(iVar11 + 6) + 0xc] = 0x4000 - sVar5;
      }
      if (0 < (short)((uVar15 << 0x24) >> 0x30)) {
        sVar5 = FUN_001f5958((local_70[0] & 0xfffff000) << 2);
        *(short *)((long)local_60 + (-(uVar20 >> 0x1f) & 0xfffffffe00000000 | uVar20 << 1)) = sVar5;
        local_60[iVar11 + 6] = 0x4000 - sVar5;
      }
      uVar20 = (ulong)(iVar11 + 1);
    }
    uVar22 = local_80 <= local_7c | uVar22;
    sVar5 = 0x3200;
    for (iVar9 = 0; iVar9 < 6; iVar9 = iVar9 + 1) {
      lVar17 = (long)iVar9 * 2;
      psVar2 = (short *)(param_2 + lVar17);
      sVar6 = FUN_001fce44(param_1,*(undefined2 *)(param_2 + (long)iVar9 * 2),iVar9);
      lVar1 = param_1 + (long)iVar9 * 2 + 0xb4;
      puVar3 = &DAT_002218d8 + lVar17;
      iVar11 = FUN_001fbb00(lVar1,0,puVar3);
      uVar20 = 0;
      while (iVar12 = (int)uVar20, iVar12 < 2) {
        uVar21 = iVar12 * 6 + iVar9;
        uVar16 = (ulong)uVar21;
        lVar17 = param_1 + (long)(int)uVar21 * 2;
        sVar8 = *(short *)(lVar17 + 0xb4);
        sVar4 = *(short *)(lVar17 + 0xcc);
        sVar19 = *(short *)(lVar17 + 0xe4);
        sVar18 = *(short *)(lVar17 + 0xfc);
        if (uVar22 == 0) {
          uVar15 = -(ulong)(uVar21 >> 0x1f) & 0xfffffffe00000000 | uVar16 << 1;
          sVar7 = sVar8 + (short)((short)(((ulong)(uint)((int)*(short *)((long)local_60 +
                                                                        uVar15 + 0x18) *
                                                        (int)*(short *)((long)asStack_18 + uVar15))
                                          << 0x25) >> 0x30) * 0x28f >> 0x16);
        }
        else {
          sVar7 = sVar8;
        }
        sVar7 = sVar7 + (short)((short)(sVar6 * 0x10 - (short)(iVar11 >> 6)) * 0x9a >> 9);
        sVar13 = ((short)uVar20 + 5) * 0x80;
        if (sVar13 <= sVar7) {
          sVar13 = sVar7;
        }
        sVar7 = (((short)uVar20 + 0x48) - (short)iVar9) * 0x80;
        if (sVar13 <= sVar7) {
          sVar7 = sVar13;
        }
        *(short *)(param_1 + (long)(int)uVar21 * 2 + 0xb4) = sVar7;
        if (uVar22 == 0) {
          uVar20 = -(ulong)(uVar21 >> 0x1f) & 0xfffffffe00000000 | uVar16 << 1;
          iVar14 = (*(short *)((long)local_60 + uVar20 + 0x18) + 2 >> 2) *
                   (((int)*(short *)((long)asStack_18 + uVar20) *
                     (int)(short)(*psVar2 - (sVar8 >> 3)) >> 3) + -0x1000) >> 0xe;
          if (iVar14 < 1) {
            sVar8 = FUN_001f5958(-iVar14,(int)sVar19);
            sVar8 = -sVar8;
          }
          else {
            sVar8 = FUN_001f5958(iVar14,(int)sVar19);
          }
          sVar19 = ((short)(sVar8 + 0x20) >> 6) + sVar19;
          if (sVar19 < 0x180) {
            sVar19 = 0x180;
          }
          *(short *)(param_1 + (long)(int)uVar21 * 2 + 0xe4) = sVar19;
        }
        else {
          uVar16 = -(ulong)(uVar21 >> 0x1f) & 0xfffffffe00000000 | uVar16 << 1;
          iVar14 = (int)*(short *)((long)local_60 + uVar16);
          iVar10 = (int)*(short *)((long)local_60 + uVar16 + 0x30);
          sVar19 = sVar4 + (short)(((short)(((ulong)(uint)(iVar14 * iVar10) << 0x25) >> 0x30) *
                                    0x199a >> 0x15) + 1 >> 1);
          sVar8 = *(short *)((long)&DAT_00221918 +
                            (-(uVar20 >> 0x1f) & 0xfffffffe00000000 | uVar20 << 1));
          if (sVar8 <= sVar19) {
            sVar8 = sVar19;
          }
          sVar19 = sVar5 + 0x280;
          if (sVar8 <= (short)(sVar5 + 0x280)) {
            sVar19 = sVar8;
          }
          *(short *)(param_1 + (long)(int)uVar21 * 2 + 0xcc) = sVar19;
          iVar14 = (iVar14 >> 2) *
                   ((iVar10 * (short)(*psVar2 - (short)(sVar4 + 4 >> 3)) >> 3) + -0x1000) >> 4;
          if (iVar14 < 1) {
            sVar8 = FUN_001f5958(-iVar14,sVar18 * 10);
            sVar8 = -sVar8;
          }
          else {
            sVar8 = FUN_001f5958(iVar14,sVar18 * 10);
          }
          sVar18 = (char)((uint)(sVar8 + 0x80) >> 8) + sVar18;
          if (sVar18 < 0x180) {
            sVar18 = 0x180;
          }
          *(short *)(param_1 + (long)(int)uVar21 * 2 + 0xfc) = sVar18;
        }
        uVar20 = (ulong)(iVar12 + 1);
      }
      iVar11 = FUN_001fbb00(lVar1,0,puVar3);
      lVar17 = param_1 + (long)iVar9 * 2 + 0xcc;
      iVar12 = FUN_001fbb00(lVar17,0,&DAT_002218f0 + (long)iVar9 * 2);
      sVar5 = (short)(iVar12 >> 9) - (short)(iVar11 >> 9);
      if (sVar5 < (short)(&DAT_00221920)[iVar9]) {
        iVar11 = (int)(short)((&DAT_00221920)[iVar9] - sVar5);
        iVar12 = FUN_001fbb00(lVar17,(uint)(iVar11 * 0xd) >> 2,&DAT_002218f0 + (long)iVar9 * 2);
        iVar11 = FUN_001fbb00(lVar1,-(iVar11 * 3 >> 2),puVar3);
      }
      sVar5 = (&DAT_00221930)[iVar9];
      sVar6 = (short)(iVar12 >> 7);
      if (sVar5 < sVar6) {
        for (iVar12 = 0; iVar12 < 2; iVar12 = iVar12 + 1) {
          lVar1 = param_1 + ((long)(iVar12 * 6 + iVar9) + 0x60) * 2;
          *(short *)(lVar1 + 0xc) = *(short *)(lVar1 + 0xc) - (sVar6 - sVar5);
        }
      }
      sVar8 = (&DAT_00221940)[iVar9];
      sVar6 = (short)(iVar11 >> 7);
      if (sVar8 < sVar6) {
        for (iVar11 = 0; iVar11 < 2; iVar11 = iVar11 + 1) {
          lVar1 = param_1 + ((long)(iVar11 * 6 + iVar9) + 0x58) * 2;
          *(short *)(lVar1 + 4) = *(short *)(lVar1 + 4) - (sVar6 - sVar8);
        }
      }
    }
    *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 1;
  }
  if (uVar22 == 0) {
    sVar5 = *(short *)(param_1 + 0x118);
    if (0 < sVar5) {
      uVar22 = (uint)(short)(sVar5 + 2);
      *(short *)(param_1 + 0x118) = sVar5 + -1;
    }
    *(undefined2 *)(param_1 + 0x11a) = 0;
  }
  else {
    sVar5 = *(short *)(param_1 + 0x11a) + 1;
    *(short *)(param_1 + 0x11a) = sVar5;
    if (sVar5 < 7) {
      *(undefined2 *)(param_1 + 0x118) = local_94;
    }
    else {
      *(undefined2 *)(param_1 + 0x11a) = 6;
      *(undefined2 *)(param_1 + 0x118) = local_98;
    }
  }
  return uVar22;
}

