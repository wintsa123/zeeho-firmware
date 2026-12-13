// 功能：功能未能确认；可见将 8 写入 DAT_00710bd8 的操作。
// rea decompile_all
// name: sdc_fn_search_attrib_req_open
// address: 0x4b56d8
// body: available
// range: 0x4b56d8-0x4b579b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sdc_fn_search_attrib_req_open(long param_1,undefined2 *param_2)

{
  ushort uVar1;
  char cVar2;
  undefined4 uVar3;
  
  if (_DAT_00710c02 == *(short *)(param_1 + 2)) {
    DAT_00710bc8._4_2_ = *(ushort *)(param_1 + 0x30);
    DAT_00710ba0 = *(undefined2 *)(param_1 + 0x20);
    uVar1 = _DAT_00710bfc;
    if (_DAT_00710bfe < _DAT_00710bfc) {
      uVar1 = _DAT_00710bfe;
    }
    DAT_00710b92 = *(undefined2 *)(param_1 + 0x10);
    DAT_00710b98 = *(undefined8 *)(param_1 + 0x18);
    DAT_00710be0 = *(undefined8 *)(param_1 + 8);
    DAT_00710bb4 = DAT_00710bc8._4_2_;
    if ((ushort)(uVar1 - 10) <= DAT_00710bc8._4_2_) {
      DAT_00710bb4 = uVar1 - 10;
    }
    DAT_00710ba8 = *(undefined8 *)(param_1 + 0x28);
    DAT_00710bd8 = 8;
    DAT_00710b90 = 6;
    cVar2 = FUN_004b47a8(0,0);
    uVar3 = 0xffff;
    if (cVar2 == '\0') {
      uVar3 = 0xe;
    }
  }
  else {
    uVar3 = 0xffff;
    *param_2 = 0x180a;
  }
  return uVar3;
}

