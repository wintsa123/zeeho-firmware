// 功能：功能未能确认。
// rea decompile_all
// name: QPolygon::boundingRect
// address: 0x35a6f0
// body: available
// range: 0x35a6f0-0x35a78f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPolygon::boundingRect() const */

undefined1  [16] __thiscall QPolygon::boundingRect(QPolygon *this)

{
  uint *puVar1;
  uint *puVar2;
  ulong uVar3;
  uint *puVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auVar11 [16];
  
  lVar6 = *(long *)this;
  puVar1 = (uint *)(lVar6 + *(long *)(lVar6 + 0x10));
  if (puVar1 + (long)*(int *)(lVar6 + 4) * 2 == puVar1) {
    uVar3 = 0;
    uVar7 = 0xffffffffffffffff;
  }
  else {
    uVar7 = (ulong)*(uint *)(lVar6 + *(long *)(lVar6 + 0x10));
    uVar8 = puVar1[1];
    uVar3 = uVar7;
    puVar2 = puVar1;
    uVar10 = uVar8;
    while (puVar4 = puVar2 + 2, puVar4 != puVar1 + (long)*(int *)(lVar6 + 4) * 2) {
      uVar5 = *puVar4;
      if ((int)(uint)uVar3 <= (int)uVar5) {
        uVar9 = (uint)uVar7;
        if ((int)(uint)uVar7 < (int)uVar5) {
          uVar9 = uVar5;
        }
        uVar7 = (ulong)uVar9;
        uVar5 = (uint)uVar3;
      }
      uVar9 = puVar2[3];
      if ((int)uVar10 <= (int)uVar9) {
        if ((int)uVar8 < (int)uVar9) {
          uVar8 = uVar9;
        }
        uVar9 = uVar10;
      }
      uVar3 = (ulong)uVar5;
      puVar2 = puVar4;
      uVar10 = uVar9;
    }
    uVar3 = uVar3 | (ulong)uVar10 << 0x20;
    uVar7 = uVar7 | (ulong)uVar8 << 0x20;
  }
  auVar11._8_8_ = uVar7;
  auVar11._0_8_ = uVar3;
  return auVar11;
}

