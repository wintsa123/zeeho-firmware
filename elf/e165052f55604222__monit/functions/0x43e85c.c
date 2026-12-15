// 功能：功能未能确认；可见对 Socket_read、__errno_location 的调用。
// rea decompile_all
// name: FUN_0043e85c
// address: 0x43e85c
// body: available
// range: 0x43e85c-0x43e953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043e85c(undefined8 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  byte local_100;
  byte local_ff;
  
  do {
    iVar1 = Socket_read(param_1,&local_100,2);
    if (iVar1 != 2) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      Exception_throw(&IOException,"read_response","src/protocols/websocket.c",0x3a,
                      "WEBSOCKET: response 0x%x: header read error -- %s",param_2,pcVar4,0);
    }
    if ((local_100 & 0xf) == param_2) {
      return;
    }
    uVar5 = (uint)local_ff;
    uVar2 = Socket_read(param_1,&local_100,uVar5 & 0x7f);
    if (uVar2 != (uVar5 & 0x7f)) {
      Exception_throw(&IOException,"read_response","src/protocols/websocket.c",0x46,
                      "WEBSOCKET: response 0x%x: data read error",param_2,0);
    }
  } while (0 < (int)uVar2);
  return;
}

