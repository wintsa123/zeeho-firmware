// 功能：功能未能确认；函数体调用了 FUN_0041b8d8、FUN_004261cc。
// rea decompile_all
// name: FUN_0041c3e0
// address: 0x41c3e0
// body: available
// range: 0x41c3e0-0x41c507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41c500 to 0x41af90 FUN_0041af90 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041c3e0(long *param_1)

{
  int iVar1;
  
  if (param_1 == (long *)0x0) {
    return;
  }
  if ((*(int *)(*param_1 + 0x54) != 0) && (*(int *)((long)param_1 + 0x2a4) != 0)) {
    FUN_0041b8d8(*param_1,param_1 + 2,0,"strict rekeying - force GTK rekey since STA is leaving");
    iVar1 = FUN_004261cc(0,500000,FUN_0041b8f0,*param_1,0);
    if (iVar1 == -1) {
      FUN_00425ee4(0,500000,FUN_0041b8f0,*param_1,0);
    }
  }
  FUN_00426024(FUN_0041de94,*param_1,param_1);
  *(undefined4 *)((long)param_1 + 0x3dc) = 0;
  FUN_00426024(&LAB_0041dff0,param_1,0);
  FUN_00426024(FUN_0041ded4,*param_1,param_1);
  FUN_0043baa4(param_1);
  if ((*(byte *)(param_1 + 0x58) >> 1 & 1) == 0) {
    FUN_0041af90(param_1);
    return;
  }
  FUN_00427ff0(2,
               "WPA: Registering pending STA state machine deinit for %02x:%02x:%02x:%02x:%02x:%02x"
               ,(char)param_1[2],*(undefined1 *)((long)param_1 + 0x11),
               *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13),
               *(undefined1 *)((long)param_1 + 0x14),*(undefined1 *)((long)param_1 + 0x15));
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 4;
  return;
}

