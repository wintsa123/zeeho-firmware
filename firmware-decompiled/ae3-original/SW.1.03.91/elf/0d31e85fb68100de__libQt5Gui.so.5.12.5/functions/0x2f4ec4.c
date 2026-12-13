// 功能：功能未能确认；可见对 toRgb、toHsl 的调用。
// rea decompile_all
// name: QColor::toHsl
// address: 0x2f4ec4
// body: available
// range: 0x2f4ec4-0x2f511b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QColor::toHsl() const */

void QColor::toHsl(void)

{
  uint uVar1;
  char cVar2;
  uint *in_x0;
  uint *in_x8;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined4 local_10;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  undefined2 local_4;
  
  uVar1 = *in_x0;
  if ((uVar1 & 0xfffffffb) == 0) {
    *in_x8 = uVar1;
    *(undefined8 *)(in_x8 + 1) = *(undefined8 *)(in_x0 + 1);
    local_4 = (undefined2)in_x0[3];
    goto LAB_002f4f50;
  }
  if (uVar1 != 1) {
    toRgb();
    toHsl();
    return;
  }
  invalidate((QColor *)&local_10);
  local_10 = 4;
  local_c = (undefined2)in_x0[1];
  local_4 = 0;
  dVar4 = (double)*(ushort *)((long)in_x0 + 6) / 65535.0;
  dVar6 = (double)(ushort)in_x0[2] / 65535.0;
  dVar5 = (double)*(ushort *)((long)in_x0 + 10) / 65535.0;
  if ((dVar4 <= dVar6) || (dVar4 <= dVar5)) {
    dVar9 = dVar6;
    if (dVar6 <= dVar5) {
      dVar9 = dVar5;
    }
  }
  else {
    dVar9 = dVar4;
  }
  if ((dVar6 <= dVar4) || (dVar5 <= dVar4)) {
    dVar7 = dVar6;
    if (dVar5 <= dVar6) {
      dVar7 = dVar5;
    }
  }
  else {
    dVar7 = dVar4;
  }
  dVar8 = dVar9 - dVar7;
  dVar7 = dVar9 + dVar7;
  uStack_6 = FUN_001fa1e0(dVar7 * 0.5 * 65535.0);
  dVar3 = -dVar8;
  if (0.0 <= dVar8) {
    dVar3 = dVar8;
  }
  if (1e-12 < dVar3) {
    if (0.5 <= dVar7 * 0.5) {
      dVar7 = 2.0 - dVar7;
    }
    uStack_8 = FUN_001fa1e0((dVar8 / dVar7) * 65535.0);
    cVar2 = FUN_002f3458(dVar4,dVar9);
    if (cVar2 == '\0') {
      cVar2 = FUN_002f3458(dVar6,dVar9);
      if (cVar2 == '\0') {
        cVar2 = FUN_002f3458(dVar5,dVar9);
        if (cVar2 == '\0') {
          dVar8 = 0.0;
          goto LAB_002f507c;
        }
        dVar5 = 4.0;
        dVar8 = (dVar4 - dVar6) / dVar8;
      }
      else {
        dVar5 = (dVar5 - dVar4) / dVar8;
        dVar8 = 2.0;
      }
      dVar8 = dVar8 + dVar5;
    }
    else {
      dVar8 = (dVar6 - dVar5) / dVar8;
    }
LAB_002f507c:
    dVar8 = dVar8 * 60.0;
    if (dVar8 < 0.0) {
      dVar8 = dVar8 + 360.0;
    }
    uStack_a = FUN_001fa1e0(dVar8 * 100.0);
  }
  else {
    uStack_a = 0xffff;
    uStack_8 = 0;
  }
  *in_x8 = 4;
  *(ulong *)(in_x8 + 1) = CONCAT26(uStack_6,CONCAT24(uStack_8,CONCAT22(uStack_a,local_c)));
LAB_002f4f50:
  *(undefined2 *)(in_x8 + 3) = local_4;
  return;
}

