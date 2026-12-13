// 功能：QQuickActionGroup：添加 Action。
// rea decompile_all
// name: QQuickActionGroup::addAction
// address: 0x18fde4
// body: available
// range: 0x18fde4-0x19001f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickActionGroup::addAction(QQuickAction*) */

void __thiscall QQuickActionGroup::addAction(QQuickActionGroup *this,QQuickAction *param_1)

{
  uint uVar1;
  QQuickAction *pQVar2;
  char cVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  undefined4 *puVar7;
  long lVar8;
  uint uVar9;
  uint *puVar10;
  long lVar11;
  undefined8 uVar12;
  QQuickAction *local_58 [2];
  Connection aCStack_48 [8];
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  if (param_1 != (QQuickAction *)0x0) {
    lVar11 = *(long *)(this + 8);
    local_58[0] = param_1;
    cVar3 = FUN_00190944(lVar11 + 0x88,local_58);
    if (cVar3 == '\0') {
      cVar3 = FUN_0018f89c(param_1,*(undefined1 *)(lVar11 + 0x70));
      uVar12 = *(undefined8 *)(lVar11 + 8);
      local_8 = 0;
      *(QQuickActionGroup **)(*(long *)(param_1 + 8) + 0xb8) = this;
      local_20 = QQuickAction::triggered;
      uStack_18 = 0;
      local_10 = FUN_0018f850;
      puVar7 = operator_new(0x20);
      *(undefined1 **)(puVar7 + 2) = &LAB_00190820;
      *(code **)(puVar7 + 4) = local_10;
      *puVar7 = 1;
      *(undefined8 *)(puVar7 + 6) = local_8;
      QObject::connectImpl
                ((Connection *)&local_30,param_1,&local_20,uVar12,&local_10,puVar7,0,0,
                 &QQuickAction::staticMetaObject);
      QMetaObject::Connection::~Connection((Connection *)&local_30);
      uVar12 = *(undefined8 *)(lVar11 + 8);
      local_28 = 0;
      local_40 = QQuickAction::checkedChanged;
      uStack_38 = 0;
      local_30 = FUN_00190028;
      puVar7 = operator_new(0x20);
      *(undefined1 **)(puVar7 + 2) = &LAB_00190820;
      *(code **)(puVar7 + 4) = local_30;
      *puVar7 = 1;
      *(undefined8 *)(puVar7 + 6) = local_28;
      QObject::connectImpl
                (aCStack_48,param_1,&local_40,uVar12,(Connection *)&local_30,puVar7,0,0,
                 &QQuickAction::staticMetaObject);
      QMetaObject::Connection::~Connection(aCStack_48);
      if ((*(char *)(lVar11 + 0x71) != '\0') &&
         (cVar4 = QQuickAction::isChecked(param_1), cVar4 != '\0')) {
        setCheckedAction(this,param_1);
      }
      if (cVar3 != '\0') {
        bVar5 = (bool)QQuickAction::isEnabled(param_1);
        QQuickAction::enabledChanged(param_1,bVar5);
      }
      pQVar2 = local_58[0];
      puVar10 = *(uint **)(lVar11 + 0x88);
      uVar1 = puVar10[1] + 1;
      uVar6 = puVar10[2] & 0x7fffffff;
      if ((*puVar10 < 2) && (uVar1 <= uVar6)) {
        *(QQuickAction **)((long)puVar10 + *(long *)(puVar10 + 4) + (long)(int)puVar10[1] * 8) =
             local_58[0];
      }
      else {
        if (uVar6 > uVar1 || uVar1 == uVar6) {
          uVar9 = puVar10[2] & 0x7fffffff;
        }
        else {
          uVar9 = puVar10[1] + 1;
        }
        FUN_00190aac(lVar11 + 0x88,puVar10[1],uVar9,(ulong)(uVar6 <= uVar1 && uVar1 != uVar6) << 3);
        lVar8 = *(long *)(lVar11 + 0x88);
        *(QQuickAction **)(lVar8 + *(long *)(lVar8 + 0x10) + (long)*(int *)(lVar8 + 4) * 8) = pQVar2
        ;
      }
      *(int *)(*(long *)(lVar11 + 0x88) + 4) = *(int *)(*(long *)(lVar11 + 0x88) + 4) + 1;
      actionsChanged(this);
    }
  }
  return;
}

