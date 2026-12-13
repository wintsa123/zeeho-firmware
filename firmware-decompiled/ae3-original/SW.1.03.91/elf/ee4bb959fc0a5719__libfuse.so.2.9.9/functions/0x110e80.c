// 功能：功能未能确认；可见对 fuse_session_next_chan、fuse_chan_bufsize 的调用。
// rea decompile_all
// name: fuse_session_loop
// address: 0x110e80
// body: available
// range: 0x110e80-0x110f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int fuse_session_loop(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  size_t __size;
  void *__ptr;
  undefined8 local_30;
  size_t asStack_28 [2];
  void *local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar3 = fuse_session_next_chan(param_1,0);
  __size = fuse_chan_bufsize();
  __ptr = malloc(__size);
  if (__ptr == (void *)0x0) {
    fputs("fuse: failed to allocate read buffer\n",_stderr);
    iVar2 = -1;
  }
  else {
    iVar2 = 0;
    while( true ) {
      iVar1 = fuse_session_exited(param_1);
      if (iVar1 != 0) break;
      asStack_28[1] = 0;
      local_10 = 0;
      uStack_8 = 0;
      local_30 = uVar3;
      asStack_28[0] = __size;
      local_18 = __ptr;
      iVar2 = fuse_session_receive_buf(param_1,asStack_28,&local_30);
      if (iVar2 != -4) {
        if (iVar2 < 1) break;
        fuse_session_process_buf(param_1,asStack_28,local_30);
      }
    }
    free(__ptr);
    fuse_session_reset(param_1);
    iVar2 = iVar2 >> 0x1f;
  }
  return iVar2;
}

