// 功能：功能未能确认；可见将 param_5 写入 param_1 偏移 0x2e8 处的操作。
// rea decompile_all
// name: FUN_00192fbc
// address: 0x192fbc
// body: available
// range: 0x192fbc-0x193087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x193014 to 0x18ce88 FUN_0018ce88 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00192fbc(long param_1,undefined8 *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = FUN_00192da0(param_1,0);
  if ((iVar3 != 0) && (param_2 != (undefined8 *)0x0)) {
    if (param_3 == 0) {
      FUN_0018ce88(param_1,"Application must supply a known background gamma");
      return;
    }
    uVar4 = *param_2;
    *(uint *)(param_1 + 0x1a0) = *(uint *)(param_1 + 0x1a0) & 0xffffdfff;
    *(undefined8 *)(param_1 + 0x2ec) = uVar4;
    uVar2 = *(undefined2 *)(param_2 + 1);
    uVar1 = *(uint *)(param_1 + 0x1a4) & 0xff7fffff | 0x40180;
    if (param_4 == 0) {
      uVar1 = *(uint *)(param_1 + 0x1a4) & 0xff7ffeff | 0x40080;
    }
    *(uint *)(param_1 + 0x1a4) = uVar1;
    *(char *)(param_1 + 0x2e4) = (char)param_3;
    *(undefined4 *)(param_1 + 0x2e8) = param_5;
    *(undefined2 *)(param_1 + 0x2f4) = uVar2;
  }
  return;
}

