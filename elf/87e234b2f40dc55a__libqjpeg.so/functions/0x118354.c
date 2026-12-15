// 功能：功能未能确认；可见将 param_2 写入 puVar1 偏移 6 处的操作。
// rea decompile_all
// name: FUN_00118354
// address: 0x118354
// body: available
// range: 0x118354-0x11845b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x118458 to 0x104dc0 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00118354(long *param_1,int param_2,long param_3)

{
  void *__s;
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  
  puVar1 = (undefined8 *)*param_1;
  param_1[1] = 0;
  if (param_2 != 0x50) {
    *(int *)(puVar1 + 6) = param_2;
    puVar1[5] = 0x500000000d;
    (*(code *)*puVar1)();
  }
  puVar1 = (undefined8 *)*param_1;
  if (param_3 != 0x290) {
    *(int *)(puVar1 + 6) = (int)param_3;
    puVar1[5] = 0x29000000016;
    (*(code *)*puVar1)(param_1);
  }
  lVar3 = *param_1;
  lVar2 = param_1[3];
  memset(param_1,0,0x290);
  *param_1 = lVar3;
  param_1[3] = lVar2;
  *(undefined4 *)(param_1 + 4) = 1;
  FUN_0012c734(param_1);
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x32] = 0;
  FUN_00121bb0(param_1);
  FUN_0011f7f0(param_1);
  *(undefined4 *)((long)param_1 + 0x24) = 200;
  __s = (void *)(**(code **)param_1[1])(param_1,0,0x88);
  param_1[0x47] = (long)__s;
  memset(__s,0,0x88);
  return;
}

