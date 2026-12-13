// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0023eb4c
// address: 0x23eb4c
// body: available
// range: 0x23eb4c-0x23efb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023eb4c(long param_1,long param_2,byte param_3,byte param_4)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  undefined1 *puVar12;
  uint uVar13;
  long lVar14;
  int iVar15;
  byte *pbVar16;
  int iVar17;
  long lVar18;
  void *pvVar19;
  byte *pbVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  long lVar25;
  int iVar26;
  void *pvVar27;
  
  iVar9 = *(int *)(param_2 + 0xc);
  iVar3 = *(int *)(param_2 + 4);
  uVar4 = *(uint *)(param_2 + 8);
  if (iVar9 == 1) {
    iVar9 = 8;
    iVar3 = (iVar3 + 7) / 8;
  }
  if ((param_4 & (param_3 ^ 1)) != 0) {
    lVar18 = *(long *)(param_1 + 0x28);
    pvVar27 = *(void **)(param_2 + 0x28);
    iVar3 = (iVar9 / 8) * iVar3;
    if (param_2 != param_1) {
      pvVar19 = (void *)(lVar18 + (long)(int)(uVar4 - 1) * *(long *)(param_1 + 0x38));
      for (iVar9 = 0; iVar9 < (int)uVar4; iVar9 = iVar9 + 1) {
        pvVar19 = memcpy(pvVar19,pvVar27,(long)iVar3);
        pvVar27 = (void *)((long)pvVar27 + *(long *)(param_2 + 0x38));
        pvVar19 = (void *)((long)pvVar19 - *(long *)(param_1 + 0x38));
      }
      return;
    }
    uVar10 = *(ulong *)(param_2 + 0x38);
    pvVar27 = (void *)((long)pvVar27 + uVar10 * (long)(int)(uVar4 - 1));
    for (iVar9 = 0; iVar9 < (int)uVar4 / 2; iVar9 = iVar9 + 1) {
      for (lVar11 = 0; (int)lVar11 < iVar3 + 3 >> 2; lVar11 = lVar11 + 1) {
        uVar5 = *(undefined4 *)((long)pvVar27 + lVar11 * 4);
        *(undefined4 *)((long)pvVar27 + lVar11 * 4) = *(undefined4 *)(lVar18 + lVar11 * 4);
        *(undefined4 *)(lVar18 + lVar11 * 4) = uVar5;
      }
      pvVar27 = (void *)((long)pvVar27 - (uVar10 & 0xfffffffffffffffc));
      lVar18 = lVar18 + (*(ulong *)(param_2 + 0x38) & 0xfffffffffffffffc);
    }
    return;
  }
  if (param_3 == 0) {
    lVar18 = 1;
    iVar15 = 0;
  }
  else {
    iVar15 = iVar3 + -1;
    lVar18 = -1;
  }
  if (param_4 == 0) {
    iVar21 = 1;
    iVar17 = 0;
  }
  else {
    iVar17 = uVar4 - 1;
    iVar21 = -1;
  }
  if (iVar9 == 0x18) {
    FUN_0023e7d4(param_1,param_2);
    goto LAB_0023ec9c;
  }
  if (0x18 < iVar9) {
    if (iVar9 == 0x20) {
      FUN_0023e638(param_1,param_2);
    }
    else if (iVar9 == 0x40) {
      FUN_0023e49c(param_1,param_2);
    }
    goto LAB_0023ec9c;
  }
  if (iVar9 != 8) {
    if (iVar9 == 0x10) {
      FUN_0023e9b0(param_1,param_2);
    }
    goto LAB_0023ec9c;
  }
  if (param_2 != param_1) {
    for (iVar9 = 0; iVar9 < (int)uVar4; iVar9 = iVar9 + 1) {
      lVar14 = *(long *)(param_2 + 0x28);
      lVar25 = *(long *)(param_2 + 0x38);
      puVar12 = (undefined1 *)
                (*(long *)(param_1 + 0x28) + (long)iVar15 + (long)iVar17 * *(long *)(param_1 + 0x38)
                );
      for (lVar11 = 0; (int)lVar11 < iVar3; lVar11 = lVar11 + 1) {
        *puVar12 = *(undefined1 *)(lVar14 + iVar9 * lVar25 + lVar11);
        puVar12 = puVar12 + lVar18;
      }
      iVar17 = iVar17 + iVar21;
    }
    goto LAB_0023ec9c;
  }
  if (iVar17 != 0 || iVar15 == 0) {
    iVar9 = iVar3;
    if (iVar17 == 0) goto LAB_0023edf4;
    uVar23 = (int)uVar4 / 2;
  }
  else {
    iVar9 = iVar3 / 2;
LAB_0023edf4:
    uVar23 = uVar4;
  }
  iVar26 = iVar17;
  for (iVar24 = 0; iVar24 < (int)uVar23; iVar24 = iVar24 + 1) {
    lVar14 = *(long *)(param_2 + 0x28) + (long)iVar24 * *(long *)(param_2 + 0x38);
    puVar12 = (undefined1 *)
              (*(long *)(param_1 + 0x28) + (long)iVar15 + (long)iVar26 * *(long *)(param_1 + 0x38));
    for (lVar11 = 0; (int)lVar11 < iVar9; lVar11 = lVar11 + 1) {
      uVar7 = *(undefined1 *)(lVar14 + lVar11);
      *(undefined1 *)(lVar14 + lVar11) = *puVar12;
      *puVar12 = uVar7;
      puVar12 = puVar12 + (int)lVar18;
    }
    iVar26 = iVar26 + iVar21;
  }
  if ((iVar17 != 0 && iVar15 != 0) && ((uVar4 & 1) != 0)) {
    lVar14 = *(long *)(param_2 + 0x28) + (long)((int)uVar4 / 2) * *(long *)(param_2 + 0x38);
    puVar12 = (undefined1 *)(lVar14 + iVar15);
    for (lVar11 = 0; (int)lVar11 < iVar3 / 2; lVar11 = lVar11 + 1) {
      uVar7 = *(undefined1 *)(lVar14 + lVar11);
      *(undefined1 *)(lVar14 + lVar11) = *puVar12;
      *puVar12 = uVar7;
      puVar12 = puVar12 + lVar18;
    }
  }
