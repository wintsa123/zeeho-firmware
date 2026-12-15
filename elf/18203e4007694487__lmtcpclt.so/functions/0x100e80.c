// 功能：功能未能确认；可见对 dbgprintf、socket 的调用。
// rea decompile_all
// name: FUN_00100e80
// address: 0x100e80
// body: available
// range: 0x100e80-0x100f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5ea9c9219c006aac7341da82e3d4eb82c83efb8298401a962b608cba09083c9f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00100e80(long param_1)

{
  int __fd;
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined1 auStack_400 [1024];
  
  do {
    if (param_1 == 0) {
      dbgprintf("no working socket could be obtained");
      return -1;
    }
    __fd = socket(*(int *)(param_1 + 4),*(int *)(param_1 + 8),*(int *)(param_1 + 0xc));
    if (__fd == -1) {
      piVar2 = __errno_location();
      uVar3 = rs_strerror_r(*piVar2,auStack_400,0x400);
      dbgprintf("couldn\'t create send socket, reason %s",uVar3);
    }
    else {
      iVar1 = connect(__fd,*(sockaddr **)(param_1 + 0x18),*(socklen_t *)(param_1 + 0x10));
      if (iVar1 == 0) {
        return __fd;
      }
      piVar2 = __errno_location();
      if (*piVar2 == 0x73) {
        return __fd;
      }
      uVar3 = rs_strerror_r(*piVar2,auStack_400,0x400);
      dbgprintf("create tcp connection failed, reason %s",uVar3);
      close(__fd);
    }
    param_1 = *(long *)(param_1 + 0x28);
  } while( true );
}

