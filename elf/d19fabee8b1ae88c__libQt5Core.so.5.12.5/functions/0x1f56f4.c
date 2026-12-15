// 功能：功能未能确认；可见对 QHashData::rehash、QHashData::allocateNode 的调用。
// rea decompile_all
// name: FUN_001f56f4
// address: 0x1f56f4
// body: available
// range: 0x1f56f4-0x1f580b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QHashData * FUN_001f56f4(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  QHashData *this;
  undefined8 uVar4;
  undefined4 local_4;
  
  FUN_001f5580();
  puVar3 = (undefined8 *)FUN_001f5690(param_1,param_2,&local_4);
  this = (QHashData *)*puVar3;
  if (this == (QHashData *)*param_1) {
    if (*(int *)(this + 0x20) <= *(int *)(this + 0x14)) {
      QHashData::rehash(this,*(short *)(this + 0x1e) + 1);
      puVar3 = (undefined8 *)FUN_001f5604(param_1,param_2,local_4);
    }
    this = (QHashData *)QHashData::allocateNode((QHashData *)*param_1,8);
    if (this != (QHashData *)0x0) {
      *(undefined8 *)this = *puVar3;
      uVar4 = *param_2;
      *(undefined4 *)(this + 8) = local_4;
      *(undefined8 *)(this + 0x10) = uVar4;
      FUN_001945ac();
      uVar4 = *param_3;
      uVar1 = param_3[1];
      *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_2 + 1);
      uVar2 = *(undefined4 *)((long)param_2 + 0xc);
      *(undefined8 *)(this + 0x20) = uVar4;
      *(undefined8 *)(this + 0x28) = uVar1;
      uVar4 = param_3[3];
      *(undefined8 *)(this + 0x30) = param_3[2];
      *(undefined8 *)(this + 0x38) = uVar4;
      uVar4 = param_3[4];
      *(undefined4 *)(this + 0x1c) = uVar2;
      *(undefined8 *)(this + 0x40) = uVar4;
    }
    *puVar3 = this;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
  }
  else {
    uVar4 = param_3[1];
    *(undefined8 *)(this + 0x20) = *param_3;
    *(undefined8 *)(this + 0x28) = uVar4;
    uVar4 = param_3[3];
    *(undefined8 *)(this + 0x30) = param_3[2];
    *(undefined8 *)(this + 0x38) = uVar4;
    *(undefined8 *)(this + 0x40) = param_3[4];
  }
  return this;
}

