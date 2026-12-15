// 功能：功能未能确认；可见对 fuse_parse_cmdline、fuse_opt_free_args 的调用。
// rea decompile_all
// name: FUN_00117780
// address: 0x117780
// body: available
// range: 0x117780-0x117897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00117780(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 param_6,undefined4 *param_7,undefined8 param_8,
                 undefined4 param_9)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  undefined4 local_1c;
  undefined4 local_18 [2];
  undefined8 local_10;
  undefined4 local_8;
  
  local_8 = 0;
  local_18[0] = param_1;
  local_10 = param_2;
  iVar1 = fuse_parse_cmdline(local_18,param_5,param_6,&local_1c);
  if (iVar1 != -1) {
    lVar3 = FUN_001176ec(*param_5,local_18);
    if (lVar3 == 0) {
      fuse_opt_free_args(local_18);
    }
    else {
      lVar4 = FUN_0011014c(lVar3,local_18,param_3,param_4,param_8,param_9);
      fuse_opt_free_args(local_18);
      if ((lVar4 != 0) && (iVar1 = fuse_daemonize(local_1c), iVar1 != -1)) {
        fuse_get_session(lVar4);
        iVar1 = fuse_set_signal_handlers();
        if (iVar1 != -1) {
          if (param_7 == (undefined4 *)0x0) {
            return lVar4;
          }
          uVar2 = fuse_chan_fd(lVar3);
          *param_7 = uVar2;
          return lVar4;
        }
      }
      FUN_001171fc(*param_5,lVar3);
      if (lVar4 != 0) {
        fuse_destroy(lVar4);
      }
    }
    free((void *)*param_5);
  }
  return 0;
}

