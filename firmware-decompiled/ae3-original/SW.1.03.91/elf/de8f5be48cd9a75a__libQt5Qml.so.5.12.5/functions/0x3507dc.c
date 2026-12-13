// 功能：功能未能确认；可见对 QtQml::qmlWarning、QQmlInfo 的调用。
// rea decompile_all
// name: QQmlDelegateModelGroup::remove
// address: 0x3507dc
// body: available
// range: 0x3507dc-0x350a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDelegateModelGroup::remove(QQmlV4Function*) */

void __thiscall QQmlDelegateModelGroup::remove(QQmlDelegateModelGroup *this,QQmlV4Function *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  QObject *pQVar5;
  ulong uVar6;
  QObject *extraout_x1;
  QObject *extraout_x1_00;
  long lVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined4 local_b8;
  uint local_b4;
  ulong *local_b0;
  undefined1 auStack_a8 [8];
  long local_a0;
  undefined8 local_98;
  undefined1 auStack_90 [24];
  uint auStack_78 [12];
  undefined8 local_48 [9];
  
  lVar7 = *(long *)(this + 8);
  lVar3 = FUN_001c2f98(lVar7 + 0x78);
  if (lVar3 == 0) {
    return;
  }
  local_b8 = *(undefined4 *)(lVar7 + 0x70);
  local_b4 = 0xffffffff;
  iVar1 = (int)*(undefined8 *)(*(long *)param_1 + 0x28);
  if (iVar1 == 0) {
    return;
  }
  local_a0 = *(long *)(param_1 + 0x10);
  local_98 = *(undefined8 *)(local_a0 + 8);
  if (iVar1 < 1) {
    local_48[0] = 0;
  }
  else {
    local_48[0] = *(undefined8 *)(*(long *)param_1 + 0x30);
  }
  FUN_00214bc4(&local_b0,&local_a0,(QQmlInfo *)local_48);
  auVar10 = FUN_0034c210(lVar7,local_b0,&local_b4,&local_b8);
  if ((auVar10._0_8_ & 0xff) == 0) {
    puVar8 = auStack_90;
    QtQml::qmlWarning((QtQml *)this,auVar10._8_8_);
    pcVar4 = "remove: invalid index";
  }
  else {
    if (((int)*(undefined8 *)(*(long *)param_1 + 0x28) < 2) ||
       (uVar6 = *(ulong *)(*(long *)param_1 + 0x38), *local_b0 = uVar6, uVar6 >> 0x2f < 7)) {
      iVar1 = 1;
    }
    else {
      iVar1 = FUN_001ebd34();
    }
    lVar3 = FUN_001c2f98(lVar7 + 0x78);
    pQVar5 = (QObject *)(ulong)local_b4;
    if (-1 < (int)local_b4) {
      lVar9 = *(long *)(lVar3 + 8);
      lVar3 = lVar9 + 0xe0;
      iVar2 = FUN_001baa10(lVar3,local_b8);
      pQVar5 = extraout_x1;
      if ((int)local_b4 < iVar2) {
        if (iVar1 == 0) goto LAB_003509c8;
        FUN_001baa1c(auStack_90,lVar3,local_b8);
        pQVar5 = extraout_x1_00;
        if (-1 < iVar1) {
          iVar2 = FUN_001baa10(lVar3,*(undefined4 *)(lVar7 + 0x70));
          pQVar5 = (QObject *)(ulong)auStack_78[*(int *)(lVar7 + 0x70)];
          if (iVar1 <= (int)(iVar2 - auStack_78[*(int *)(lVar7 + 0x70)])) {
            FUN_001bd27c((QQmlInfo *)local_48,auStack_90);
            FUN_0035045c(lVar9,(QQmlInfo *)local_48,iVar1,*(uint *)(lVar7 + 0x70),
                         1 << (ulong)(*(uint *)(lVar7 + 0x70) & 0x1f));
            goto LAB_003509c8;
          }
        }
        puVar8 = auStack_a8;
        QtQml::qmlWarning((QtQml *)this,pQVar5);
        pcVar4 = "remove: invalid count";
        goto LAB_003508a0;
      }
    }
    puVar8 = auStack_90;
    QtQml::qmlWarning((QtQml *)this,pQVar5);
    pcVar4 = "remove: index out of range";
  }
LAB_003508a0:
  FUN_00354954(puVar8,pcVar4,0,0xffffffff);
  FUN_002d188c((QQmlInfo *)local_48,puVar8);
  FUN_001be5ec(puVar8);
  QQmlInfo::~QQmlInfo((QQmlInfo *)local_48);
LAB_003509c8:
  *(undefined8 *)(local_a0 + 8) = local_98;
  return;
}

