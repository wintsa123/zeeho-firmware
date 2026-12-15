// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xb0 处的操作。
// rea decompile_all
// name: FUN_0020dcc0
// address: 0x20dcc0
// body: available
// range: 0x20dcc0-0x20de9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0020dcc0(long param_1,uint param_2)

{
  char *pcVar1;
  char *pcVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  char cVar14;
  char cVar15;
  
  uVar4 = *(uint *)(param_1 + 0xac);
  uVar10 = *(uint *)(param_1 + 0xb8);
  uVar12 = *(uint *)(param_1 + 0xbc);
  lVar13 = *(long *)(param_1 + 0x60);
  uVar7 = (uVar4 + 0x106) - *(int *)(param_1 + 0x50);
  pcVar1 = (char *)(lVar13 + (ulong)uVar4);
  if (uVar4 <= *(int *)(param_1 + 0x50) - 0x106U) {
    uVar7 = 0;
  }
  pcVar2 = (char *)(lVar13 + (ulong)uVar4 + 0x102);
  cVar15 = pcVar1[(int)uVar10];
  cVar14 = pcVar1[(long)(int)uVar10 + -1];
  if (*(uint *)(param_1 + 0xcc) <= uVar10) {
    uVar12 = uVar12 >> 2;
  }
  uVar5 = *(uint *)(param_1 + 0xb4);
  uVar4 = *(uint *)(param_1 + 0xd0);
  if (uVar5 < *(uint *)(param_1 + 0xd0)) {
    uVar4 = uVar5;
  }
  do {
    lVar3 = lVar13 + (ulong)param_2;
    if ((((*(char *)(lVar3 + (int)uVar10) == cVar15) &&
         (*(char *)(lVar3 + (int)uVar10 + -1) == cVar14)) &&
        (*(char *)(lVar13 + (ulong)param_2) == *pcVar1)) && (*(char *)(lVar3 + 1) == pcVar1[1])) {
      pcVar8 = pcVar1 + 2;
      pcVar9 = (char *)(lVar3 + 2);
      while( true ) {
        if (pcVar8[1] != pcVar9[1]) {
          pcVar8 = pcVar8 + 1;
          goto LAB_0020dda4;
        }
        if (pcVar8[2] != pcVar9[2]) break;
        if (pcVar8[3] != pcVar9[3]) {
          pcVar8 = pcVar8 + 3;
          goto LAB_0020dda4;
        }
        if (pcVar8[4] != pcVar9[4]) {
          pcVar8 = pcVar8 + 4;
          goto LAB_0020dda4;
        }
        if (pcVar8[5] != pcVar9[5]) {
          pcVar8 = pcVar8 + 5;
          goto LAB_0020dda4;
        }
        if (pcVar8[6] != pcVar9[6]) {
          pcVar8 = pcVar8 + 6;
          goto LAB_0020dda4;
        }
        if (pcVar8[7] != pcVar9[7]) {
          pcVar8 = pcVar8 + 7;
          goto LAB_0020dda4;
        }
        pcVar8 = pcVar8 + 8;
        pcVar9 = pcVar9 + 8;
        if ((*pcVar8 != *pcVar9) || (pcVar2 <= pcVar8)) goto LAB_0020dda4;
      }
      pcVar8 = pcVar8 + 2;
LAB_0020dda4:
      uVar11 = 0x102 - ((int)pcVar2 - (int)pcVar8);
      if ((int)uVar10 < (int)uVar11) {
        *(uint *)(param_1 + 0xb0) = param_2;
        if ((int)uVar4 <= (int)uVar11) break;
        cVar15 = pcVar1[(int)uVar11];
        cVar14 = pcVar1[(long)(int)uVar11 + -1];
        uVar10 = uVar11;
      }
    }
    uVar6 = *(ushort *)
             (*(long *)(param_1 + 0x70) + (ulong)(param_2 & *(uint *)(param_1 + 0x58)) * 2);
    param_2 = (uint)uVar6;
    uVar11 = uVar10;
    if (uVar6 <= uVar7) break;
    uVar12 = uVar12 - 1;
  } while (uVar12 != 0);
  if (uVar5 < uVar11) {
    uVar11 = uVar5;
  }
  return uVar11;
}

