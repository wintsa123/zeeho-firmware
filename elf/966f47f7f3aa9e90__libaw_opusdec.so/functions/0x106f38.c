// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00106f38
// address: 0x106f38
// body: available
// range: 0x106f38-0x107047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00106f38(undefined2 *param_1,int param_2,ulong param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  undefined2 *puVar9;
  int iVar10;
  int *piVar11;
  undefined2 *puVar12;
  undefined2 auStack_110 [128];
  
  iVar6 = (int)param_3;
  uVar3 = param_2 * iVar6;
  lVar4 = -((-(ulong)(uVar3 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar3 << 1) + 0x10 &
           0xfffffffffffffff0);
  if (param_4 == 0) {
    if (0 < iVar6) {
      iVar10 = 0;
      puVar12 = param_1;
      iVar7 = 0;
      do {
        iVar1 = iVar7 + param_2;
        if (0 < param_2) {
          puVar9 = puVar12;
          do {
            uVar2 = *puVar9;
            puVar9 = puVar9 + iVar6;
            *(undefined2 *)((long)auStack_110 + (long)iVar7 * 2 + lVar4 + 0x100) = uVar2;
            iVar7 = iVar7 + 1;
          } while (iVar1 != iVar7);
        }
        iVar10 = iVar10 + 1;
        puVar12 = puVar12 + 1;
        iVar7 = iVar1;
      } while (iVar6 != iVar10);
    }
  }
  else {
    uVar8 = -(param_3 >> 0x1f & 1) & 0xfffffffc00000000 | (param_3 & 0xffffffff) << 2;
    if (0 < iVar6) {
      piVar11 = (int *)(ff_vorbis_channel_layout_offsets + uVar8 + 0x38);
      puVar12 = param_1;
      do {
        if (0 < param_2) {
          iVar7 = param_2 * *piVar11;
          iVar10 = param_2 + iVar7;
          puVar9 = puVar12;
          do {
            uVar2 = *puVar9;
            puVar9 = puVar9 + iVar6;
            *(undefined2 *)((long)auStack_110 + (long)iVar7 * 2 + lVar4 + 0x100) = uVar2;
            iVar7 = iVar7 + 1;
          } while (iVar10 != iVar7);
        }
        piVar11 = piVar11 + 1;
        puVar12 = puVar12 + 1;
      } while (piVar11 !=
               (int *)(ff_vorbis_channel_layout_offsets + uVar8 + (ulong)(iVar6 - 1) * 4 + 0x3c));
    }
  }
  lVar5 = 0;
  if (0 < (int)uVar3) {
    do {
      param_1[lVar5] = *(undefined2 *)((long)auStack_110 + lVar5 * 2 + lVar4 + 0x100);
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < (int)uVar3);
  }
  return;
}

