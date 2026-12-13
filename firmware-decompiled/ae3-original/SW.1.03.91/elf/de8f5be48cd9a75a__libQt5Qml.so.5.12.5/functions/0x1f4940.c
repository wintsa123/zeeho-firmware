// 功能：功能未能确认；可见对 QStringRef::toString、recordError 的调用。
// rea decompile_all
// name: QmlIR::IRBuilder::resolveQualifiedId
// address: 0x1f4940
// body: available
// range: 0x1f4940-0x1f4cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QmlIR::IRBuilder::resolveQualifiedId(QQmlJS::AST::UiQualifiedId**, QmlIR::Object**, bool) */

undefined1 __thiscall
QmlIR::IRBuilder::resolveQualifiedId
          (IRBuilder *this,UiQualifiedId **param_1,Object **param_2,bool param_3)

{
  undefined4 uVar1;
  uint uVar2;
  QString *pQVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  uint *puVar10;
  UiQualifiedId *pUVar11;
  undefined1 uVar12;
  QString *local_20;
  uint local_18 [2];
  undefined1 local_10 [8];
  UiQualifiedId *pUStack_8;
  
  pUVar11 = *param_1;
  FUN_001d5efc((QString *)local_10,"id");
  cVar4 = operator==(local_10,pUStack_8,pUVar11 + 0x18);
  if ((cVar4 == '\0') || (*(long *)(pUVar11 + 0x10) == 0)) {
    QStringRef::toString();
    if (*(long *)(pUVar11 + 0x10) != 0) {
      plVar7 = (long *)FUN_001b99a4(this + 0x20);
      plVar8 = (long *)FUN_001b9ac0(this + 0x20);
      for (; plVar7 != plVar8; plVar7 = plVar7 + 1) {
        if (*(int *)(*plVar7 + 8) != 0) {
          FUN_001d9af0((QString *)local_10,*(undefined8 *)(this + 0x60));
          cVar4 = operator==((QString *)local_10,(QString *)&local_20);
          FUN_001be5ec((QString *)local_10);
          if (cVar4 != '\0') {
            pUVar11 = *(UiQualifiedId **)(pUVar11 + 0x10);
            local_18[0] = CONCAT31(local_18[0]._1_3_,0x2e);
            local_10 = (undefined1  [8])local_18;
            pUStack_8 = pUVar11 + 0x18;
            FUN_001f608c((QString *)&local_20,(QString *)local_10);
            FUN_001f5a98(pUVar11 + 0x18);
            cVar4 = FUN_001f58e0();
            if (cVar4 == '\0') {
              _local_10 = (**(code **)(*(long *)pUVar11 + 0x58))(pUVar11);
              FUN_001f5cd8((QString *)local_18,"Expected type name",0,0xffffffff);
              recordError(this,(SourceLocation *)local_10,(QString *)local_18);
              FUN_001be5ec((QString *)local_18);
              uVar12 = 0;
              goto LAB_001f4ae4;
            }
            break;
          }
        }
      }
    }
    *param_2 = *(Object **)(this + 0x40);
    while (*(long *)(pUVar11 + 0x10) != 0) {
      uVar6 = QV4::Compiler::StringTableGenerator::registerString
                        (*(StringTableGenerator **)(this + 0x60),(QString *)&local_20);
      FUN_001f5a98(pUVar11 + 0x18);
      cVar4 = FUN_001f58e0();
      lVar9 = Object::findBinding(*param_2,uVar6);
      if (lVar9 == 0) {
LAB_001f4b54:
        puVar10 = (uint *)FUN_001f618c(*(undefined8 *)(this + 0x50));
        uVar1 = *(undefined4 *)(pUVar11 + 0x30);
        uVar2 = *(uint *)(pUVar11 + 0x28);
        *puVar10 = uVar6;
        puVar10[6] = uVar2;
        FUN_001f5e84(puVar10 + 4,uVar1);
        FUN_001f5e9c(puVar10 + 4,*(undefined4 *)(pUVar11 + 0x34));
        FUN_001f5e84(puVar10 + 5,*(undefined4 *)(*(long *)(pUVar11 + 0x10) + 0x30));
        FUN_001f5e9c(puVar10 + 5,*(undefined4 *)(*(long *)(pUVar11 + 0x10) + 0x34));
        puVar10[1] = puVar10[1] & 0xffff0000;
        if (param_3) {
          FUN_001f6034(puVar10 + 1,4);
        }
        uVar6 = (ushort)puVar10[1] | 0x80000;
        if (cVar4 == '\0') {
          uVar6 = (ushort)puVar10[1] | 0x90000;
        }
        puVar10[1] = uVar6;
        local_18[0] = 0;
        local_10 = (undefined1  [8])0x0;
        pUStack_8 = (UiQualifiedId *)0x0;
        cVar4 = defineQMLObject(this,(int *)local_18,(UiQualifiedId *)0x0,(SourceLocation *)local_10
                                ,(UiObjectInitializer *)0x0,(Object *)0x0);
        if (cVar4 != '\0') {
          puVar10[2] = local_18[0];
          Object::appendBinding((Binding *)*param_2,SUB81(puVar10,0));
          if (*(int *)((long)local_10 + 4) == 0) {
            *param_2 = *(Object **)
                        (*(long *)(this + 0x30) +
                        *(long *)(*(long *)(this + 0x30) + 0x10) + (long)(int)local_18[0] * 8);
            FUN_001be5ec((QString *)local_10);
            goto LAB_001f4c80;
          }
          recordError(this,(SourceLocation *)(pUVar11 + 0x28),(QString *)local_10);
          FUN_001be5ec((QString *)local_10);
        }
        uVar12 = 0;
        goto LAB_001f4ae4;
      }
      if (cVar4 == '\0') {
        cVar5 = FUN_001f5860();
      }
      else {
        cVar5 = FUN_001f5850();
      }
      if (cVar5 == '\0') goto LAB_001f4b54;
      *param_2 = *(Object **)
                  (*(long *)(this + 0x30) +
                  *(long *)(*(long *)(this + 0x30) + 0x10) + (long)*(int *)(lVar9 + 8) * 8);
LAB_001f4c80:
      pUVar11 = *(UiQualifiedId **)(pUVar11 + 0x10);
      if (pUVar11 != (UiQualifiedId *)0x0) {
        QStringRef::toString();
        pQVar3 = local_20;
        local_20 = (QString *)local_10;
        local_10 = (undefined1  [8])pQVar3;
        FUN_001be5ec((QString *)local_10);
      }
    }
    uVar12 = 1;
    *param_1 = pUVar11;
LAB_001f4ae4:
    FUN_001be5ec((QString *)&local_20);
  }
  else {
    FUN_001f5cd8((QString *)local_10,"Invalid use of id property",0,0xffffffff);
    uVar12 = 0;
    recordError(this,(SourceLocation *)(pUVar11 + 0x28),(QString *)local_10);
    FUN_001be5ec((QString *)local_10);
  }
  return uVar12;
}

