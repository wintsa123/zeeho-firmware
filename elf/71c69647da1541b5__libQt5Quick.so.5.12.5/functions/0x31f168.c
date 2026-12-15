// 功能：功能未能确认；可见对 QQuickItem::mapFromScene、QQuickItemPrivate::paintOrderChildItems 的调用。
// rea decompile_all
// name: FUN_0031f168
// address: 0x31f168
// body: available
// range: 0x31f168-0x31f3cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0031f168(undefined1 param_1 [16],undefined8 param_2,long param_3,QQuickMouseEvent *param_4,
                 QPointF *param_5,undefined8 param_6,int param_7)

{
  ulong uVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  QQuickMouseArea *this;
  ulong uVar5;
  QQuickItem *this_00;
  int iVar6;
  long lVar7;
  long lVar8;
  QQuickMouseArea *pQVar9;
  Data *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar7 = *(long *)(param_5 + 8);
  pQVar9 = *(QQuickMouseArea **)(param_3 + 8);
  if ((*(byte *)(lVar7 + 0xa0) & 1) != 0) {
    local_10 = QQuickItem::mapFromScene(param_5);
    local_8 = param_2;
    cVar2 = (**(code **)(*(long *)param_5 + 0x70))(param_5,&local_10);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  QQuickItemPrivate::paintOrderChildItems();
  iVar6 = (*(int *)(local_18 + 0xc) - *(int *)(local_18 + 8)) + -1;
  lVar8 = (long)iVar6;
  for (; -1 < iVar6; iVar6 = iVar6 + -1) {
    this_00 = *(QQuickItem **)(local_18 + (*(int *)(local_18 + 8) + lVar8) * 8 + 0x10);
    cVar2 = QQuickItem::isVisible(this_00);
    if (((cVar2 != '\0') && (cVar2 = QQuickItem::isEnabled(this_00), cVar2 != '\0')) &&
       (bVar3 = FUN_0031f168(param_3,param_4,this_00,param_6,param_7), bVar3 != 0))
    goto LAB_0031f25c;
    lVar8 = lVar8 + -1;
  }
  this = (QQuickMouseArea *)QMetaObject::cast((QObject *)&QQuickMouseArea::staticMetaObject);
  if ((this != (QQuickMouseArea *)0x0 && pQVar9 != this) &&
     (cVar2 = QQuickMouseArea::isEnabled(this), cVar2 != '\0')) {
    uVar5 = *(ulong *)(lVar7 + 0x70);
    uVar1 = uVar5 & 0xfffffffffffffffc;
    if (uVar1 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)(uVar1 + 0xb0);
    }
    if (((uVar4 | (uint)uVar5 & 1) & *(uint *)(param_4 + 0x20)) != 0) {
      if (param_7 == 1) {
        cVar2 = FUN_0031ee98(*(undefined8 *)(this + 8));
LAB_0031f37c:
        if (cVar2 == '\0') goto LAB_0031f2b4;
      }
      else {
        if (param_7 == 0) {
          cVar2 = FUN_0031ef4c(*(undefined8 *)(this + 8));
          goto LAB_0031f37c;
        }
        if (param_7 == 2) {
          cVar2 = FUN_0031ede8(*(undefined8 *)(this + 8));
          goto LAB_0031f37c;
        }
      }
      local_10 = QQuickItem::mapFromScene(param_5);
      local_8 = param_2;
      cVar2 = (**(code **)(*(long *)param_5 + 0x70))(param_5,&local_10);
      if (cVar2 != '\0') {
        *(undefined8 *)(param_4 + 0x10) = local_10;
        param_4[0x30] = (QQuickMouseEvent)((byte)param_4[0x30] | 4);
        *(undefined8 *)(param_4 + 0x18) = local_8;
        if (param_7 == 1) {
          QQuickMouseArea::doubleClicked(this,param_4);
        }
        else if (param_7 == 0) {
          QQuickMouseArea::clicked(this,param_4);
        }
        else if (param_7 == 2) {
          QQuickMouseArea::pressAndHold(this,param_4);
        }
        bVar3 = (byte)param_4[0x30] >> 2 & 1;
        if (((byte)param_4[0x30] >> 2 & 1) != 0) goto LAB_0031f25c;
      }
    }
  }
LAB_0031f2b4:
  bVar3 = 0;
LAB_0031f25c:
  cVar2 = FUN_00217750(local_18);
  if (cVar2 == '\0') {
    QListData::dispose(local_18);
  }
  return bVar3;
}

