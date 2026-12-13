// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00332c5c
// address: 0x332c5c
// body: available
// range: 0x332c5c-0x332d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x332d68 to 0x205278 FUN_00205278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00332c5c(undefined8 *param_1,undefined8 *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  
  uVar4 = param_2[7];
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  uVar2 = param_2[6];
  param_1[7] = uVar4;
  uVar4 = param_2[8];
  param_1[6] = uVar2;
  param_1[8] = uVar4;
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  uVar2 = param_2[0x10];
  param_1[0xe] = param_2[0xe];
  uVar4 = param_2[0xf];
  param_1[0x10] = uVar2;
  *(undefined1 *)(param_1 + 0x11) = *(undefined1 *)(param_2 + 0x11);
  *(undefined1 *)((long)param_1 + 0x89) = *(undefined1 *)((long)param_2 + 0x89);
  bVar1 = *(byte *)((long)param_2 + 0x8a);
  param_1[0xf] = uVar4;
  *(byte *)((long)param_1 + 0x8a) = *(byte *)((long)param_1 + 0x8a) & 0xfe | -(bVar1 & 1) & 1;
  *(undefined1 *)((long)param_1 + 0x8b) = *(undefined1 *)((long)param_2 + 0x8b);
  param_1[0x12] = param_2[0x12];
  memcpy(param_1 + 0x13,param_2 + 0x13,0x50);
  param_1[0x1d] = param_2[0x1d];
  lVar3 = param_2[0x1e];
  param_1[0x1e] = lVar3;
  if (lVar3 == 0) {
    return;
  }
  FUN_00205278();
  FUN_00205278(param_1[0x1e] + 4);
  return;
}

