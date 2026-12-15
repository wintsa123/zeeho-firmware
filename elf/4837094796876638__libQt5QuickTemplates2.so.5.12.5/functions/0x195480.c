// 功能：QQuickButtonGroup：添加 Button。
// rea decompile_all
// name: QQuickButtonGroup::addButton
// address: 0x195480
// body: available
// range: 0x195480-0x1955fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickButtonGroup::addButton(QQuickAbstractButton*) */

void __thiscall QQuickButtonGroup::addButton(QQuickButtonGroup *this,QQuickAbstractButton *param_1)

{
  uint uVar1;
  QQuickAbstractButton *pQVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  uint *puVar7;
  undefined8 uVar8;
  long lVar9;
  QQuickAbstractButton *local_18 [2];
  Connection aCStack_8 [8];
  
  if (param_1 != (QQuickAbstractButton *)0x0) {
    lVar9 = *(long *)(this + 8);
    local_18[0] = param_1;
    cVar3 = FUN_00196048(lVar9 + 0x88,local_18);
    if (cVar3 == '\0') {
      uVar8 = *(undefined8 *)(lVar9 + 8);
      *(QQuickButtonGroup **)(*(long *)(param_1 + 8) + 0x250) = this;
      FUN_00194e34(aCStack_8,param_1,QQuickAbstractButton::clicked,0,uVar8,FUN_00194ec4,0);
      QMetaObject::Connection::~Connection(aCStack_8);
      FUN_00194e34(aCStack_8,param_1,QQuickAbstractButton::checkedChanged,0,
                   *(undefined8 *)(lVar9 + 8),FUN_00195604,0);
      QMetaObject::Connection::~Connection(aCStack_8);
      if ((*(char *)(lVar9 + 0x71) != '\0') &&
         (cVar3 = QQuickAbstractButton::isChecked(param_1), cVar3 != '\0')) {
        setCheckedButton(this,param_1);
      }
      pQVar2 = local_18[0];
      puVar7 = *(uint **)(lVar9 + 0x88);
      uVar1 = puVar7[1] + 1;
      uVar4 = puVar7[2] & 0x7fffffff;
      if ((*puVar7 < 2) && (uVar1 <= uVar4)) {
        *(QQuickAbstractButton **)((long)puVar7 + *(long *)(puVar7 + 4) + (long)(int)puVar7[1] * 8)
             = local_18[0];
      }
      else {
        if (uVar4 > uVar1 || uVar1 == uVar4) {
          uVar6 = puVar7[2] & 0x7fffffff;
        }
        else {
          uVar6 = puVar7[1] + 1;
        }
        FUN_00196138(lVar9 + 0x88,puVar7[1],uVar6,(ulong)(uVar4 <= uVar1 && uVar1 != uVar4) << 3);
        lVar5 = *(long *)(lVar9 + 0x88);
        *(QQuickAbstractButton **)(lVar5 + *(long *)(lVar5 + 0x10) + (long)*(int *)(lVar5 + 4) * 8)
             = pQVar2;
      }
      *(int *)(*(long *)(lVar9 + 0x88) + 4) = *(int *)(*(long *)(lVar9 + 0x88) + 4) + 1;
      FUN_00194f30(lVar9);
      buttonsChanged(this);
    }
  }
  return;
}

