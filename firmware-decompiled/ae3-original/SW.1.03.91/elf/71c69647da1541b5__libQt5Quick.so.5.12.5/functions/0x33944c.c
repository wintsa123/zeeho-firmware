// 功能：功能未能确认；可见对 QQuickItem::window、QQuickItem::mapToScene 的调用。
// rea decompile_all
// name: FUN_0033944c
// address: 0x33944c
// body: available
// range: 0x33944c-0x339533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033944c(undefined1 param_1 [16],undefined8 param_2,long param_3)

{
  long lVar1;
  byte bVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_24;
  undefined4 uStack_20;
  
  *(byte *)(param_3 + 0xd0) = *(byte *)(param_3 + 0xd0) & 0xe7;
  lVar1 = param_3 + 0xa8;
  uVar3 = QQuickItem::window(*(QQuickItem **)(param_3 + 0xb8));
  FUN_002534e4(lVar1,uVar3);
  lVar4 = *(long *)(param_3 + 0xc0);
  uVar3 = FUN_002375c8(param_3 + 0x88);
  bVar2 = *(byte *)(param_3 + 0xd0);
  *(undefined8 *)(lVar4 + 0x10) = uVar3;
  lVar4 = *(long *)(param_3 + 0xc0);
  if ((bVar2 >> 6 & 1) == 0) {
    *(undefined4 *)(lVar4 + 0x18) = *(undefined4 *)(param_3 + 0xcc);
  }
  FUN_0033a6ac(lVar4 + 0x20,param_3 + 0x108);
  lVar4 = FUN_002375c8(lVar1);
  if (lVar4 != 0) {
    local_58 = QQuickItem::mapToScene(*(QPointF **)(param_3 + 0xb8));
    uStack_50 = param_2;
    local_60 = FUN_002be130((QDragEnterEvent *)&local_58);
    QDragEnterEvent::QDragEnterEvent
              ((QDragEnterEvent *)&local_58,&local_60,
               *(undefined4 *)(*(long *)(param_3 + 0xc0) + 0x18),*(long *)(param_3 + 0xc0),0,0);
    local_24 = *(undefined4 *)(param_3 + 200);
    uStack_20 = local_24;
    uVar3 = FUN_002375c8(lVar1);
    FUN_00338644(param_3,uVar3,(QDragEnterEvent *)&local_58);
    QDragEnterEvent::~QDragEnterEvent((QDragEnterEvent *)&local_58);
  }
  return;
}

