// 功能：功能未能确认；可见对 _mcount、wsm_req_rx_ba_session 的调用。
// rea decompile_all
// name: atbm_ampdu_action
// address: 0x15dff8
// body: available
// range: 0x15dff8-0x15e073 inclusive
// range: 0x15e078-0x15e0ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
atbm_ampdu_action(long param_1,long param_2,undefined4 param_3,long param_4,undefined1 param_5,
                 undefined2 *param_6,undefined1 param_7,undefined1 param_8)

{
  long lVar1;
  undefined8 uVar2;
  byte local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 local_6;
  undefined2 local_4;
  undefined1 local_2;
  undefined1 local_1;
  
  _mcount();
  uVar2 = 0xfffffdf4;
  switch(param_3) {
  case 0:
  case 1:
    local_10 = (byte)param_3 ^ 1;
    local_c = (undefined2)*(undefined4 *)(param_4 + 8);
    local_d = 0;
    uStack_a = (undefined2)*(undefined4 *)(param_4 + 10);
    uStack_8 = (undefined2)((uint)*(undefined4 *)(param_4 + 10) >> 0x10);
    if (param_6 == (undefined2 *)0x0) {
      local_6 = 0;
    }
    else {
      local_6 = *param_6;
    }
    lVar1 = param_2 + 0x170;
    if (param_2 == 0) {
      lVar1 = 0;
    }
    local_4 = 0;
    local_1 = 0;
    local_f = param_7;
    local_e = param_5;
    local_2 = param_8;
    uVar2 = wsm_req_rx_ba_session
                      (*(undefined8 *)(param_1 + 0x50),&local_10,*(undefined4 *)(lVar1 + 8));
    return uVar2;
  case 2:
  case 3:
  case 4:
    uVar2 = 0;
  }
  return uVar2;
}

