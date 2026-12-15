// 功能：功能未能确认；可见将 8 写入 DAT_007264c0 的操作。
// rea decompile_all
// name: sdc_fn_search_attrib_req_open
// address: 0x4bac10
// body: available
// range: 0x4bac10-0x4bacd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sdc_fn_search_attrib_req_open(long param_1,undefined2 *param_2)

{
  ushort uVar1;
  char cVar2;
  undefined4 uVar3;
  
  if (DAT_007264ea == *(short *)(param_1 + 2)) {
    _DAT_007264b4 = *(ushort *)(param_1 + 0x30);
    DAT_00726488 = *(undefined2 *)(param_1 + 0x20);
    uVar1 = DAT_007264e4;
    if (_DAT_007264e6 < DAT_007264e4) {
      uVar1 = _DAT_007264e6;
    }
    DAT_0072647a = *(undefined2 *)(param_1 + 0x10);
    DAT_00726480 = *(undefined8 *)(param_1 + 0x18);
    DAT_007264c8 = *(undefined8 *)(param_1 + 8);
    DAT_0072649c = _DAT_007264b4;
    if ((ushort)(uVar1 - 10) <= _DAT_007264b4) {
      DAT_0072649c = uVar1 - 10;
    }
    DAT_00726490 = *(undefined8 *)(param_1 + 0x28);
    DAT_007264c0 = 8;
    DAT_00726478 = 6;
    cVar2 = FUN_004b9ce0(0,0);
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

