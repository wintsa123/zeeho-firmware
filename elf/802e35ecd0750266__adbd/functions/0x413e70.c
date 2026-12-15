// 功能：功能未能确认；可见对 connect、__errno_location 的调用。
// rea decompile_all
// name: FUN_00413e70
// address: 0x413e70
// body: available
// range: 0x413e70-0x413fa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00413e70(int *param_1,sockaddr *param_2,socklen_t param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int local_18 [2];
  pollfd local_10;
  int local_8;
  undefined4 uStack_4;
  
  do {
    iVar1 = connect(*param_1,param_2,param_3);
    if (iVar1 == 0) {
      return 0;
    }
    local_18[0] = iVar1;
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  if (*piVar2 == 0x73) {
    local_10.fd = *param_1;
    local_8 = param_1[1];
    local_10.events = 4;
    local_10.revents = 0;
    uStack_4 = 1;
    do {
      local_18[0] = poll(&local_10,2,param_4);
      if (-1 < local_18[0]) {
        if (local_18[0] == 0) {
          *piVar2 = 0x6e;
        }
        else {
          if (uStack_4._2_2_ != 0) {
            *piVar2 = 0x7d;
            return -1;
          }
          if ((int)local_10.revents == 0) {
            return local_18[0];
          }
          if (((uint)(int)local_10.revents >> 2 & 1) == 0) {
            *piVar2 = 0x67;
            return -1;
          }
          local_18[1] = 4;
          iVar1 = getsockopt(*param_1,1,4,local_18,(socklen_t *)(local_18 + 1));
          if (iVar1 == 0) {
            if (local_18[0] == 0) {
              return 0;
            }
            *piVar2 = local_18[0];
            return local_18[0];
          }
        }
        break;
      }
    } while (*piVar2 == 4);
    iVar1 = -1;
  }
  return iVar1;
}

