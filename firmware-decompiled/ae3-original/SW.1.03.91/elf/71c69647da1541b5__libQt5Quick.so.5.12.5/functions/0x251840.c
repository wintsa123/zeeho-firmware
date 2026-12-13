// 功能：功能未能确认；可见对 QQuickItem::x、QQuickItem::y 的调用。
// rea decompile_all
// name: FUN_00251840
// address: 0x251840
// body: available
// range: 0x251840-0x25191f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00251840(undefined1 param_1 [16],undefined1 param_2 [16],long param_3)

{
  ulong uVar1;
  double dVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar8 = param_2._4_4_;
  uVar7 = param_2._0_4_;
  lVar3 = *(long *)(*(long *)(param_3 + 8) + 8);
  uVar1 = *(ulong *)(lVar3 + 0x70) & 0xfffffffffffffffc;
  if (((uVar1 != 0) && (lVar5 = *(long *)(uVar1 + 0x50), lVar5 != 0)) &&
     (*(char *)(lVar5 + 0x20) != '\0')) {
    lVar3 = *(long *)(*(long *)(lVar5 + 0x70) + 8);
  }
  if ((*(byte *)(param_3 + 0x30) & 1) == 0) {
    uVar6 = 0xffffffff;
    *(byte *)(param_3 + 0x30) = *(byte *)(param_3 + 0x30) | 1;
  }
  else {
    uVar6 = *(uint *)(lVar3 + 0xa8) & 0x1d;
    if (uVar6 == 0) {
      return;
    }
  }
  uVar4 = FUN_00252ed8();
  *(undefined8 *)(param_3 + 0x10) = uVar4;
  if ((uVar6 >> 3 & 1) != 0) {
    dVar2 = (double)QQuickItem::x(*(QQuickItem **)(param_3 + 8));
    *(float *)(param_3 + 0x20) = (float)dVar2;
    dVar2 = (double)QQuickItem::y(*(QQuickItem **)(param_3 + 8));
    *(float *)(param_3 + 0x24) = (float)dVar2;
  }
  if ((uVar6 >> 2 & 1) != 0) {
    dVar2 = (double)QQuickItem::scale(*(QQuickItem **)(param_3 + 8));
    *(float *)(param_3 + 0x28) = (float)dVar2;
    dVar2 = (double)QQuickItem::rotation(*(QQuickItem **)(param_3 + 8));
    *(float *)(param_3 + 0x2c) = (float)dVar2;
  }
  if ((uVar6 & 0x11) != 0) {
    dVar2 = (double)QQuickItem::transformOriginPoint(*(QQuickItem **)(param_3 + 8));
    *(float *)(param_3 + 0x18) = (float)dVar2;
    *(float *)(param_3 + 0x1c) = (float)(double)CONCAT44(uVar8,uVar7);
  }
  return;
}