LAB_0023ec9c:
  if ((param_3 != 0) && (*(int *)(param_1 + 0xc) == 1)) {
    uVar22 = -*(uint *)(param_1 + 4);
    uVar23 = *(uint *)(param_1 + 4) & 7;
    if (-1 < (int)uVar22) {
      uVar23 = -(uVar22 & 7);
    }
    uVar23 = 8 - uVar23;
    lVar11 = FUN_00241ddc();
    for (lVar18 = 0; (int)lVar18 < (int)uVar4; lVar18 = lVar18 + 1) {
      pbVar20 = (byte *)(*(long *)(param_1 + 0x28) + lVar18 * *(long *)(param_1 + 0x38));
      pbVar1 = pbVar20 + *(long *)(param_1 + 0x38);
      for (pbVar16 = pbVar20; pbVar16 < pbVar1; pbVar16 = pbVar16 + 1) {
        bVar6 = *(byte *)(lVar11 + (ulong)*pbVar16);
        *pbVar16 = bVar6;
        if (uVar23 != 8 && pbVar16 != pbVar20) {
          uVar13 = (uint)pbVar16[-1];
          uVar22 = 0;
          if (*(int *)(param_1 + 0x30) == 1) {
            do {
              uVar2 = uVar22 & 0x1f;
              uVar8 = 7 - uVar22;
              uVar22 = uVar22 + 1;
              uVar13 = ((int)(0x80 >> uVar2 & (uint)bVar6) >> (uVar8 & 0x1f) | uVar13 << 1) & 0xff;
            } while (uVar23 != uVar22);
          }
          else {
            do {
              uVar2 = uVar22 & 0x1f;
              uVar8 = 7 - uVar22;
              uVar22 = uVar22 + 1;
              uVar13 = (1 << (ulong)uVar2 & (uint)bVar6) << (ulong)(uVar8 & 0x1f) & 0xff |
                       uVar13 >> 1;
            } while (uVar23 != uVar22);
          }
          pbVar16[-1] = (byte)uVar13;
        }
      }
      if (uVar23 != 8) {
        bVar6 = pbVar1[-1] << (ulong)(uVar23 & 0x1f);
        if (*(int *)(param_1 + 0x30) != 1) {
          bVar6 = (byte)((int)(uint)pbVar1[-1] >> (uVar23 & 0x1f));
        }
        pbVar1[-1] = bVar6;
      }
    }
  }
  return;
}

