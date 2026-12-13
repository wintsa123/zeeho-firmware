// 功能：功能未能确认；可见将 0x1f 写入 this 偏移 0x40 处的操作。
// rea decompile_all
// name: QMatrix4x4::optimize
// address: 0x3967fc
// body: available
// range: 0x3967fc-0x396a0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMatrix4x4::optimize() */

void __thiscall QMatrix4x4::optimize(QMatrix4x4 *this)

{
  char cVar1;
  uint uVar2;
  undefined8 extraout_x8;
  double local_80;
  double dStack_78;
  double local_70;
  double local_60;
  double dStack_58;
  double local_50;
  double local_40;
  double dStack_38;
  double local_30;
  
  *(undefined4 *)(this + 0x40) = 0x1f;
  if ((((*(float *)(this + 0xc) != 0.0) || (*(float *)(this + 0x1c) != 0.0)) ||
      (*(float *)(this + 0x2c) != 0.0)) || (*(float *)(this + 0x3c) != 1.0)) {
    return;
  }
  *(undefined4 *)(this + 0x40) = 0xf;
  if (((*(float *)(this + 0x30) == 0.0) && (*(float *)(this + 0x34) == 0.0)) &&
     (*(float *)(this + 0x38) == 0.0)) {
    *(undefined4 *)(this + 0x40) = 0xe;
  }
  if (((*(float *)(this + 8) == 0.0) && (*(float *)(this + 0x18) == 0.0)) &&
     ((*(float *)(this + 0x20) == 0.0 && (*(float *)(this + 0x24) == 0.0)))) {
    uVar2 = *(uint *)(this + 0x40);
    *(uint *)(this + 0x40) = uVar2 & 0xfffffff7;
    if ((*(float *)(this + 4) == 0.0) && (*(float *)(this + 0x10) == 0.0)) {
      *(uint *)(this + 0x40) = uVar2 & 0xfffffff3;
      if (*(float *)this != 1.0) {
        return;
      }
      if (*(float *)(this + 0x14) != 1.0) {
        return;
      }
      if (*(float *)(this + 0x28) != 1.0) {
        return;
      }
      uVar2 = uVar2 & 0xfffffff1;
      goto LAB_003968fc;
    }
    FUN_00393f14(this,&local_80);
    cVar1 = FUN_00393f5c(local_80 * dStack_58 - dStack_78 * local_60);
    if (cVar1 == '\0') {
      return;
    }
    cVar1 = FUN_00393f5c(local_80 * local_80 + dStack_78 * dStack_78);
    if (cVar1 == '\0') {
      return;
    }
    cVar1 = FUN_00393f5c(local_60 * local_60 + dStack_58 * dStack_58);
    if (cVar1 == '\0') {
      return;
    }
  }
  else {
    FUN_00393f14(this,&local_80);
    FUN_00393fa0(extraout_x8,0,1,2,0);
    cVar1 = FUN_00393f5c();
    if (cVar1 == '\0') {
      return;
    }
    cVar1 = FUN_00393f5c(local_80 * local_80 + dStack_78 * dStack_78 + local_70 * local_70);
    if (cVar1 == '\0') {
      return;
    }
    cVar1 = FUN_00393f5c(local_60 * local_60 + dStack_58 * dStack_58 + local_50 * local_50);
    if (cVar1 == '\0') {
      return;
    }
    local_30 = local_40 * local_40 + dStack_38 * dStack_38 + local_30 * local_30;
  }
  cVar1 = FUN_00393f5c(local_30);
  if (cVar1 == '\0') {
    return;
  }
  uVar2 = *(uint *)(this + 0x40) & 0xfffffffd;
LAB_003968fc:
  *(uint *)(this + 0x40) = uVar2;
  return;
}

