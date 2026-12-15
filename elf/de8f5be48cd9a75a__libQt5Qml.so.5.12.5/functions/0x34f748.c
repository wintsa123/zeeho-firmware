// 功能：功能未能确认；可见对 QQmlDelegateModelItemMetaType::parseGroups、QV4::QObjectWrapper::wrap 的调用。
// rea decompile_all
// name: QQmlDelegateModelGroup::create
// address: 0x34f748
// body: available
// range: 0x34f748-0x34fa73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDelegateModelGroup::create(QQmlV4Function*) */

void __thiscall QQmlDelegateModelGroup::create(QQmlDelegateModelGroup *this,QQmlV4Function *param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  Object *pOVar4;
  undefined8 *puVar5;
  QObject *extraout_x1;
  QObject *pQVar6;
  undefined8 uVar7;
  QObject *extraout_x1_00;
  Value **ppVVar8;
  QObject *extraout_x1_01;
  long lVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  undefined1 auVar13 [16];
  uint local_f8;
  int local_f4;
  Value *local_f0;
  long local_e8;
  undefined8 local_e0;
  undefined8 *local_d8 [3];
  uint auStack_c0 [12];
  Value *local_90 [3];
  undefined4 local_78;
  undefined8 local_48 [9];
  
  lVar10 = *(long *)(this + 8);
  lVar3 = FUN_001c2f98(lVar10 + 0x78);
  if (lVar3 == 0) {
    return;
  }
  if ((int)*(undefined8 *)(*(long *)param_1 + 0x28) == 0) {
    return;
  }
  lVar3 = FUN_001c2f98(lVar10 + 0x78);
  lVar9 = *(long *)(lVar3 + 8);
  lVar3 = lVar9 + 0xe0;
  local_f8 = FUN_001baa10(lVar3,*(undefined4 *)(lVar10 + 0x70));
  local_f4 = *(int *)(lVar10 + 0x70);
  local_e8 = *(long *)(param_1 + 0x10);
  local_e0 = *(undefined8 *)(local_e8 + 8);
  if ((int)*(undefined8 *)(*(long *)param_1 + 0x28) < 1) {
    local_48[0] = 0;
  }
  else {
    local_48[0] = *(undefined8 *)(*(long *)param_1 + 0x30);
  }
  FUN_00214bc4(&local_f0,&local_e8,(QQmlInfo *)local_48);
  uVar1 = FUN_0034c210(lVar10,local_f0,&local_f8,&local_f4);
  uVar1 = uVar1 & 0xff;
  pQVar6 = extraout_x1;
  if ((int)uVar1 < (int)*(undefined8 *)(*(long *)param_1 + 0x28)) {
    if (-1 < (int)local_f8) {
      iVar2 = FUN_001baa10(lVar3,local_f4);
      pQVar6 = (QObject *)(ulong)local_f8;
      if ((int)local_f8 <= iVar2) {
        lVar12 = *(long *)param_1;
        if ((int)uVar1 < (int)*(undefined8 *)(lVar12 + 0x28)) {
          uVar7 = *(undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x30);
        }
        else {
          uVar7 = 0;
        }
        *(undefined8 *)local_f0 = uVar7;
        pOVar4 = QV4::Value::as<QV4::Object>(local_f0);
        pQVar6 = extraout_x1_00;
        if (pOVar4 != (Object *)0x0) {
          uVar11 = 1 << (ulong)(*(uint *)(lVar10 + 0x70) & 0x1f);
          if ((int)(uVar1 + 1) < (int)*(undefined8 *)(lVar12 + 0x28)) {
            local_48[0] = *(undefined8 *)(lVar12 + (long)(int)(uVar1 + 1) * 8 + 0x30);
            FUN_00214bc4(local_90,&local_e8,(QQmlInfo *)local_48);
            uVar1 = QQmlDelegateModelItemMetaType::parseGroups
                              (*(QQmlDelegateModelItemMetaType **)(lVar9 + 0x1e0),local_90[0]);
            uVar11 = uVar11 | uVar1;
          }
          iVar2 = FUN_001baa10(lVar3,local_f4);
          if ((int)local_f8 < iVar2) {
            ppVVar8 = local_90;
            FUN_001bab04(ppVVar8,lVar3,local_f4);
          }
          else {
            ppVVar8 = (Value **)(lVar9 + 0x108);
          }
          FUN_001bd27c((QQmlInfo *)local_48,ppVVar8);
          FUN_001bd27c(local_d8,(QQmlInfo *)local_48);
          local_f4 = *(int *)(lVar10 + 0x70);
          local_f8 = auStack_c0[local_f4];
          auVar13 = FUN_0034f244(lVar9,local_d8,local_f0,uVar11);
          pQVar6 = auVar13._8_8_;
          if ((auVar13._0_8_ & 0xff) == 0) goto LAB_0034f9d8;
        }
      }
      goto LAB_0034f924;
    }
  }
  else {
LAB_0034f924:
    if ((-1 < (int)local_f8) &&
       (iVar2 = FUN_001baa10(lVar3,local_f4), pQVar6 = extraout_x1_01, (int)local_f8 < iVar2)) {
      pQVar6 = (QObject *)FUN_0034dc54(lVar9,local_f4,local_f8,1);
      if (pQVar6 != (QObject *)0x0) {
        local_d8[0] = &QArrayData::shared_null;
        FUN_001baa1c(local_90,lVar3,local_f4,local_f8);
        FUN_001bd27c((QQmlInfo *)local_48,local_90);
        FUN_001bb564(lVar3,(QQmlInfo *)local_48,1,*(undefined4 *)(lVar10 + 0x70),4,local_d8);
        FUN_0034eefc(lVar9,local_d8);
        puVar5 = (undefined8 *)FUN_001c02cc(lVar9 + 0x208,local_78);
        FUN_00354a70(*puVar5);
        FUN_00354c44(local_d8);
      }
      uVar7 = QV4::QObjectWrapper::wrap(*(ExecutionEngine **)(param_1 + 0x10),pQVar6);
      **(undefined8 **)(param_1 + 8) = uVar7;
      FUN_0034d54c(lVar9);
      goto LAB_0034f9d8;
    }
  }
  QtQml::qmlWarning((QtQml *)this,pQVar6);
  FUN_00354954(local_90,"create: index out of range",0,0xffffffff);
  FUN_002d188c((QQmlInfo *)local_48,local_90);
  FUN_001be5ec(local_90);
  QQmlInfo::~QQmlInfo((QQmlInfo *)local_48);
LAB_0034f9d8:
  *(undefined8 *)(local_e8 + 8) = local_e0;
  return;
}

