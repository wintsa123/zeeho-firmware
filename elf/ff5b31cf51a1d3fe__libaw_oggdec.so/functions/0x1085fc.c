// 功能：功能未能确认；检查 uVar8 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001085fc
// address: 0x1085fc
// body: available
// range: 0x1085fc-0x1085ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_001085fc(long param_1,ulong param_2,ulong param_3)

{
  size_t __size;
  int iVar1;
  int iVar2;
  bool bVar3;
  void *__ptr;
  long lVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  uint uVar12;
  uint auStack_88 [34];
  
  iVar5 = (int)param_3;
  iVar2 = (int)param_2;
  __size = -(param_2 >> 0x1f & 1) & 0xfffffffc00000000 | (param_2 & 0xffffffff) << 2;
  if (iVar5 != 0) {
    __size = -(param_3 >> 0x1f & 1) & 0xfffffffc00000000 | (param_3 & 0xffffffff) << 2;
  }
  __ptr = malloc(__size);
  auStack_88[0] = 0;
  auStack_88[1] = 0;
  auStack_88[2] = 0;
  auStack_88[3] = 0;
  auStack_88[4] = 0;
  auStack_88[5] = 0;
  auStack_88[6] = 0;
  auStack_88[7] = 0;
  auStack_88[8] = 0;
  auStack_88[9] = 0;
  auStack_88[10] = 0;
  auStack_88[0xb] = 0;
  auStack_88[0xc] = 0;
  auStack_88[0xd] = 0;
  auStack_88[0xe] = 0;
  auStack_88[0xf] = 0;
  auStack_88[0x10] = 0;
  auStack_88[0x11] = 0;
  auStack_88[0x12] = 0;
  auStack_88[0x13] = 0;
  auStack_88[0x14] = 0;
  auStack_88[0x15] = 0;
  auStack_88[0x16] = 0;
  auStack_88[0x17] = 0;
  auStack_88[0x18] = 0;
  auStack_88[0x19] = 0;
  auStack_88[0x1a] = 0;
  auStack_88[0x1b] = 0;
  auStack_88[0x1c] = 0;
  auStack_88[0x1d] = 0;
  auStack_88[0x1e] = 0;
  auStack_88[0x1f] = 0;
  auStack_88[0x20] = 0;
  if (0 < iVar2) {
    lVar4 = 0;
    iVar11 = 0;
    do {
      uVar12 = *(uint *)(param_1 + lVar4 * 4);
      if ((int)uVar12 < 1) {
        if (iVar5 == 0) {
          iVar11 = iVar11 + 1;
        }
      }
      else {
        uVar9 = auStack_88[(int)uVar12];
        if (((int)uVar12 < 0x20) && (uVar9 >> (ulong)(uVar12 & 0x1f) != 0)) {
          free(__ptr);
          return (void *)0x0;
        }
        *(uint *)((long)__ptr + (long)iVar11 * 4) = uVar9;
        uVar8 = uVar9;
        uVar7 = uVar12;
        while( true ) {
          lVar10 = (long)(int)uVar7;
          if ((uVar8 & 1) != 0) break;
          uVar7 = uVar7 - 1;
          auStack_88[lVar10] = uVar8 + 1;
          if (uVar7 == 0) goto LAB_001086e8;
          uVar8 = auStack_88[(int)uVar7];
        }
        if (uVar7 == 1) {
          auStack_88[1] = auStack_88[1] + 1;
        }
        else {
          auStack_88[(int)uVar7] = auStack_88[(int)(uVar7 - 1)] << 1;
        }
LAB_001086e8:
        iVar6 = uVar12 + 1;
        if (iVar6 < 0x21) {
          lVar10 = (long)iVar6;
          uVar12 = auStack_88[iVar6];
          if (uVar9 == auStack_88[iVar6] >> 1) {
            do {
              iVar1 = iVar6 + -1;
              iVar6 = iVar6 + 1;
              auStack_88[lVar10] = auStack_88[iVar1] << 1;
              if (iVar6 == 0x21) break;
              bVar3 = uVar12 == auStack_88[iVar6] >> 1;
              lVar10 = (long)iVar6;
              uVar12 = auStack_88[iVar6];
            } while (bVar3);
          }
        }
        iVar11 = iVar11 + 1;
      }
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < iVar2);
    lVar4 = 0;
    iVar11 = 0;
    do {
      uVar12 = *(uint *)(param_1 + lVar4 * 4);
      if ((int)uVar12 < 1) {
        if ((iVar5 == 0) || (uVar12 != 0)) {
          uVar9 = 0;
          goto LAB_001087a0;
        }
      }
      else {
        uVar9 = 0;
        uVar8 = 0;
        do {
          uVar7 = uVar8 & 0x1f;
          uVar8 = uVar8 + 1;
          uVar9 = *(uint *)((long)__ptr + (long)iVar11 * 4) >> (ulong)uVar7 & 1 | uVar9 << 1;
        } while (uVar12 != uVar8);
LAB_001087a0:
        lVar10 = (long)iVar11;
        iVar11 = iVar11 + 1;
        *(uint *)((long)__ptr + lVar10 * 4) = uVar9;
      }
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < iVar2);
  }
  return __ptr;
}

