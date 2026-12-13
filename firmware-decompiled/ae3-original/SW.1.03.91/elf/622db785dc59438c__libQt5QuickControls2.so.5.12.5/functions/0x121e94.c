// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: QQuickStyleSelector::select
// address: 0x121e94
// body: available
// range: 0x121e94-0x1221ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickStyleSelector::select(QString const&) const */

void QQuickStyleSelector::select(QString *param_1)

{
  int iVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 in_x1;
  long lVar7;
  long lVar8;
  QUrl *in_x8;
  long *plVar9;
  int local_74;
  undefined1 local_68 [8];
  undefined8 *local_60;
  QDebug aQStack_58 [8];
  long local_50;
  QDebug aQStack_48 [8];
  long *local_40;
  undefined8 **ppuStack_38;
  QDebug *local_30;
  undefined1 *puStack_28;
  QDebug *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  plVar9 = *(long **)param_1;
  lVar3 = FUN_00121998();
  if (*(char *)(lVar3 + 0x10) != '\0') {
    lVar3 = FUN_00121998();
    uStack_8 = *(undefined8 *)(lVar3 + 8);
    local_20 = (QDebug *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    FUN_00120b94(aQStack_58,"selecting");
    uVar4 = FUN_00122200();
    plVar5 = (long *)FUN_00120b94(uVar4,&DAT_001254e2);
    local_50 = *plVar5;
    *(int *)(local_50 + 0x18) = *(int *)(local_50 + 0x18) + 1;
    FUN_00122330(aQStack_48,(QDebug *)&local_50,plVar9);
    puVar6 = (undefined8 *)FUN_00120b94(aQStack_48,"with selectors");
    local_40 = (long *)*puVar6;
    *(int *)(local_40 + 3) = (int)local_40[3] + 1;
    FUN_00122330((QDebug *)&local_30,(QDebug *)&local_40,plVar9 + 1);
    QDebug::~QDebug((QDebug *)&local_30);
    QDebug::~QDebug((QDebug *)&local_40);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug((QDebug *)&local_50);
    QDebug::~QDebug(aQStack_58);
  }
  lVar3 = plVar9[1];
  local_74 = *(int *)(lVar3 + 0xc) - *(int *)(lVar3 + 8);
  if (local_74 != 0) {
    local_74 = local_74 -
               (uint)(*(int *)(*(long *)(lVar3 + (long)*(int *)(lVar3 + 8) * 8 + 0x10) + 4) == 0);
  }
  lVar3 = 0;
  do {
    if (local_74 < (int)lVar3) {
      QUrl::QUrl();
      return;
    }
    lVar7 = plVar9[1];
    if ((int)lVar3 < *(int *)(lVar7 + 0xc) - *(int *)(lVar7 + 8)) {
      local_60 = *(undefined8 **)(lVar7 + (lVar3 + *(int *)(lVar7 + 8)) * 8 + 0x10);
      FUN_0011ab00();
    }
    else {
      local_60 = &QArrayData::shared_null;
    }
    lVar7 = FUN_0011abc0(plVar9);
    lVar8 = *plVar9;
    iVar1 = *(int *)(lVar8 + 0xc);
    while (lVar7 != lVar8 + 0x10 + (long)iVar1 * 8) {
      FUN_001218fc(&local_50,lVar7);
      local_68[0] = 0x2f;
      local_40 = &local_50;
      ppuStack_38 = &local_60;
      local_30 = (QDebug *)&local_40;
      puStack_28 = local_68;
      local_20 = (QDebug *)&local_30;
      uStack_18 = in_x1;
      FUN_00122384(aQStack_48);
      FUN_00121b80((QUrl *)aQStack_58,plVar9,aQStack_48);
      FUN_0011c3ec(aQStack_48);
      FUN_0011c3ec(&local_50);
      cVar2 = QUrl::isValid();
      if (cVar2 != '\0') {
        lVar3 = FUN_00121998();
        if (*(char *)(lVar3 + 0x10) != '\0') {
          lVar3 = FUN_00121998();
          uStack_8 = *(undefined8 *)(lVar3 + 8);
          local_10 = 0;
          local_20 = (QDebug *)0x2;
          uStack_18 = 0;
          QMessageLogger::debug();
          puVar6 = (undefined8 *)FUN_00120b94(aQStack_48,&DAT_001254f6);
          local_40 = (long *)*puVar6;
          *(int *)(local_40 + 3) = (int)local_40[3] + 1;
          operator<<((QDebug *)&local_30,(QDebug *)&local_40,(QUrl *)aQStack_58);
          uVar4 = FUN_00120b94((QDebug *)&local_30,&DAT_001254e2);
          uVar4 = FUN_00122200(uVar4,lVar7);
          uVar4 = FUN_00120b94(uVar4,"with selector");
          FUN_00122200(uVar4,&local_60);
          QDebug::~QDebug((QDebug *)&local_30);
          QDebug::~QDebug((QDebug *)&local_40);
          QDebug::~QDebug(aQStack_48);
        }
        QUrl::QUrl(in_x8,(QUrl *)aQStack_58);
        QUrl::~QUrl((QUrl *)aQStack_58);
        FUN_0011c3ec(&local_60);
        return;
      }
      QUrl::~QUrl((QUrl *)aQStack_58);
      lVar7 = lVar7 + 8;
    }
    lVar3 = lVar3 + 1;
    FUN_0011c3ec(&local_60);
  } while( true );
}

