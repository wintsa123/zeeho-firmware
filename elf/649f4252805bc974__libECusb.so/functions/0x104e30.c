// 功能：功能未能确认；检查条件 param_1 != 0。
// rea decompile_all
// name: FUN_00104e30
// address: 0x104e30
// body: available
// range: 0x104e30-0x104ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00104e30(byte param_1,undefined8 *param_2,char param_3)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  byte *pbVar5;
  long *plVar6;
  
  if (param_1 != 0) {
    plVar6 = (long *)*param_2;
    plVar1 = plVar6 + (ulong)(param_1 - 1) * 2 + 2;
    do {
      if (0 < (int)plVar6[1]) {
        pbVar5 = (byte *)(*plVar6 + 4);
        do {
          if (*pbVar5 != 0) {
            lVar3 = *(long *)(pbVar5 + 0xc);
            if (*(char *)(lVar3 + 2) == param_3) {
              return lVar3;
            }
            lVar2 = lVar3 + 0x20;
            while (lVar4 = lVar2, lVar3 + 0x20 + (ulong)(*pbVar5 - 1) * 0x20 != lVar4) {
              lVar2 = lVar4 + 0x20;
              if (*(char *)(lVar4 + 2) == param_3) {
                return lVar4;
              }
            }
          }
          pbVar5 = pbVar5 + 0x28;
        } while (pbVar5 != (byte *)(*plVar6 + 0x2c + (ulong)((int)plVar6[1] - 1) * 0x28));
      }
      plVar6 = plVar6 + 2;
    } while (plVar6 != plVar1);
  }
  return 0;
}

