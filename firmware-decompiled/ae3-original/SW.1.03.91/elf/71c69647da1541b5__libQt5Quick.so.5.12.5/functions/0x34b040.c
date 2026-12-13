// 功能：功能未能确认；可见对 QQuickItem::size、QQuickItem::setSize 的调用。
// rea decompile_all
// name: FUN_0034b040
// address: 0x34b040
// body: available
// range: 0x34b040-0x34b123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034b040(undefined1 param_1 [16],undefined8 param_2,long *param_3)

{
  byte bVar1;
  bool bVar2;
  long lVar3;
  QQuickItem *this;
  QQuickItem *this_00;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_00353e48();
  if (param_3[0xb4] == 0) {
    if (param_3[0xd6] == 0) goto LAB_0034b064;
  }
  else if (param_3[0xd6] != 0) goto LAB_0034b064;
  (**(code **)(*param_3 + 0x138))(param_3);
LAB_0034b064:
  bVar1 = *(byte *)((long)param_3 + 0x719);
  bVar2 = (bool)(bVar1 & 1);
  if ((bVar1 & 1) != 0) {
    bVar2 = (int)param_3[0xd7] == 2;
  }
  if ((((param_3[0xb4] != 0) && ((bVar1 >> 1 & 1) != 0)) && (param_3[0xd6] != 0)) &&
     ((bVar2 == false || ((*(byte *)(param_3 + 0x80) >> 3 & 1) == 0)))) {
    lVar4 = param_3[0xe7];
    uVar5 = FUN_0034eec0();
    lVar3 = param_3[0xb4];
    *(undefined8 *)(lVar4 + 0x78) = uVar5;
    lVar4 = param_3[0xe8];
    uVar5 = FUN_0034ef18(lVar3);
    lVar3 = param_3[0xd6];
    *(undefined8 *)(lVar4 + 0x78) = uVar5;
    this = (QQuickItem *)FUN_002375c8(lVar3 + 0x18);
    this_00 = (QQuickItem *)FUN_002375c8(param_3[0xb4] + 0x18);
    local_10 = QQuickItem::size(this_00);
    uStack_8 = param_2;
    QQuickItem::setSize(this,(QSizeF *)&local_10);
    FUN_0022e370(param_3[0xe7]);
    FUN_0022e370(param_3[0xe8]);
  }
  FUN_00350af4(param_3);
  return;
}

