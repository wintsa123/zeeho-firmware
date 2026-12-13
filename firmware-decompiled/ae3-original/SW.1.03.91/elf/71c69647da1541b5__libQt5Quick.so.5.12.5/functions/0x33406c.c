// 功能：功能未能确认；可见对 QQmlPropertyPrivate::binding、QQuickItem::width 的调用。
// rea decompile_all
// name: FUN_0033406c
// address: 0x33406c
// body: available
// range: 0x33406c-0x3341ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033406c(long *param_1)

{
  undefined8 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  long lVar2;
  long lVar3;
  
  lVar2 = param_1[1];
  if (*(long *)(lVar2 + 0x78) == 0) {
    return;
  }
  uVar1 = QQmlPropertyPrivate::binding((QQmlProperty *)(lVar2 + 0x200));
  FUN_00232258(lVar2 + 0xc0,uVar1);
  uVar1 = QQmlPropertyPrivate::binding((QQmlProperty *)(lVar2 + 0x208));
  FUN_00232258(lVar2 + 200,uVar1);
  uVar1 = QQmlPropertyPrivate::binding((QQmlProperty *)(lVar2 + 0x210));
  FUN_00232258(lVar2 + 0xd0,uVar1);
  uVar1 = QQmlPropertyPrivate::binding((QQmlProperty *)(lVar2 + 0x218));
  FUN_00232258(lVar2 + 0xd8,uVar1);
  uVar1 = QQmlPropertyPrivate::binding((QQmlProperty *)(lVar2 + 0x220));
  FUN_00232258(lVar2 + 0xe0,uVar1);
  uVar1 = QQmlPropertyPrivate::binding((QQmlProperty *)(lVar2 + 0x228));
  FUN_00232258(lVar2 + 0xe8,uVar1);
  uVar1 = QQmlPropertyPrivate::binding((QQmlProperty *)(lVar2 + 0x230));
  FUN_00232258(lVar2 + 0xf0,uVar1);
  lVar3 = *(long *)(*(QQuickItem **)(lVar2 + 0x78) + 8);
  if ((*(byte *)(lVar3 + 0xa0) >> 5 & 1) != 0) {
    uVar1 = QQuickItem::width(*(QQuickItem **)(lVar2 + 0x78));
    *(undefined1 *)(lVar2 + 0x1d0) = 0;
    *(undefined8 *)(lVar2 + 0x1d8) = uVar1;
  }
  if ((*(byte *)(lVar3 + 0xa0) >> 6 & 1) != 0) {
    uVar1 = QQuickItem::height(*(QQuickItem **)(lVar2 + 0x78));
    *(undefined1 *)(lVar2 + 0x1e0) = 0;
    *(undefined8 *)(lVar2 + 0x1e8) = uVar1;
  }
  uVar1 = QQuickItem::x(*(QQuickItem **)(lVar2 + 0x78));
  *(undefined8 *)(lVar2 + 0x1f0) = uVar1;
  uVar1 = QQuickItem::y(*(QQuickItem **)(lVar2 + 0x78));
  *(undefined1 *)(lVar2 + 0x1c8) = 0;
  lVar3 = *param_1;
  *(undefined1 *)(lVar2 + 0x1c9) = 0;
  *(undefined1 *)(lVar2 + 0x1ca) = 0;
  *(undefined1 *)(lVar2 + 0x1cb) = 0;
  *(undefined1 *)(lVar2 + 0x1cc) = 0;
  *(undefined1 *)(lVar2 + 0x1cd) = 0;
  *(undefined1 *)(lVar2 + 0x1ce) = 0;
  UNRECOVERED_JUMPTABLE = *(code **)(lVar3 + 0xc0);
  *(undefined8 *)(lVar2 + 0x1f8) = uVar1;
                    /* WARNING: Could not recover jumptable at 0x00334198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1);
  return;
}

