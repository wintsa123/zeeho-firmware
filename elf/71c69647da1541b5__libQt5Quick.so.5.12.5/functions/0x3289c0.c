// 功能：功能未能确认；可见对 QEasingCurve::QEasingCurve、QQuickTransition::enabled 的调用。
// rea decompile_all
// name: FUN_003289c0
// address: 0x3289c0
// body: available
// range: 0x3289c0-0x328bf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003289c0(double param_1,long param_2,long param_3)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  undefined8 *puVar4;
  void *pvVar5;
  QQuickTransitionManager *this;
  long lVar6;
  QQuickFlickable *this_00;
  QObject *pQVar7;
  double dVar8;
  undefined8 *local_68 [2];
  undefined8 local_58 [11];
  
  if (*(int *)(param_2 + 0x488) == 1) {
    FUN_0023b504(param_2 + 0x370);
    return;
  }
  if (*(int *)(param_2 + 0x488) == 2) {
    QEasingCurve::QEasingCurve((QEasingCurve *)local_58,0x16);
    iVar1 = *(int *)(param_2 + 0x478);
  }
  else {
    this = *(QQuickTransitionManager **)(param_3 + 0x40);
    if (this != (QQuickTransitionManager *)0x0) {
      lVar6 = *(long *)(*(long *)(this + 0x20) + 8);
      if (*(QQuickTransition **)(lVar6 + 0x538) != (QQuickTransition *)0x0) {
        this_00 = *(QQuickFlickable **)(param_2 + 8);
        cVar3 = QQuickTransition::enabled(*(QQuickTransition **)(lVar6 + 0x538));
        if (cVar3 != '\0') {
          this[0x38] = (QQuickTransitionManager)0x1;
          bVar2 = *(byte *)(param_3 + 0x108);
          *(long *)(this + 0x28) = param_3;
          *(byte *)(param_3 + 0x108) = bVar2 | 4;
          *(double *)(param_3 + 0xb0) = param_1;
          local_68[0] = &QListData::shared_null;
          local_58[0] = *(undefined8 *)(this + 0x18);
          *(undefined8 **)(this + 0x18) = &QListData::shared_null;
          FUN_0022a5fc((QQuickStateAction *)local_58);
          FUN_0022a5fc((QVariant *)local_68);
          pQVar7 = *(QObject **)(lVar6 + 0x148);
          QVariant::QVariant((QVariant *)local_68,param_1);
          QQuickStateAction::QQuickStateAction
                    ((QQuickStateAction *)local_58,pQVar7,(QString *)(this + 0x30),
                     (QVariant *)local_68);
          if (**(uint **)(this + 0x18) < 2) {
            puVar4 = (undefined8 *)QListData::append();
          }
          else {
            puVar4 = (undefined8 *)FUN_0022b148((QList *)(this + 0x18),0x7fffffff,1);
          }
          pvVar5 = operator_new(0x58);
          FUN_0022a014(pvVar5,(QQuickStateAction *)local_58);
          *puVar4 = pvVar5;
          FUN_0022a5b4((QQuickStateAction *)local_58);
          QVariant::~QVariant((QVariant *)local_68);
          QQuickTransitionManager::transition
                    (this,(QList *)(this + 0x18),*(QQuickTransition **)(lVar6 + 0x538),
                     *(QObject **)(lVar6 + 0x148));
          QQuickFlickable::movementStarting(this_00);
          goto LAB_00328b04;
        }
      }
    }
    dVar8 = *(double *)(param_3 + 0x10);
    QEasingCurve::QEasingCurve((QEasingCurve *)local_58,1);
    FUN_0023b9e4(param_1 - (param_1 - dVar8) * 0.5,param_2 + 0x370,param_3,
                 (QQuickStateAction *)local_58,*(int *)(param_2 + 0x478) / 4);
    QEasingCurve::~QEasingCurve((QEasingCurve *)local_58);
    QEasingCurve::QEasingCurve((QEasingCurve *)local_58,0x16);
    iVar1 = *(int *)(param_2 + 0x478);
  }
  FUN_0023b9e4(param_1,param_2 + 0x370,param_3,(QQuickStateAction *)local_58,(iVar1 * 3) / 4);
  QEasingCurve::~QEasingCurve((QEasingCurve *)local_58);
LAB_00328b04:
  *(byte *)(param_3 + 0x108) = *(byte *)(param_3 + 0x108) | 8;
  return;
}

