// 功能：功能未能确认；可见对 QQuickItemView::delegate、QtQml::qmlWarning 的调用。
// rea decompile_all
// name: FUN_00352928
// address: 0x352928
// body: available
// range: 0x352928-0x352bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00352928(long *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  QQuickItem *this;
  long *plVar5;
  QObject *pQVar6;
  QChar *pQVar7;
  QQuickItem *pQVar8;
  code *pcVar9;
  ulong uVar10;
  QObject *this_00;
  QQuickItem *local_28;
  undefined8 *local_20;
  long local_18;
  QQmlInfo aQStack_10 [16];
  
  this_00 = (QObject *)param_1[1];
  uVar10 = 0;
  if (((int)param_1[0xb7] != param_2) || (param_3 != 0)) {
    while( true ) {
      lVar3 = param_1[0xe0];
      if (*(int *)(lVar3 + 4) <= (int)uVar10) break;
      if ((*(int *)(*(long *)(lVar3 + uVar10 * 8 + *(long *)(lVar3 + 0x10)) + 0x10) == param_2) &&
         (cVar1 = FUN_0034ec24(), cVar1 == '\0')) {
        FUN_0035759c(param_1 + 0xe0);
        *(undefined1 *)
         (*(long *)(param_1[0xe0] + uVar10 * 8 + *(long *)(param_1[0xe0] + 0x10)) + 0x40) = 0;
        uVar10 = FUN_003576b4(param_1 + 0xe0,uVar10 & 0xffffffff);
        return uVar10;
      }
      uVar10 = uVar10 + 1;
    }
    plVar5 = param_1 + 0xaa;
    *(byte *)((long)param_1 + 0x719) = *(byte *)((long)param_1 + 0x719) | 0x20;
    plVar4 = (long *)FUN_002375c8(plVar5);
    lVar3 = (**(code **)(*plVar4 + 0x70))(plVar4,param_2,param_3);
    this = (QQuickItem *)FUN_002be390();
    local_28 = this;
    if (this == (QQuickItem *)0x0) {
      if (lVar3 == 0) {
        if ((int)param_1[0xb7] == -1) {
          plVar5 = (long *)FUN_002375c8(plVar5);
          iVar2 = (**(code **)(*plVar5 + 0x98))(plVar5,param_2);
          if (iVar2 == 2) {
            *(int *)(param_1 + 0xb7) = param_2;
          }
        }
      }
      else {
        plVar5 = (long *)FUN_002375c8(plVar5);
        (**(code **)(*plVar5 + 0x78))(plVar5,lVar3);
        if (-1 < (char)*(byte *)((long)param_1 + 0x719)) {
          *(byte *)((long)param_1 + 0x719) = *(byte *)((long)param_1 + 0x719) | 0x80;
          pQVar6 = (QObject *)QQuickItemView::delegate((QQuickItemView *)this_00);
          if (pQVar6 != (QObject *)0x0) {
            this_00 = pQVar6;
          }
          QtQml::qmlWarning(this_00);
          QMetaObject::tr((char *)&QQuickItemView::staticMetaObject,"Delegate must be of Item type",
                          0);
          if (local_20 == &QArrayData::shared_null) {
            pQVar7 = (QChar *)0x0;
          }
          else {
            pQVar7 = (QChar *)((long)local_20 + local_20[2]);
          }
          QString::toLocal8Bit_helper(pQVar7,*(int *)((long)local_20 + 4));
          FUN_00229d88(aQStack_10,local_18 + *(long *)(local_18 + 0x10));
          FUN_0021778c(&local_18);
          FUN_0021a56c(&local_20);
          QQmlInfo::~QQmlInfo(aQStack_10);
        }
      }
      uVar10 = 0;
      *(byte *)((long)param_1 + 0x719) = *(byte *)((long)param_1 + 0x719) & 0xdf;
    }
    else {
      pQVar8 = (QQuickItem *)QQuickFlickable::contentItem((QQuickFlickable *)this_00);
      QQuickItem::setParentItem(this,pQVar8);
      if ((int)param_1[0xb7] == param_2) {
        *(undefined4 *)(param_1 + 0xb7) = 0xffffffff;
      }
      uVar10 = (**(code **)(*param_1 + 0x180))(param_1,param_2,local_28);
      if (uVar10 != 0) {
        pcVar9 = *(code **)(*param_1 + 0x1d0);
        *(int *)(uVar10 + 0x10) = param_2;
        (*pcVar9)(param_1,uVar10);
        FUN_00357924(param_1 + 0xb6,&local_28);
      }
      *(byte *)((long)param_1 + 0x719) = *(byte *)((long)param_1 + 0x719) & 0xdf;
    }
  }
  return uVar10;
}

