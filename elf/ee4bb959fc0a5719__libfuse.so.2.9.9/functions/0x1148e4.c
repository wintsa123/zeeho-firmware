// 功能：功能未能确认；可见对 fuse_buf_size、fuse_chan_session 的调用。
// rea decompile_all
// name: fuse_lowlevel_notify_store
// address: 0x1148e4
// body: available
// range: 0x1148e4-0x1149b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int fuse_lowlevel_notify_store
              (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
              undefined4 param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined1 auStack_58 [4];
  undefined4 local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined1 *local_30;
  undefined8 local_28;
  undefined8 *local_20;
  undefined8 local_18;
  
  local_38 = fuse_buf_size(param_4);
  if (param_1 == 0) {
    iVar2 = -0x16;
  }
  else {
    fuse_chan_session(param_1);
    lVar3 = fuse_session_data();
    if (lVar3 == 0) {
      iVar2 = -0x13;
    }
    else if (*(uint *)(lVar3 + 0x198) < 0xf) {
      iVar2 = -0x26;
    }
    else {
      local_54 = 4;
      local_30 = auStack_58;
      local_28 = 0x10;
      local_20 = &uStack_48;
      local_50 = 0;
      local_18 = 0x18;
      uStack_34 = 0;
      uStack_48 = param_2;
      local_40 = param_3;
      iVar1 = FUN_00111b04(lVar3,param_1,&local_30,2,param_4,param_5);
      iVar2 = -iVar1;
      if (iVar1 < 0) {
        iVar2 = iVar1;
      }
    }
  }
  return iVar2;
}

