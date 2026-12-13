// 功能：功能未能确认；可见对 QQuickItem::mapToScene、QDropEvent::QDropEvent 的调用。
// rea decompile_all
// name: FUN_003399a8
// address: 0x3399a8
// body: available
// range: 0x3399a8-0x339b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003399a8(undefined1 param_1 [16],undefined8 param_2,QObject *param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  double local_58;
  double local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  byte local_36;
  undefined4 local_14;
  undefined4 uStack_10;
  
  lVar4 = *(long *)(param_3 + 8);
  if ((*(byte *)(lVar4 + 0xd0) >> 2 & 1) == 0) {
    if ((*(byte *)(lVar4 + 0xd0) >> 4 & 1) != 0) {
      FUN_00339628(lVar4);
    }
    if ((*(byte *)(lVar4 + 0xd0) & 1) != 0) {
      *(byte *)(lVar4 + 0xd0) = *(byte *)(lVar4 + 0xd0) & 0xfe;
      lVar1 = FUN_002375c8(lVar4 + 0xa8);
      if (lVar1 == 0) {
        lVar1 = 0;
        uVar5 = 0;
      }
      else {
        local_48 = QQuickItem::mapToScene(*(QPointF **)(lVar4 + 0xb8));
        uStack_40 = param_2;
        uVar2 = FUN_002be130((QDropEvent *)&local_48);
        local_58 = (double)(int)uVar2;
        local_50 = (double)(int)((ulong)uVar2 >> 0x20);
        QDropEvent::QDropEvent
                  ((QDropEvent *)&local_48,&local_58,*(undefined4 *)(*(long *)(lVar4 + 0xc0) + 0x18)
                   ,*(long *)(lVar4 + 0xc0),0,0,0x3f);
        local_14 = *(undefined4 *)(lVar4 + 200);
        uStack_10 = local_14;
        uVar2 = FUN_002375c8(lVar4 + 0xa8);
        FUN_00338644(lVar4,uVar2,(QDropEvent *)&local_48);
        if ((local_36 >> 2 & 1) == 0) {
          lVar1 = 0;
          uVar5 = 0;
        }
        else {
          lVar1 = FUN_0033a63c(lVar4 + 0x78);
          uVar5 = local_14;
        }
        QDropEvent::~QDropEvent((QDropEvent *)&local_48);
      }
      lVar3 = FUN_002375c8(lVar4 + 0x98);
      if (lVar1 != lVar3) {
        FUN_002534e4(lVar4 + 0x98,lVar1);
        FUN_003384a0(param_3);
      }
      FUN_00338470(param_3);
      return uVar5;
    }
  }
  else {
    QtQml::qmlWarning(param_3);
    FUN_00229d88((QQmlInfo *)&local_48,"drop() cannot be called from within a drag event handler");
    QQmlInfo::~QQmlInfo((QQmlInfo *)&local_48);
  }
  return 0;
}

