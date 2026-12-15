// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_005946ac
// address: 0x5946ac
// body: available
// range: 0x5946ac-0x59492b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_005946ac(long param_1,long param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  uint local_80 [32];
  
  if (param_3 < 1) {
    iVar8 = 0;
    iVar6 = 0;
  }
  else {
    uVar12 = 0x8000;
    uVar10 = 0x8000;
    puVar5 = (uint *)(param_1 + (long)(param_4 + -1) * 4);
    do {
      puVar11 = puVar5 + 0x10;
      uVar15 = (int)*puVar5 >> 0x1f;
      iVar8 = (*puVar5 ^ uVar15) - uVar15;
      uVar15 = (int)puVar5[8] >> 0x1f;
      iVar6 = (puVar5[8] ^ uVar15) - uVar15;
      if (iVar8 != 0) {
        uVar10 = uVar10 | iVar8 - 1U;
      }
      if (iVar6 != 0) {
        uVar12 = uVar12 | iVar6 - 1U;
      }
      puVar5 = puVar11;
    } while (puVar11 !=
             (uint *)(param_1 + ((long)(param_4 + -1) + 0x10 + (ulong)(param_3 - 1) * 0x10) * 4));
    iVar6 = 0x10 - (int)LZCOUNT(uVar10);
    iVar8 = 0x10 - (int)LZCOUNT(uVar12);
  }
  lVar13 = param_2 + (long)param_4 * 4;
  param_4 = param_4 + -2;
  *(int *)(lVar13 + -4) = iVar6;
  *(int *)(lVar13 + 0x1c) = iVar8;
  if (param_4 < 0) {
    return 0;
  }
  lVar13 = (long)param_4;
  uVar10 = 1;
  puVar5 = (uint *)(param_1 + lVar13 * 4);
  puVar11 = (uint *)(param_1 + (lVar13 + 0x10 + (ulong)(param_3 - 1U) * 0x10) * 4);
  uVar12 = 0;
  if (param_3 < 1) goto LAB_005948ec;
  do {
    uVar14 = 0x8000;
    uVar15 = 0x8000;
    puVar3 = puVar5;
    puVar4 = local_80;
    do {
      uVar9 = *puVar3;
      puVar1 = puVar3 + 0x10;
      uVar2 = puVar3[8];
      iVar8 = (uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f);
      iVar6 = (uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f);
      *puVar4 = ((int)uVar9 >> 1) + ((int)uVar2 >> 1);
      puVar4[1] = ((int)uVar9 >> 1) - ((int)uVar2 >> 1);
      if (iVar8 != 0) {
        uVar15 = uVar15 | iVar8 - 1U;
      }
      if (iVar6 != 0) {
        uVar14 = uVar14 | iVar6 - 1U;
      }
      puVar3 = puVar1;
      puVar4 = puVar4 + 2;
    } while (puVar1 != puVar11);
    *(int *)(param_2 + lVar13 * 4) = 0x10 - (int)LZCOUNT(uVar15);
    uVar9 = 0x8000;
    iVar6 = 0x10 - (int)LZCOUNT(uVar14);
    *(int *)(param_2 + lVar13 * 4 + 0x20) = iVar6;
    uVar15 = 0x8000;
    puVar3 = local_80 + 1;
    do {
      puVar4 = puVar3 + 2;
      uVar14 = (int)puVar3[-1] >> 0x1f;
      iVar7 = (puVar3[-1] ^ uVar14) - uVar14;
      uVar14 = (int)*puVar3 >> 0x1f;
      iVar8 = (*puVar3 ^ uVar14) - uVar14;
      if (iVar7 != 0) {
        uVar15 = uVar15 | iVar7 - 1U;
      }
      if (iVar8 != 0) {
        uVar9 = uVar9 | iVar8 - 1U;
      }
      puVar3 = puVar4;
    } while (puVar4 != local_80 + (ulong)(param_3 - 1U) * 2 + 3);
    iVar8 = 0x10 - (int)LZCOUNT(uVar15);
    iVar7 = 0x10 - (int)LZCOUNT(uVar9);
    uVar15 = iVar7 + iVar8;
    while( true ) {
      if (uVar15 < (uint)(iVar6 + *(int *)(param_2 + lVar13 * 4))) {
        *(int *)(param_2 + lVar13 * 4) = iVar8;
        *(int *)(param_2 + lVar13 * 4 + 0x20) = iVar7;
        uVar12 = uVar12 | 1 << (ulong)(uVar10 & 0x1f);
        if (0 < param_3) {
          puVar4 = puVar5;
          puVar3 = local_80;
          do {
            uVar15 = *puVar3;
            puVar1 = puVar4 + 0x10;
            uVar14 = puVar3[1];
            puVar3 = puVar3 + 2;
            *puVar4 = uVar15;
            puVar4[8] = uVar14;
            puVar4 = puVar1;
          } while (puVar11 != puVar1);
        }
      }
      param_4 = param_4 + -1;
      uVar10 = uVar10 + 1;
      puVar5 = puVar5 + -1;
      puVar11 = puVar11 + -1;
      if (param_4 == -1) {
        return uVar12;
      }
      lVar13 = (long)param_4;
      if (0 < param_3) break;
LAB_005948ec:
      *(undefined4 *)(param_2 + lVar13 * 4) = 0;
      uVar15 = 0;
      iVar7 = 0;
      iVar8 = 0;
      iVar6 = 0;
      *(undefined4 *)(param_2 + lVar13 * 4 + 0x20) = 0;
    }
  } while( true );
}

