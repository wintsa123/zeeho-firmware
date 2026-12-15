// 功能：功能未能确认；可见对 asprintf、__errno_location 的调用。
// rea decompile_all
// name: FUN_00408140
// address: 0x408140
// body: available
// range: 0x408140-0x40828f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2084e85db544bdebcab5f29ad23d8134656b323e4e79d259d32aff71271743c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00408140(long *param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  long lVar5;
  char *local_100;
  undefined1 auStack_f8 [32];
  undefined4 local_d8;
  undefined8 local_d0;
  undefined4 local_ac;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  memset(auStack_f8,0,0xf8);
  local_d8 = 5;
  local_d0 = 0x100000;
  local_ac = 0xffffffff;
  local_48 = 4;
  lVar5 = 0;
  local_40 = 0xffffffffffffffff;
  uStack_38 = 0xffffffffffffffff;
  local_30 = 0xffffffffffffffff;
  uStack_28 = 0xffffffffffffffff;
  DAT_0041d4d8 = malloc(0x88);
  do {
    local_100 = (char *)0x0;
    iVar1 = asprintf(&local_100,"*%s",*(undefined8 *)((long)&PTR_DAT_00409f38 + lVar5));
    if (iVar1 == -1) {
      FUN_00405838(DAT_0041d4d8,DAT_0041d4d4);
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_004082cc(5,"cannot malloc: %s\n",pcVar3);
      return 1;
    }
    *(char **)((long)DAT_0041d4d8 + lVar5) = local_100;
    lVar5 = lVar5 + 8;
    DAT_0041d4d4 = DAT_0041d4d4 + 1;
  } while (lVar5 != 0x88);
  uVar4 = 0;
  while (*param_1 != 0) {
    iVar1 = FUN_00407d8c(*param_1,auStack_f8);
    param_1 = param_1 + 1;
    if (iVar1 != 0) {
      uVar4 = 1;
    }
  }
  FUN_00405838(DAT_0041d4d8,DAT_0041d4d4);
  FUN_00405880(auStack_f8);
  return uVar4;
}

