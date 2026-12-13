// 功能：功能未能确认；可见对 setsockopt、__errno_location 的调用。
// rea decompile_all
// name: nl_socket_drop_memberships
// address: 0x113448
// body: available
// range: 0x113448-0x11359b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int nl_socket_drop_memberships(void *param_1,int param_2)

{
  FILE *param0;
  int iVar1;
  int iVar2;
  int *piVar3;
  char *param7;
  int *piVar4;
  undefined1 uStack0000000000000000;
  int local_54;
  int local_38;
  
  if (*(int *)((long)param_1 + 0x18) == -1) {
    iVar2 = -3;
  }
  else {
    local_38 = -0x30;
    local_54 = param_2;
    piVar3 = (int *)register0x00000008;
    while( true ) {
      iVar2 = 0;
      if (local_54 == 0) break;
      if (local_54 < 0) {
        return -7;
      }
      iVar1 = setsockopt(*(int *)((long)param_1 + 0x18),0x10e,2,&local_54,4);
      iVar2 = nl_debug;
      if (iVar1 < 0) {
        piVar3 = __errno_location();
        param0 = _stderr;
        iVar1 = *piVar3;
        if (3 < iVar2) {
          param7 = (char *)nl_strerror_l(iVar1);
          fprintf(param0,
                  "DBG<4>%20s:%-4u %s: nl_socket_drop_memberships(%p): setsockopt() failed with %d (%s)\n"
                  ,"lib/socket.c",0x1f9,"nl_socket_drop_memberships",param_1,iVar1,param7);
          *piVar3 = iVar1;
        }
        iVar2 = nl_syserr2nlerr(iVar1);
        return -iVar2;
      }
      iVar2 = local_38;
      if ((local_38 < 0) && (iVar2 = local_38 + 8, iVar2 < 1)) {
        piVar4 = (int *)(&uStack0000000000000000 + local_38);
        local_38 = iVar2;
      }
      else {
        local_38 = iVar2;
        piVar4 = piVar3;
        piVar3 = piVar3 + 2;
      }
      local_54 = *piVar4;
    }
  }
  return iVar2;
}

