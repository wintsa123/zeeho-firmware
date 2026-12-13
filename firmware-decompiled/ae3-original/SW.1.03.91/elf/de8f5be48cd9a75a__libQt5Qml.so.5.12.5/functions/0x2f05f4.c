// 功能：功能未能确认；可见对 QHashData::willGrow、QHashData::allocateNode 的调用。
// rea decompile_all
// name: FUN_002f05f4
// address: 0x2f05f4
// body: available
// range: 0x2f05f4-0x2f06eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QHashData * FUN_002f05f4(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  char cVar1;
  undefined8 *puVar2;
  QHashData *this;
  undefined8 uVar3;
  undefined4 local_4;
  
  FUN_002f03a0();
  puVar2 = (undefined8 *)FUN_002f04b0(param_1,param_2,&local_4);
  this = (QHashData *)*puVar2;
  if (this == (QHashData *)*param_1) {
    cVar1 = QHashData::willGrow(this);
    if (cVar1 != '\0') {
      puVar2 = (undefined8 *)FUN_002f0424(param_1,param_2,local_4);
    }
    this = (QHashData *)QHashData::allocateNode((int)*param_1);
    if (this != (QHashData *)0x0) {
      *(undefined8 *)this = *puVar2;
      uVar3 = *param_2;
      *(undefined4 *)(this + 8) = local_4;
      *(undefined8 *)(this + 0x10) = uVar3;
      FUN_001b9930();
      uVar3 = param_3[1];
      *(undefined8 *)(this + 0x18) = *param_3;
      *(undefined8 *)(this + 0x20) = uVar3;
      uVar3 = param_3[3];
      *(undefined8 *)(this + 0x28) = param_3[2];
      *(undefined8 *)(this + 0x30) = uVar3;
      *(undefined8 *)(this + 0x38) = param_3[4];
    }
    *puVar2 = this;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
  }
  else {
    uVar3 = param_3[1];
    *(undefined8 *)(this + 0x18) = *param_3;
    *(undefined8 *)(this + 0x20) = uVar3;
    uVar3 = param_3[3];
    *(undefined8 *)(this + 0x28) = param_3[2];
    *(undefined8 *)(this + 0x30) = uVar3;
    *(undefined8 *)(this + 0x38) = param_3[4];
  }
  return this;
}

