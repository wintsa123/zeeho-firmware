// 功能：功能未能确认；可见对 fuse_session_loop、fuse_session_next_chan 的调用。
// rea decompile_all
// name: fuse_loop
// address: 0x10af28
// body: available
// range: 0x10af28-0x10b0e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong fuse_loop(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  size_t __size;
  void *__ptr;
  ulong uVar4;
  int *piVar5;
  undefined8 uVar6;
  long lVar7;
  pollfd local_48;
  undefined8 local_40;
  long local_38 [2];
  size_t local_28 [2];
  void *local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_1 == (undefined8 *)0x0) {
    return 0xffffffff;
  }
  uVar6 = *param_1;
  if (*(int *)((long)param_1 + 0xcc) < 1) {
    uVar4 = fuse_session_loop(uVar6);
  }
  else {
    uVar3 = fuse_session_next_chan(uVar6,0);
    __size = fuse_chan_bufsize();
    __ptr = malloc(__size);
    local_48.fd = 0;
    local_48.events = 0;
    local_48.revents = 0;
    iVar1 = fuse_chan_fd(uVar3);
    local_48.events = 1;
    local_48.fd = iVar1;
    if (__ptr == (void *)0x0) {
      fputs("fuse: failed to allocate read buffer\n",_stderr);
      uVar4 = 0xffffffff;
    }
    else {
      FUN_00109650(local_38);
      iVar1 = 0;
      lVar7 = local_38[0];
      do {
        while( true ) {
          iVar2 = fuse_session_exited(uVar6);
          if (iVar2 != 0) goto LAB_0010b05c;
          local_28[1] = 0;
          local_10 = 0;
          uStack_8 = 0;
          local_40 = uVar3;
          local_28[0] = __size;
          local_18 = __ptr;
          FUN_00109650(local_38);
          iVar1 = (int)lVar7 - (int)local_38[0];
          if (lVar7 <= local_38[0]) {
            iVar1 = 0;
          }
          iVar1 = poll(&local_48,1,iVar1 * 1000);
          if (iVar1 == -1) break;
          if (iVar1 < 1) {
            uVar4 = fuse_clean_cache(param_1);
            FUN_00109650(local_38);
            lVar7 = local_38[0] + (uVar4 & 0xffffffff);
          }
          else {
            iVar1 = fuse_session_receive_buf(uVar6,local_28,&local_40);
            if (iVar1 != -4) {
              if (iVar1 < 1) goto LAB_0010b05c;
              fuse_session_process_buf(uVar6,local_28,local_40);
            }
          }
        }
        piVar5 = __errno_location();
      } while (*piVar5 == -4);
LAB_0010b05c:
      free(__ptr);
      fuse_session_reset(uVar6);
      uVar4 = (ulong)(uint)(iVar1 >> 0x1f);
    }
  }
  return uVar4;
}

