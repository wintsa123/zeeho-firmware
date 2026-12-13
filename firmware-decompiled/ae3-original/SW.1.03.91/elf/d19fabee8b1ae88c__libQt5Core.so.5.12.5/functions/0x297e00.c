// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// rea decompile_all
// name: FUN_00297e00
// address: 0x297e00
// body: available
// range: 0x297e00-0x297f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QHashData * FUN_00297e00(long *param_1,QString *param_2)

{
  char cVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 *puVar4;
  QHashData *this;
  undefined8 uVar5;
  undefined4 *local_8;
  
  cVar1 = FUN_0019a450(*param_1 + 0x10);
  if (cVar1 != '\0') {
    lVar3 = QHashData::detach_helper((QHashData *)*param_1,FUN_00297c78,FUN_00297cc0,0x20,8);
    cVar1 = FUN_001945f4(*param_1 + 0x10);
    if (cVar1 == '\0') {
      QHashData::free_helper((QHashData *)*param_1,FUN_00297cc0);
    }
    *param_1 = lVar3;
  }
  uVar2 = qHash(param_2,*(uint *)(*param_1 + 0x24));
  puVar4 = (undefined8 *)FUN_00297d74(param_1,param_2,uVar2);
  this = (QHashData *)*puVar4;
  if (this == (QHashData *)*param_1) {
    if (*(int *)(this + 0x20) <= *(int *)(this + 0x14)) {
      QHashData::rehash(this,*(short *)(this + 0x1e) + 1);
      puVar4 = (undefined8 *)FUN_00297d74(param_1,param_2,uVar2);
    }
    local_8 = &QArrayData::shared_null;
                    /* try { // try from 00297efc to 00297eff has its CatchHandler @ 00297f6c */
    this = (QHashData *)QHashData::allocateNode((QHashData *)*param_1,8);
    if (this != (QHashData *)0x0) {
      *(undefined8 *)this = *puVar4;
      uVar5 = *(undefined8 *)param_2;
      *(undefined4 *)(this + 8) = uVar2;
      *(undefined8 *)(this + 0x10) = uVar5;
      FUN_001945ac();
      *(undefined4 **)(this + 0x18) = local_8;
      FUN_001945ac();
    }
    *puVar4 = this;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
    FUN_00198570(&local_8);
  }
  return this + 0x18;
}

