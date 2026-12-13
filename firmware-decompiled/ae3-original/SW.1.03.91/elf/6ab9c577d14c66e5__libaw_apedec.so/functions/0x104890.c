// 功能：功能未能确认；检查 uVar12 与掩码 0x1fff0000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00104890
// address: 0x104890
// body: available
// range: 0x104890-0x104b03 inclusive
// range: 0x104b08-0x104d27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0a63fbff22de90b9f2757c5a85072c1953f4f2e972f62682eee84dd7574f7a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00104890(long param_1,long param_2,uint *param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  long lVar17;
  int iVar18;
  long lVar19;
  uint *puVar20;
  int iVar21;
  
  iVar18 = param_4;
  if (5 < param_4) {
    iVar18 = 5;
  }
  param_3[1] = 0;
  if (iVar18 < 1) {
    iVar18 = 0;
    iVar21 = 0;
    uVar12 = 0;
  }
  else {
    lVar17 = *(long *)(param_1 + 0xad8);
    lVar19 = 0;
    do {
      uVar9 = *(uint *)(param_1 + 0xaf0);
      uVar10 = *(uint *)(param_1 + 0xae8);
      uVar11 = *(int *)(param_1 + 0xaec) - uVar10;
      uVar13 = 0;
      if (0 < (int)uVar11) {
        do {
          uVar15 = uVar10 >> 3;
          uVar7 = uVar10 & 7;
          if ((int)uVar10 < (int)uVar9) {
            uVar10 = uVar10 + 1;
          }
          bVar3 = *(byte *)(lVar17 + (ulong)uVar15);
          *(uint *)(param_1 + 0xae8) = uVar10;
          if ((((uint)bVar3 << (ulong)uVar7) >> 7 & 1) != 0) {
            uVar13 = uVar13 << 10;
            goto LAB_00104900;
          }
          uVar13 = uVar13 + 1;
        } while (uVar11 != uVar13);
        uVar13 = uVar11 * 0x400;
      }
LAB_00104900:
      lVar1 = lVar17 + (ulong)(uVar10 >> 3);
      bVar3 = *(byte *)(lVar1 + 2);
      if (uVar10 + 10 < uVar9) {
        uVar9 = uVar10 + 10;
      }
      bVar6 = *(byte *)(lVar17 + (ulong)(uVar10 >> 3));
      bVar4 = *(byte *)(lVar1 + 1);
      bVar5 = *(byte *)(lVar1 + 3);
      *(uint *)(param_1 + 0xae8) = uVar9;
      uVar13 = uVar13 | (((uint)bVar3 << 8 | (uint)bVar4 << 0x10 | (uint)bVar5 | (uint)bVar6 << 0x18
                         ) << (ulong)(uVar10 & 7)) >> 0x16;
      *(uint *)(param_2 + lVar19 * 4) = uVar13;
      lVar19 = lVar19 + 1;
      uVar13 = uVar13 + param_3[1];
      param_3[1] = uVar13;
    } while ((int)lVar19 < iVar18);
    uVar12 = (ulong)uVar13 / 10;
    uVar10 = (uint)uVar12;
    if ((uVar12 & 0x1fff0000) == 0) {
      iVar21 = 0;
    }
    else {
      uVar12 = (ulong)uVar13 / 0xa0000;
      iVar21 = 0x10;
      uVar10 = (uint)uVar12;
    }
    if ((uVar10 & 0xff00) != 0) {
      iVar21 = iVar21 + 8;
      uVar12 = uVar12 >> 8;
    }
  }
  uVar13 = (uint)(byte)(&ff_log2_tab)[uVar12] + iVar21 + 1;
  *param_3 = uVar13;
  if (0x17 < uVar13) {
    return;
  }
  puVar20 = (uint *)(param_2 + (long)iVar18 * 4);
  iVar21 = param_4;
  if (0x40 < param_4) {
    iVar21 = 0x40;
  }
  uVar10 = (iVar18 + 1) * 2;
  while (iVar18 < iVar21) {
    uVar9 = *(uint *)(param_1 + 0xae8);
    iVar16 = *(int *)(param_1 + 0xaec) - uVar9;
    if (iVar16 < 1) {
      iVar14 = 0;
    }
    else {
      iVar14 = 0;
      do {
        uVar7 = uVar9 >> 3;
        uVar11 = uVar9 & 7;
        if ((int)uVar9 < *(int *)(param_1 + 0xaf0)) {
          uVar9 = uVar9 + 1;
        }
        bVar3 = *(byte *)(*(long *)(param_1 + 0xad8) + (ulong)uVar7);
        *(uint *)(param_1 + 0xae8) = uVar9;
        if ((((uint)bVar3 << (ulong)uVar11) >> 7 & 1) != 0) goto LAB_00104a3c;
        iVar14 = iVar14 + 1;
      } while (iVar16 != iVar14);
      iVar14 = iVar16;
    }
LAB_00104a3c:
    uVar11 = *(uint *)(param_1 + 0xae8);
    lVar19 = *(long *)(param_1 + 0xad8);
    uVar9 = *(uint *)(param_1 + 0xaf0);
    if (uVar11 + uVar13 < *(uint *)(param_1 + 0xaf0)) {
      uVar9 = uVar11 + uVar13;
    }
    iVar18 = iVar18 + 1;
    iVar16 = 0;
    lVar17 = lVar19 + (ulong)(uVar11 >> 3);
    bVar6 = *(byte *)(lVar19 + (ulong)(uVar11 >> 3));
    bVar3 = *(byte *)(lVar17 + 2);
    bVar4 = *(byte *)(lVar17 + 1);
    bVar5 = *(byte *)(lVar17 + 3);
    *(uint *)(param_1 + 0xae8) = uVar9;
    uVar13 = iVar14 << (ulong)(uVar13 & 0x1f) |
             (((uint)bVar3 << 8 | (uint)bVar4 << 0x10 | (uint)bVar5 | (uint)bVar6 << 0x18) <<
             (ulong)(uVar11 & 7)) >> (ulong)(0x20 - uVar13 & 0x1f);
    *puVar20 = uVar13;
    uVar13 = uVar13 + param_3[1];
    param_3[1] = uVar13;
    uVar9 = 0;
    if (uVar10 != 0) {
      uVar9 = uVar13 / uVar10;
    }
    if ((uVar9 & 0xffff0000) != 0) {
      uVar9 = uVar9 >> 0x10;
      iVar16 = 0x10;
    }
    if ((uVar9 & 0xff00) != 0) {
      iVar16 = iVar16 + 8;
      uVar9 = uVar9 >> 8;
    }
    puVar20 = puVar20 + 1;
    uVar10 = uVar10 + 2;
    uVar13 = (uint)(byte)(&ff_log2_tab)[uVar9] + iVar16 + 1;
    *param_3 = uVar13;
    if (0x17 < uVar13) {
      return;
    }
  }
  uVar10 = 1 << (ulong)(uVar13 + 7 & 0x1f);
  uVar9 = 1 << (ulong)(uVar13 + 6 & 0x1f);
  if (param_4 <= iVar18) {
    if (param_4 < 1) {
      return;
    }
LAB_00104cec:
    lVar19 = 0;
    do {
      uVar13 = *(uint *)(param_2 + lVar19 * 4);
      *(uint *)(param_2 + lVar19 * 4) = ((uVar13 & 1) - 1 ^ (int)uVar13 >> 1) + 1;
      lVar19 = lVar19 + 1;
    } while ((int)lVar19 < param_4);
    return;
  }
  puVar20 = (uint *)(param_2 + (long)iVar18 * 4);
  do {
    uVar11 = *(uint *)(param_1 + 0xae8);
    uVar7 = *(int *)(param_1 + 0xaec) - uVar11;
    if ((int)uVar7 < 1) {
      uVar15 = 0;
    }
    else {
      uVar15 = 0;
      do {
        uVar8 = uVar11 >> 3;
        uVar2 = uVar11 & 7;
        if ((int)uVar11 < *(int *)(param_1 + 0xaf0)) {
          uVar11 = uVar11 + 1;
        }
        bVar3 = *(byte *)(*(long *)(param_1 + 0xad8) + (ulong)uVar8);
        *(uint *)(param_1 + 0xae8) = uVar11;
        if ((((uint)bVar3 << (ulong)uVar2) >> 7 & 1) != 0) goto LAB_00104bbc;
        uVar15 = uVar15 + 1;
      } while (uVar7 != uVar15);
      uVar15 = uVar7;
    }
LAB_00104bbc:
    if (uVar13 != 0) {
      uVar7 = *(uint *)(param_1 + 0xae8);
      lVar19 = *(long *)(param_1 + 0xad8);
      uVar11 = *(uint *)(param_1 + 0xaf0);
      if (uVar7 + uVar13 < *(uint *)(param_1 + 0xaf0)) {
        uVar11 = uVar7 + uVar13;
      }
      lVar17 = lVar19 + (ulong)(uVar7 >> 3);
      bVar6 = *(byte *)(lVar19 + (ulong)(uVar7 >> 3));
      bVar3 = *(byte *)(lVar17 + 2);
      bVar4 = *(byte *)(lVar17 + 1);
      bVar5 = *(byte *)(lVar17 + 3);
      *(uint *)(param_1 + 0xae8) = uVar11;
      uVar15 = uVar15 << (ulong)(uVar13 & 0x1f) |
               (((uint)bVar3 << 8 | (uint)bVar4 << 0x10 | (uint)bVar5 | (uint)bVar6 << 0x18) <<
               (ulong)(uVar7 & 7)) >> (ulong)(0x20 - uVar13 & 0x1f);
    }
    *puVar20 = uVar15;
    uVar13 = (uVar15 - puVar20[-0x40]) + param_3[1];
    param_3[1] = uVar13;
    uVar11 = uVar9;
    if (uVar13 < uVar9) {
      uVar9 = *param_3;
      do {
        uVar9 = uVar9 - 1;
        uVar10 = (int)uVar10 >> 1;
        if (uVar9 == 0) {
          *param_3 = 0;
          uVar7 = 0;
          uVar9 = 0;
          goto joined_r0x00104c80;
        }
        uVar11 = (int)uVar11 >> 1;
      } while (uVar13 < uVar11);
      *param_3 = uVar9;
    }
    while( true ) {
      uVar7 = uVar11 << 1;
      uVar9 = uVar11;
joined_r0x00104c80:
      uVar11 = uVar7;
      if (uVar13 < uVar10) break;
      uVar7 = *param_3;
      uVar10 = uVar10 << 1;
      *param_3 = uVar7 + 1;
      if (0x18 < uVar7 + 1) {
        return;
      }
      if (uVar9 == 0) {
        uVar11 = 0x80;
      }
    }
    puVar20 = puVar20 + 1;
    if (puVar20 ==
        (uint *)(param_2 + ((ulong)(uint)((param_4 + -1) - iVar18) + (long)iVar18 + 1) * 4))
    goto LAB_00104cec;
    uVar13 = *param_3;
  } while( true );
}

