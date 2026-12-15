// 功能：功能未能确认；可见对 AW_MULSHIFT32 的调用。
// rea decompile_all
// name: FUN_00104d30
// address: 0x104d30
// body: available
// range: 0x104d30-0x104dd3 inclusive
// range: 0x104dd8-0x104f3b inclusive
// range: 0x104f40-0x104f9b inclusive
// range: 0x104fa0-0x104fa7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00104d30(uint *param_1,uint *param_2,int param_3,ulong param_4)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar11;
  uint *puVar10;
  uint uVar12;
  int iVar13;
  undefined *puVar14;
  uint local_10 [4];
  
  uVar9 = (int)param_4 >> 2;
  if (0x1f < (int)uVar9) {
    uVar9 = 0x1f;
  }
  uVar3 = *(undefined4 *)(&DAT_0010e1d8 + (param_4 & 3) * 4);
  lVar1 = (param_4 & 3) * 0x40;
  if ((int)uVar9 < 0x1c) {
    uVar8 = uVar9 + 3;
    if ((int)uVar8 < 0) {
      uVar8 = 0;
    }
  }
  else {
    uVar8 = 0x1f;
  }
  uVar12 = 0;
  local_10[2] = *(int *)(&DAT_0010e0e0 + lVar1) >> (uVar8 & 0x1f);
  local_10[0] = 0;
  local_10[1] = *(int *)(&DAT_0010e0dc + lVar1) >> (uVar8 & 0x1f);
  local_10[3] = *(int *)(&DAT_0010e0e4 + lVar1) >> (uVar8 & 0x1f);
  puVar10 = param_1;
  do {
    puVar11 = puVar10 + 1;
    uVar2 = *puVar10;
    uVar8 = uVar2 & 0x7fffffff;
    if (uVar8 < 4) {
      uVar8 = local_10[(int)uVar8];
LAB_00104de4:
      uVar5 = -uVar8;
      if (-1 < (int)uVar2) {
        uVar5 = uVar8;
      }
      *param_2 = uVar5;
    }
    else {
      if (0xf < uVar8) {
        if (uVar8 < 0x40) {
          iVar7 = AW_MULSHIFT32(*(undefined4 *)(&DAT_0010e1e8 + (long)(int)(uVar8 - 0x10) * 4),uVar3
                               );
          uVar5 = uVar9 - 3;
        }
        else {
          iVar7 = uVar2 * 0x20000;
          iVar13 = 0;
          if (iVar7 < 0x8000000) {
            iVar7 = uVar2 << 0x15;
            iVar13 = 4;
          }
          if (iVar7 < 0x20000000) {
            iVar13 = iVar13 + 2;
            iVar7 = iVar7 << 2;
          }
          if (iVar7 < 0x40000000) {
            iVar13 = iVar13 + 1;
            iVar7 = iVar7 << 1;
          }
          if (iVar7 < 0x5a82799a) {
            uVar4 = 0x29a0bda9;
            puVar14 = &DAT_0010e0a8;
          }
          else {
            uVar4 = 0x10852163;
            puVar14 = &UNK_0010e0c0;
          }
          iVar6 = AW_MULSHIFT32(uVar4,iVar7);
          iVar6 = AW_MULSHIFT32(iVar6 + *(int *)(puVar14 + 4),iVar7);
          iVar6 = AW_MULSHIFT32(iVar6 + *(int *)(puVar14 + 8),iVar7);
          iVar7 = AW_MULSHIFT32(iVar6 + *(int *)(puVar14 + 0xc),iVar7);
          iVar7 = AW_MULSHIFT32(iVar7 + *(int *)(puVar14 + 0x10),
                                *(undefined4 *)(&DAT_0010e2a8 + (long)iVar13 * 4));
          iVar7 = AW_MULSHIFT32(iVar7 << 3,uVar3);
          uVar5 = uVar9 - *(int *)(&UNK_0010e2c8 + (long)iVar13 * 4);
        }
        if ((int)uVar5 < 0) {
          uVar8 = iVar7 << (ulong)(-uVar5 & 0x1f);
          if (0x7fffffff >> (-uVar5 & 0x1f) < iVar7) {
            uVar8 = 0x7fffffff;
          }
        }
        else {
          uVar8 = iVar7 >> (uVar5 & 0x1f);
        }
        goto LAB_00104de4;
      }
      if ((int)uVar9 < 0) {
        uVar8 = *(int *)(&DAT_0010e0d8 + (long)(int)uVar8 * 4 + lVar1) << (ulong)(-uVar9 & 0x1f);
        goto LAB_00104de4;
      }
      uVar8 = *(int *)(&DAT_0010e0d8 + (long)(int)uVar8 * 4 + lVar1) >> (uVar9 & 0x1f);
      uVar5 = -uVar8;
      if (-1 < (int)uVar2) {
        uVar5 = uVar8;
      }
      *param_2 = uVar5;
    }
    param_2 = param_2 + 1;
    uVar12 = uVar12 | uVar8;
    puVar10 = puVar11;
    if (param_1 + (ulong)(param_3 - 1) + 1 == puVar11) {
      return uVar12;
    }
  } while( true );
}

