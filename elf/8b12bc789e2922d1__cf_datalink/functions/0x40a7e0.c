// 功能：功能未能确认；通过 *plVar1 + 0x38 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0040a7e0
// address: 0x40a7e0
// body: available
// range: 0x40a7e0-0x40a89b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0040a7e0(undefined8 *param_1,long *param_2,ulong *param_3)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  
  param_1 = (undefined8 *)*param_1;
  cVar2 = *(char *)*param_1;
  if (cVar2 != '\0') {
    plVar1 = (long *)param_1[2];
    uVar5 = *param_3;
    lVar6 = *param_2;
    *(long *)param_1[1] = *(long *)param_1[1] + uVar5;
    if (uVar5 != 0) {
      uVar4 = 0;
      while( true ) {
        lVar3 = (**(code **)(*plVar1 + 0x38))(plVar1,lVar6 + uVar4,uVar5 - uVar4);
        uVar4 = uVar4 + lVar3;
        if (lVar3 < 0) break;
        if (uVar5 <= uVar4) {
          return *(char *)*param_1;
        }
      }
      cVar2 = '\0';
      *(undefined1 *)*param_1 = 0;
    }
  }
  return cVar2;
}

