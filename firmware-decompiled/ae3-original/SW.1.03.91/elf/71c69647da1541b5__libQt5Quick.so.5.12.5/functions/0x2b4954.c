// 功能：功能未能确认；可见对 QMessageLogger::warning、QDebug 的调用。
// rea decompile_all
// name: QQuickItemPrivate::prevTabChildItem
// address: 0x2b4954
// body: available
// range: 0x2b4954-0x2b4aab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemPrivate::prevTabChildItem(QQuickItem const*, int) */

long QQuickItemPrivate::prevTabChildItem(QQuickItem *param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  undefined1 auStack_40 [8];
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (param_1 == (QQuickItem *)0x0) {
    local_20 = 2;
    uStack_18 = 0;
    local_8 = "default";
    local_10 = 0;
    QMessageLogger::warning();
    FUN_00229d88(aQStack_28,"QQuickItemPrivate::prevTabChildItem called with null item.");
    lVar4 = 0;
    QDebug::~QDebug(aQStack_28);
  }
  else {
    QQuickItem::childItems();
    iVar1 = FUN_00229c8c(auStack_40);
    if (param_2 == -1) {
      param_2 = iVar1 + -1;
    }
    if (param_2 < 0 || iVar1 <= param_2) {
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::warning();
      uVar2 = FUN_00229d88(aQStack_38,
                           "QQuickItemPrivate::prevTabChildItem: Start index value out of range for item"
                          );
      FUN_00229d3c(aQStack_30,uVar2);
      ::operator<<(aQStack_28,aQStack_30,param_1);
      QDebug::~QDebug(aQStack_28);
      QDebug::~QDebug(aQStack_30);
      QDebug::~QDebug(aQStack_38);
    }
    else {
      do {
        plVar3 = (long *)FUN_00229cc4(auStack_40,param_2);
        lVar4 = *plVar3;
        if ((*(byte *)(*(long *)(lVar4 + 8) + 0xa4) >> 4 & 1) == 0) goto LAB_002b4a74;
        param_2 = param_2 + -1;
      } while (param_2 != -1);
    }
    lVar4 = 0;
LAB_002b4a74:
    FUN_002be904(auStack_40);
  }
  return lVar4;
}

