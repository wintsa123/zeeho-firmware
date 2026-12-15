// 功能：功能未能确认；可见对 QV4::Value::sameValue、QV4::Value::toQString 的调用。
// rea decompile_all
// name: FUN_00246348
// address: 0x246348
// body: available
// range: 0x246348-0x2466eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00246348(Value *param_1,long *param_2,int param_3,Value *param_4)

{
  Value *pVVar1;
  ExecutionEngine *this;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  Object *pOVar7;
  undefined8 uVar8;
  long lVar9;
  RegExp *pRVar10;
  Object *this_00;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  long *local_28;
  Value *local_20;
  undefined8 *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  if (param_3 == 0) {
    lVar9 = 0;
    cVar2 = '\0';
  }
  else {
    cVar2 = FUN_00212538(param_2);
    if ((cVar2 == '\0') || (param_2 == (long *)0x0)) {
      cVar2 = '\0';
    }
    else {
      local_18 = (undefined8 *)FUN_0021655c(param_2,*(long *)(local_10 + 0x428) + 0x18,0,0);
      if (local_18 == (undefined8 *)0x0) {
        lVar9 = FUN_00247434(param_2);
        cVar2 = lVar9 != 0;
      }
      else {
        cVar2 = FUN_0022350c(&local_18);
      }
      if (((cVar2 != '\0') && (param_1 == param_4)) && ((param_3 < 2 || (param_2[1] == 0)))) {
        local_18 = (undefined8 *)FUN_0021655c(param_2,*(long *)(local_10 + 0x420) + 0x70,0,0);
        FUN_00214bc4((QString *)&local_20,&local_10);
        cVar3 = QV4::Value::sameValue(local_20,*(undefined8 *)param_4);
        if (cVar3 != '\0') {
          puVar6 = (undefined8 *)*param_2;
          goto LAB_002464f0;
        }
      }
    }
    lVar9 = *param_2;
  }
  plVar12 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar12 + 1;
  *plVar12 = lVar9;
  if (param_3 < 2) {
    lVar9 = 0;
  }
  else {
    lVar9 = param_2[1];
  }
  plVar11 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar11 + 1;
  *plVar11 = lVar9;
  plVar13 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar13 + 1;
  local_28 = plVar13;
  plVar5 = (long *)FUN_00247f54(plVar12);
  if (plVar5 == (long *)0x0) {
    lVar9 = 0;
  }
  else {
    lVar9 = *plVar5;
  }
  *plVar13 = lVar9;
  local_20 = (Value *)&QArrayData::shared_null;
  lVar9 = FUN_0024748c(&local_28);
  if (lVar9 == 0) {
    if (cVar2 == '\0') {
      if (*plVar12 != 0) {
        QV4::Value::toQString();
        pVVar1 = local_20;
        local_20 = (Value *)local_18;
        local_18 = (undefined8 *)pVVar1;
        FUN_001be5ec(&local_18);
      }
      if (local_10[0x10] == (ExecutionEngine)0x0) goto LAB_00246550;
    }
    else {
      lVar9 = FUN_0021655c(param_2,*(long *)(local_10 + 0x420) + 0x180,0,0);
      *plVar12 = lVar9;
      if (lVar9 != 0) {
        QV4::Value::toQString();
        pVVar1 = local_20;
        local_20 = (Value *)local_18;
        local_18 = (undefined8 *)pVVar1;
        FUN_001be5ec(&local_18);
      }
      if (local_10[0x10] == (ExecutionEngine)0x0) {
        if (*plVar11 == 0) {
          lVar9 = FUN_0021655c(param_2,*(long *)(local_10 + 0x420) + 0x188,0,0);
          *plVar11 = lVar9;
        }
LAB_00246550:
        uVar4 = FUN_00244118(&local_10,plVar11);
        if (local_10[0x10] == (ExecutionEngine)0x0) {
          lVar9 = FUN_0024d9d0(local_10,(QString *)&local_20,uVar4);
          this = local_10;
          pRVar10 = *(RegExp **)(local_10 + 8);
          *(RegExp **)(local_10 + 8) = pRVar10 + 8;
          *(long *)pRVar10 = lVar9;
          if (*(char *)(lVar9 + 0x30) == '\0') {
            local_18 = (undefined8 *)&DAT_0038d768;
            puVar6 = (undefined8 *)
                     QV4::ExecutionEngine::throwSyntaxError(local_10,(QString *)&local_18);
            FUN_001be5ec((QString *)&local_18);
          }
          else {
            cVar2 = FUN_001c05cc(pRVar10);
            if (cVar2 == '\0') {
              pRVar10 = (RegExp *)0x0;
            }
            puVar6 = (undefined8 *)QV4::ExecutionEngine::newRegExpObject(this,pRVar10);
            if (param_4 != (Value *)0x0) {
              this_00 = *(Object **)(local_10 + 8);
              *(Object **)(local_10 + 8) = this_00 + 8;
              local_18 = puVar6;
              pOVar7 = QV4::Value::as<QV4::Object>((Value *)&local_18);
              if (pOVar7 == (Object *)0x0) {
                uVar8 = 0;
              }
              else {
                uVar8 = *(undefined8 *)pOVar7;
              }
              *(undefined8 *)this_00 = uVar8;
              QV4::Object::setProtoFromNewTarget(this_00,param_4);
              puVar6 = *(undefined8 **)this_00;
            }
          }
          goto LAB_0024644c;
        }
      }
    }
    puVar6 = (undefined8 *)0x0;
  }
  else {
    lVar9 = *(long *)(*plVar13 + 0x18);
    if (*plVar11 != 0) {
      QString::operator=((QString *)&local_20,*(QString **)(lVar9 + 8));
      goto LAB_00246550;
    }
    pRVar10 = *(RegExp **)(local_10 + 8);
    *(RegExp **)(local_10 + 8) = pRVar10 + 8;
    *(long *)pRVar10 = lVar9;
    cVar2 = FUN_001c05cc(pRVar10);
    if (cVar2 == '\0') {
      pRVar10 = (RegExp *)0x0;
    }
    puVar6 = (undefined8 *)QV4::ExecutionEngine::newRegExpObject(local_10,pRVar10);
  }
LAB_0024644c:
  FUN_001be5ec((QString *)&local_20);
LAB_002464f0:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return puVar6;
}

