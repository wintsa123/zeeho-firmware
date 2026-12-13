// 功能：功能未能确认；可见对 QHashData::willGrow 的调用。
// rea decompile_all
// name: FUN_0010b658
// address: 0x10b658
// body: available
// range: 0x10b658-0x10b6ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9c4155ec6fd3694ab75863c76a5f686171c670eb33cef45bad992fbc4d226a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010b658(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  char cVar2;
  undefined8 *puVar3;
  QHashData *this;
  undefined4 local_4;
  
  FUN_0010b5a8();
  puVar3 = (undefined8 *)FUN_0010b444(param_1,param_2,&local_4);
  this = (QHashData *)*puVar3;
  if (this == (QHashData *)*param_1) {
    cVar2 = QHashData::willGrow(this);
    if (cVar2 != '\0') {
      puVar3 = (undefined8 *)FUN_0010b3f4(param_1,param_2,local_4);
    }
    FUN_0010b4ac(param_1,local_4,param_2,param_3,puVar3);
  }
  else {
    uVar1 = param_3[1];
    *(undefined8 *)(this + 0x10) = *param_3;
    *(undefined8 *)(this + 0x18) = uVar1;
    *(undefined8 *)(this + 0x20) = param_3[2];
    *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_3 + 3);
  }
  return;
}

