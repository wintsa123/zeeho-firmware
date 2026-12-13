// 功能：功能未能确认；可见将 0 写入 lVar3 偏移 0xe0 处的操作。
// rea decompile_all
// name: FUN_004327ac
// address: 0x4327ac
// body: available
// range: 0x4327ac-0x43286b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004327ac(long *param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined1 auStack_10 [16];
  
  if ((*(int *)(*param_1 + 0x110) == 0) && (*(long *)(*param_1 + 0xb8) != 0)) {
    iVar1 = FUN_00438458();
    if (iVar1 != 0) {
      return iVar1;
    }
    plVar2 = *(long **)(*param_1 + 200);
    if ((plVar2 == (long *)0x0) || (plVar2 == param_1)) {
      if (*(long *)(*param_1 + 0xe0) == 0) goto LAB_004327c8;
      FUN_0041af0c(auStack_10);
      lVar3 = *param_1;
      iVar1 = FUN_00427aa4(auStack_10,lVar3 + 0xe0,10);
      if (iVar1 != 0) {
        *(undefined8 *)(lVar3 + 0xe0) = 0;
        return 0;
      }
      FUN_0041654c(param_1,2,"P2P: Waiting for initial client connection during group formation");
    }
    else {
      FUN_0041654c(param_1,2,"P2P: Another interface (%s) in group formation",(long)plVar2 + 0x54);
    }
    iVar1 = 1;
  }
  else {
LAB_004327c8:
    iVar1 = 0;
  }
  return iVar1;
}

