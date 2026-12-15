// 功能：功能未能确认；函数体调用了 FUN_003f8528、FUN_003f859c。
// rea decompile_all
// name: FUN_003f8cac
// address: 0x3f8cac
// body: available
// range: 0x3f8cac-0x3f8db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003f8cac(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  undefined4 local_28 [2];
  long local_20;
  long local_18;
  char local_10;
  int local_c;
  undefined8 local_8;
  
  local_28[0] = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_8 = thunk_FUN_003f3c94();
  local_10 = '\0';
  while( true ) {
    FUN_003f8528(local_28);
    lVar3 = local_20;
    if (local_20 == 0) {
      FUN_003f859c(local_28);
      return param_1;
    }
    cVar1 = FUN_003f8bac(local_20,local_28);
    if (cVar1 != '\0') break;
    if ((local_c == 0) || (local_10 != '\0')) goto LAB_003f8d54;
    lVar3 = FUN_003f3fe8(param_1,0);
    local_20 = lVar3;
    uVar4 = FUN_003f3fcc(param_1);
    local_18 = lVar3 + (uVar4 & 0xffffffff);
    if (local_20 == 0) goto LAB_003f8d54;
    local_10 = '\x01';
  }
  if (local_c == 0) goto LAB_003f8d58;
  local_c = 0;
  cVar1 = FUN_003f8bac(lVar3,local_28);
  if (local_c == 0) goto LAB_003f8d58;
LAB_003f8d54:
  cVar1 = '\0';
LAB_003f8d58:
  FUN_003f859c(local_28);
  if (cVar1 == '\0') {
    FUN_003f3cfc(param_1);
    uVar2 = FUN_003f3ce8();
    return uVar2;
  }
  return param_1;
}

