// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: QTransform::operator*
// address: 0x369948
// body: available
// range: 0x369948-0x369bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTransform::TEMPNAMEPLACEHOLDERVALUE(QTransform const&) const */

void __thiscall QTransform::operator*(QTransform *this,QTransform *param_1)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  void *in_x8;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  byte local_10;
  byte bStack_f;
  undefined8 local_8;
  
  uVar3 = FUN_003406e4(param_1);
  if (uVar3 != 0) {
    uVar4 = FUN_003406e4(this);
    if (uVar4 == 0) {
      this = param_1;
    }
    else {
      local_50 = 0.0;
      local_48 = 0.0;
      if ((int)uVar4 < (int)uVar3) {
        uVar4 = uVar3;
      }
      local_38 = 0.0;
      local_30 = 0.0;
      local_28 = 0.0;
      local_20 = 0.0;
      uVar2 = (ushort)_local_10 >> 8;
      local_8 = 0;
      local_58 = 1.0;
      local_40 = 1.0;
      local_18 = 1.0;
      switch(uVar4) {
      case 1:
        local_38 = *(double *)(this + 0x20) + *(double *)(param_1 + 0x20);
        local_30 = *(double *)(this + 0x28) + *(double *)(param_1 + 0x28) + 0.0;
        break;
      case 2:
        local_40 = *(double *)(param_1 + 0x18) * *(double *)(this + 0x18);
        local_38 = *(double *)(param_1 + 0x20) + *(double *)(this + 0x20) * *(double *)param_1;
        local_30 = *(double *)(param_1 + 0x28) +
                   *(double *)(this + 0x28) * *(double *)(param_1 + 0x18);
        local_58 = *(double *)this * *(double *)param_1;
        break;
      case 4:
      case 8:
        dVar8 = *(double *)(param_1 + 0x10);
        dVar6 = *(double *)(param_1 + 0x18);
        dVar7 = *(double *)param_1;
        dVar5 = *(double *)(param_1 + 8);
        local_38 = dVar8 * *(double *)(this + 0x28) + *(double *)(this + 0x20) * dVar7 +
                   *(double *)(param_1 + 0x20);
        local_30 = dVar6 * *(double *)(this + 0x28) + *(double *)(this + 0x20) * dVar5 +
                   *(double *)(param_1 + 0x28);
        local_58 = *(double *)(this + 8) * dVar8 + dVar7 * *(double *)this;
        local_50 = *(double *)(this + 8) * dVar6 + dVar5 * *(double *)this;
        local_48 = dVar8 * *(double *)(this + 0x18) + *(double *)(this + 0x10) * dVar7;
        local_40 = dVar6 * *(double *)(this + 0x18) + *(double *)(this + 0x10) * dVar5;
        break;
      case 0x10:
        dVar21 = *(double *)this;
        dVar22 = *(double *)(this + 8);
        dVar13 = *(double *)(param_1 + 0x10);
        dVar10 = *(double *)(param_1 + 0x18);
        dVar12 = *(double *)param_1;
        dVar9 = *(double *)(param_1 + 8);
        dVar5 = *(double *)(param_1 + 0x40);
        dVar17 = *(double *)(this + 0x30);
        dVar14 = *(double *)(this + 0x38);
        dVar11 = *(double *)(param_1 + 0x20);
        dVar8 = *(double *)(param_1 + 0x28);
        dVar6 = *(double *)(param_1 + 0x30);
        dVar7 = *(double *)(param_1 + 0x38);
        local_58 = dVar22 * dVar13 + dVar12 * dVar21 + dVar11 * dVar17;
        dVar18 = *(double *)(this + 0x40);
        dVar15 = *(double *)(this + 0x10);
        dVar16 = *(double *)(this + 0x18);
        dVar19 = *(double *)(this + 0x20);
        dVar20 = *(double *)(this + 0x28);
        local_50 = dVar22 * dVar10 + dVar9 * dVar21 + dVar8 * dVar17;
        local_28 = dVar22 * dVar7 + dVar6 * dVar21 + dVar5 * dVar17;
        local_48 = dVar13 * dVar16 + dVar15 * dVar12 + dVar14 * dVar11;
        local_38 = dVar13 * dVar20 + dVar19 * dVar12 + dVar18 * dVar11;
        local_40 = dVar10 * dVar16 + dVar15 * dVar9 + dVar14 * dVar8;
        local_20 = dVar7 * dVar16 + dVar15 * dVar6 + dVar14 * dVar5;
        local_30 = dVar10 * dVar20 + dVar19 * dVar9 + dVar18 * dVar8;
        local_18 = dVar7 * dVar20 + dVar19 * dVar6 + dVar18 * dVar5;
      }
      iVar1 = (uVar4 & 0x1f) << 5;
      _local_10 = CONCAT11((byte)uVar2 & 0xfc | (byte)((uint)iVar1 >> 8),
                           (byte)iVar1 | (byte)(uVar4 & 0x1f));
      this = (QTransform *)&local_58;
    }
  }
  memcpy(in_x8,this,0x58);
  return;
}

