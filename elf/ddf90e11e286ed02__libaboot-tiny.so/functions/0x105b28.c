// 功能：功能未能确认；可见对 sprintf、memcmp 的调用。
// rea decompile_all
// name: FUN_00105b28
// address: 0x105b28
// body: available
// range: 0x105b28-0x105d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00105b28(char *param_1,ulong param_2)

{
  int iVar1;
  size_t local_a0;
  undefined1 auStack_8c [4];
  char local_88 [132];
  int local_4;
  
  memset(local_88,0,0x80);
  if (param_2 < 4) {
    sprintf(local_88,"FAILstatus malformed (%d bytes)",(int)param_2);
    FUN_00114d54(&DAT_0013bdf0,0,local_88);
  }
  else {
    local_a0 = param_2;
    if (0x7f < param_2) {
      local_a0 = 0x7f;
    }
    iVar1 = memcmp(param_1,&DAT_00129688,4);
    if (iVar1 == 0) {
      strncpy(local_88,param_1 + 4,local_a0 - 4);
      auStack_8c[local_a0] = 0;
      FUN_00105fdc("[%-4s: %-10s] ",&DAT_00129688,"Transport");
      FUN_00105fdc(&DAT_001296b0,local_88);
    }
    else {
      iVar1 = memcmp(param_1,&DAT_001296b8,4);
      if (iVar1 == 0) {
        strncpy(local_88,param_1 + 4,local_a0 - 4);
        local_4 = atoi(local_88);
        if (local_4 < 0x65) {
          FUN_00104c88(local_4);
        }
      }
      else {
        iVar1 = memcmp(param_1,&DAT_001296c0,4);
        if (((iVar1 == 0) || (iVar1 = memcmp(param_1,&DAT_001296c8,4), iVar1 == 0)) ||
           (iVar1 = memcmp(param_1,&DAT_001296d0,4), iVar1 == 0)) {
          strncpy(local_88,param_1,local_a0);
          FUN_00114d54(&DAT_0013bdf0,0,local_88);
        }
        else {
          builtin_strncpy(local_88,"FAILunknown response status recieved",0x25);
          FUN_00114d54(&DAT_0013bdf0,0,local_88);
        }
      }
    }
  }
  return;
}

