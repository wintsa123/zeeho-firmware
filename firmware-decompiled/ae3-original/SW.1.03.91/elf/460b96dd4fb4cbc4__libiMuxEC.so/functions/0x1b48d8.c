// 功能：功能未能确认；可见对 socket_check_fd、recv 的调用。
// rea decompile_all
// name: socket_receive_timeout
// address: 0x1b48d8
// body: available
// range: 0x1b48d8-0x1b49b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong socket_receive_timeout
                (undefined8 param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

{
  ulong uVar1;
  int *piVar2;
  ulong uVar3;
  
  uVar1 = socket_check_fd(param_1,0,param_5);
  uVar3 = uVar1 & 0xffffffff;
  if (0 < (int)uVar1) {
    uVar1 = recv((int)param_1,param_2,param_3,param_4);
    uVar3 = uVar1 & 0xffffffff;
    if ((int)uVar1 == 0) {
      uVar3 = 0xfffffff5;
      if (2 < DAT_0035e614) {
        fprintf(_stderr,"%s: fd=%d recv returned 0\n","socket_receive_timeout",(int)param_1);
      }
    }
    else if ((int)uVar1 < 0) {
      piVar2 = __errno_location();
      return (ulong)(uint)-*piVar2;
    }
  }
  return uVar3;
}

