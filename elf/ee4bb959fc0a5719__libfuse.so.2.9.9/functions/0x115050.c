// 功能：功能未能确认；可见对 fuse_opt_parse、fuse_opt_insert_arg 的调用。
// rea decompile_all
// name: FUN_00115050
// address: 0x115050
// body: available
// range: 0x115050-0x1150eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00115050(undefined8 param_1)

{
  int iVar1;
  ulong uVar2;
  undefined8 local_48;
  char acStack_40 [64];
  
  local_48 = 0;
  iVar1 = fuse_opt_parse(param_1,&local_48,&PTR_s_max_read__0012f258,0);
  if ((iVar1 == -1) || (iVar1 = fuse_opt_insert_arg(param_1,1,"-osync_read"), iVar1 != 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (ulong)local_48._4_4_;
    if (local_48._4_4_ != 0) {
      sprintf(acStack_40,"-omax_readahead=%u",(uint)local_48);
      uVar2 = fuse_opt_insert_arg(param_1,1,acStack_40);
      if ((int)uVar2 != -1) {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}

