// 功能：功能未能确认；可见对 fcntl、__errno_location 的调用。
// rea decompile_all
// name: FUN_0015eb0c
// address: 0x15eb0c
// body: available
// range: 0x15eb0c-0x15ec2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0015eb0c(int param_1,undefined8 param_2,undefined2 param_3)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  char *pcVar4;
  int iVar5;
  timeval local_30;
  undefined2 local_20;
  undefined8 local_1e;
  undefined8 uStack_16;
  undefined8 local_e;
  undefined4 local_6;
  undefined2 local_2;
  
  local_1e = 0;
  uStack_16 = 0;
  iVar5 = 0;
  local_e = 0;
  local_6 = 0;
  local_2 = 0;
  local_20 = param_3;
  while( true ) {
    iVar1 = fcntl(param_1,6,&local_20);
    if (iVar1 != -1) {
      return 0;
    }
    piVar2 = __errno_location();
    if (*piVar2 != 0xb && *piVar2 != 0xd) break;
    if (2 < iVar5) {
      uVar3 = FUN_0010da48("waiting for lock on `%s\'...\n");
      FUN_0010dd60(uVar3,param_2);
    }
    local_30.tv_sec = (__time_t)iVar5;
    local_30.tv_usec = 250000;
    select(0,(fd_set *)0x0,(fd_set *)0x0,(fd_set *)0x0,&local_30);
    if (iVar5 < 10) {
      iVar5 = iVar5 + 1;
    }
  }
  uVar3 = FUN_0010da48("can\'t lock `%s\': %s\n");
  pcVar4 = strerror(*piVar2);
  FUN_0010dd60(uVar3,param_2,pcVar4);
  return 0xffffffff;
}

