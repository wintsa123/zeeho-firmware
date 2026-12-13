// 功能：功能未能确认。
// rea decompile_all
// name: FUN_004293b8
// address: 0x4293b8
// body: available
// range: 0x4293b8-0x42947b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004293b8(undefined8 *param_1,long param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint *puVar5;
  long *plVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  
  puVar7 = (uint *)*param_1;
  plVar6 = *(long **)(DAT_00529c60 + (ulong)*puVar7 * 8);
  if (plVar6 != (long *)0x0) {
    puVar1 = puVar7 + 1;
    puVar9 = (uint *)0x0;
    iVar3 = 0;
    iVar8 = 0;
    do {
      uVar2 = *(uint *)((long)plVar6 + 0xc);
      puVar5 = puVar1;
      if ((puVar7[1] != 0) && (lVar4 = (long)plVar6 + 0xc, puVar7[1] == uVar2 && uVar2 != 0)) {
        do {
          puVar5 = puVar5 + 1;
          uVar2 = *(uint *)(lVar4 + 4);
          if (*puVar5 == 0) break;
          lVar4 = lVar4 + 4;
        } while (*puVar5 == uVar2 && uVar2 != 0);
      }
      if ((uVar2 == 0) && (lVar4 = (long)puVar5 - (long)puVar7 >> 2, iVar3 < lVar4)) {
        iVar8 = (int)plVar6[1];
        iVar3 = (int)lVar4;
        puVar9 = puVar5;
      }
      plVar6 = (long *)*plVar6;
    } while (plVar6 != (long *)0x0);
    if (iVar8 != 0) {
      *(ushort *)(param_2 + 0xe) = (ushort)iVar8 | *(ushort *)(param_2 + 0xe);
      *param_1 = puVar9;
      return 0;
    }
  }
  return 1;
}

