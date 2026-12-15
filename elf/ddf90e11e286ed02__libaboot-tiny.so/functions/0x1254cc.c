// 功能：功能未能确认；可见对 poll、__errno_location 的调用。
// rea decompile_all
// name: FUN_001254cc
// address: 0x1254cc
// body: available
// range: 0x1254cc-0x12581f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001254cc(long param_1,byte *param_2,int param_3)

{
  int iVar1;
  pollfd *ppVar2;
  ulong __nfds;
  int *piVar3;
  long lVar4;
  ulong local_18;
  int *local_10;
  int local_4;
  
  ppVar2 = *(pollfd **)(param_1 + 0x228);
  __nfds = (ulong)*(uint *)(param_1 + 0x230);
  FUN_00124b84(0,4,"usbi_wait_for_events","poll() %u fds with timeout in %dms",__nfds,param_3);
  local_4 = poll(ppVar2,__nfds,param_3);
  FUN_00124b84(0,4,"usbi_wait_for_events","poll() returned %d",local_4);
  if (local_4 == 0) {
    iVar1 = FUN_001254b8(param_1);
    if (iVar1 == 0) {
      return 0xfffffff9;
    }
  }
  else {
    if (local_4 == -1) {
      piVar3 = __errno_location();
      if (*piVar3 == 4) {
        return 0xfffffff6;
      }
      piVar3 = __errno_location();
      FUN_00124b84(param_1,1,"usbi_wait_for_events","poll() failed, errno=%d",*piVar3);
      return 0xffffffff;
    }
    if (ppVar2->revents == 0) {
      *param_2 = *param_2 & 0xfe;
    }
    else {
      *param_2 = *param_2 | 1;
      local_4 = local_4 + -1;
    }
    if (local_4 != 0) {
      iVar1 = FUN_001254b8(param_1);
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      else {
        iVar1 = 2;
      }
      ppVar2 = ppVar2 + iVar1;
      FUN_00124dc4(param_1 + 0x1d0);
      if ((*(uint *)(param_1 + 0x200) & 1) != 0) {
        for (lVar4 = *(long *)(param_1 + 0x220); local_10 = (int *)(lVar4 + -8),
            lVar4 != param_1 + 0x218; lVar4 = *(long *)(lVar4 + 8)) {
          for (local_18 = 0; local_18 < __nfds - (long)iVar1; local_18 = local_18 + 1) {
            if ((*local_10 == ppVar2[local_18].fd) && (ppVar2[local_18].revents != 0)) {
              FUN_00124b84(0,4,"usbi_wait_for_events","fd %d was removed, ignoring raised events",
                           ppVar2[local_18].fd);
              ppVar2[local_18].revents = 0;
              local_4 = local_4 + -1;
              break;
            }
          }
        }
      }
      FUN_00125054(param_1 + 0x1d0);
      if (local_4 != 0) {
        if (local_4 < 1) {
          FUN_00104ab4("../../os/libusb/events_posix.c",0x124);
        }
        *(pollfd **)(param_2 + 8) = ppVar2;
        *(int *)(param_2 + 0x10) = (int)(__nfds - (long)iVar1);
      }
    }
  }
  *(int *)(param_2 + 0x14) = local_4;
  return 0;
}

