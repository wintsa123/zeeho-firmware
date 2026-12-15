// 功能：功能未能确认；可见对 QtQml::qmlWarning、QQmlInfo 的调用。
// rea decompile_all
// name: QQmlDelegateModelGroup::move
// address: 0x351ea8
// body: available
// range: 0x351ea8-0x35216f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDelegateModelGroup::move(QQmlV4Function*) */

void __thiscall QQmlDelegateModelGroup::move(QQmlDelegateModelGroup *this,QQmlV4Function *param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  ulong uVar6;
  QObject *pQVar7;
  QObject *extraout_x1;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined4 local_40;
  undefined4 uStack_3c;
  uint local_38;
  undefined4 uStack_34;
  ulong *local_30;
  undefined8 *local_28;
  long local_20;
  undefined8 local_18;
  undefined8 *local_10 [2];
  
  if ((int)*(undefined8 *)(*(long *)param_1 + 0x28) < 2) {
    return;
  }
  lVar8 = *(long *)(this + 8);
  local_40 = *(undefined4 *)(lVar8 + 0x70);
  local_20 = *(long *)(param_1 + 0x10);
  local_18 = *(undefined8 *)(local_20 + 8);
  local_10[0] = *(undefined8 **)(*(long *)param_1 + 0x30);
  local_38 = 0xffffffff;
  uStack_34 = 0xffffffff;
  uStack_3c = local_40;
  FUN_00214bc4(&local_30,&local_20,(QQmlInfo *)local_10);
  auVar10 = FUN_0034c210(lVar8,local_30,&local_38,&local_40);
  if ((auVar10._0_8_ & 0xff) == 0) {
    QtQml::qmlWarning((QtQml *)this,auVar10._8_8_);
    pcVar5 = "move: invalid from index";
  }
  else {
    if ((int)*(undefined8 *)(*(long *)param_1 + 0x28) < 2) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(ulong *)(*(long *)param_1 + 0x38);
    }
    *local_30 = uVar6;
    auVar10 = FUN_0034c210(lVar8,local_30,&uStack_34,&uStack_3c);
    if ((auVar10._0_8_ & 0xff) == 0) {
      QtQml::qmlWarning((QtQml *)this,auVar10._8_8_);
      pcVar5 = "move: invalid to index";
    }
    else {
      if ((int)*(undefined8 *)(*(long *)param_1 + 0x28) < 3) {
LAB_00352014:
        iVar3 = 1;
      }
      else {
        uVar6 = *(ulong *)(*(long *)param_1 + 0x40);
        *local_30 = uVar6;
        if (uVar6 >> 0x2f < 7) goto LAB_00352014;
        iVar3 = FUN_001ebd34();
      }
      auVar10 = FUN_001c2f98(lVar8 + 0x78);
      if (iVar3 < 0) {
        QtQml::qmlWarning((QtQml *)this,auVar10._8_8_);
        pcVar5 = "move: invalid count";
      }
      else {
        pQVar7 = (QObject *)(ulong)local_38;
        if (-1 < (int)local_38) {
          iVar2 = local_38 + iVar3;
          lVar9 = *(long *)(auVar10._0_8_ + 8);
          lVar1 = lVar9 + 0xe0;
          iVar4 = FUN_001baa10(lVar1,local_40);
          pQVar7 = extraout_x1;
          if (iVar2 <= iVar4) {
            auVar10 = FUN_001bac00(lVar1,local_40,local_38,uStack_3c,uStack_34,iVar3,
                                   *(undefined4 *)(lVar8 + 0x70));
            if ((auVar10._0_8_ & 0xff) != 0) {
              if (iVar3 != 0) {
                local_28 = &QArrayData::shared_null;
                local_10[0] = &QArrayData::shared_null;
                FUN_001bc01c(lVar1,local_40,local_38,uStack_3c,uStack_34,iVar3,
                             *(undefined4 *)(lVar8 + 0x70),&local_28,(QQmlInfo *)local_10);
                FUN_003517dc(lVar9,&local_28,(QQmlInfo *)local_10);
                FUN_0034d54c(lVar9);
                FUN_00354c44((QQmlInfo *)local_10);
                FUN_00354da4(&local_28);
              }
              goto LAB_00351f7c;
            }
            QtQml::qmlWarning((QtQml *)this,auVar10._8_8_);
            pcVar5 = "move: to index out of range";
            goto LAB_00351f5c;
          }
        }
        QtQml::qmlWarning((QtQml *)this,pQVar7);
        pcVar5 = "move: from index out of range";
      }
    }
  }
LAB_00351f5c:
  FUN_00354954(&local_28,pcVar5,0,0xffffffff);
  FUN_002d188c((QQmlInfo *)local_10,&local_28);
  FUN_001be5ec(&local_28);
  QQmlInfo::~QQmlInfo((QQmlInfo *)local_10);
LAB_00351f7c:
  *(undefined8 *)(local_20 + 8) = local_18;
  return;
}

