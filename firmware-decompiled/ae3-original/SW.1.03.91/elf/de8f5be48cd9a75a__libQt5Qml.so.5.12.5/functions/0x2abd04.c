// 功能：功能未能确认；可见对 ExecutionEngine::throwTypeError、ExecutionEngine::newObject 的调用。
// rea decompile_all
// name: QV4::Runtime::method_createClass
// address: 0x2abd04
// body: available
// range: 0x2abd04-0x2ac333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Runtime::method_createClass(QV4::ExecutionEngine*, int, QV4::Value const&, QV4::Value
   const*) */

long QV4::Runtime::method_createClass
               (ExecutionEngine *param_1,int param_2,Value *param_3,Value *param_4)

{
  ExecutionContext *pEVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  char cVar7;
  uint uVar8;
  ulong uVar9;
  Object *pOVar10;
  Object *pOVar11;
  FunctionObject *pFVar12;
  long *plVar13;
  undefined8 uVar14;
  String *pSVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  long *plVar18;
  long *plVar19;
  long lVar20;
  Function *pFVar21;
  long lVar22;
  undefined8 *local_68;
  undefined8 *local_60;
  Object *local_58;
  Object *local_50;
  ulong local_48;
  Value *local_40;
  long *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  ExecutionEngine *local_20;
  undefined8 *puStack_18;
  undefined *local_10;
  undefined8 local_8;
  
  plVar19 = *(long **)(*(long *)(*(long *)param_1 + 0x18) + 8);
  lVar20 = plVar19[5];
  local_68 = *(undefined8 **)(param_1 + 8);
  uVar8 = *(uint *)(lVar20 + (ulong)*(uint *)(lVar20 + 0x84) + (long)param_2 * 4);
  *(undefined8 **)(param_1 + 8) = local_68 + 1;
  if (*(long *)(param_1 + 0x408) == -0x18) {
    uVar17 = 0;
  }
  else {
    uVar17 = *(undefined8 *)(*(long *)(param_1 + 0x408) + 0x18);
  }
  *local_68 = uVar17;
  local_60 = *(undefined8 **)(param_1 + 8);
  *(undefined8 **)(param_1 + 8) = local_60 + 1;
  if (*(long *)(param_1 + 0x408) == -0x60) {
    uVar17 = 0;
  }
  else {
    uVar17 = *(undefined8 *)(*(long *)(param_1 + 0x408) + 0x60);
  }
  *local_60 = uVar17;
  local_20 = param_1;
  puStack_18 = local_68;
  if (*(int *)(param_3 + 4) != 0x20000) {
    if (*(int *)(param_3 + 4) != 0x28000) {
      pFVar12 = Value::as<QV4::FunctionObject>(param_3);
      if ((pFVar12 == (FunctionObject *)0x0) || (*(long *)(*(long *)pFVar12 + 0x30) == 0)) {
        local_10 = &DAT_00393b98;
      }
      else {
        local_10 = (undefined *)FUN_0021655c(param_3,*(long *)(local_20 + 0x420) + 0x68,0,0);
        FUN_00214bc4(&local_28,&local_20,(Value *)&local_10);
        puVar16 = local_28;
        cVar7 = FUN_00212538(local_28);
        if ((cVar7 != '\0') || (*(int *)((long)puVar16 + 4) == 0x28000)) {
          FUN_0026dc10(&local_68,puVar16);
          FUN_0026dc10(&local_60,param_3);
          goto LAB_002abdc0;
        }
        local_10 = &DAT_00393c08;
      }
LAB_002ac0c4:
      lVar20 = ExecutionEngine::throwTypeError(param_1,(QString *)&local_10);
      FUN_001be5ec((Value *)&local_10);
      goto LAB_002ac0e0;
    }
    FUN_002abb74(&local_68,0x2800000000000);
  }
LAB_002abdc0:
  uVar9 = (ulong)uVar8;
  lVar2 = lVar20 + uVar9;
  uVar17 = ExecutionEngine::newObject(param_1);
  local_58 = *(Object **)(local_20 + 8);
  *(Object **)(local_20 + 8) = local_58 + 8;
  *(undefined8 *)local_58 = uVar17;
  pOVar10 = (Object *)FUN_002127a0(&local_68);
  Object::setPrototypeUnchecked(local_58,pOVar10);
  pEVar1 = (ExecutionContext *)(*(long *)(*(long *)param_1 + 0x20) + 8);
  pOVar10 = *(Object **)(local_20 + 8);
  *(Object **)(local_20 + 8) = pOVar10 + 8;
  iVar3 = *(int *)(lVar2 + 8);
  *(undefined8 *)pOVar10 = 0;
  if (iVar3 == -1) {
    pFVar21 = (Function *)0x0;
  }
  else {
    pFVar21 = *(Function **)(plVar19[0xc] + *(long *)(plVar19[0xc] + 0x10) + (long)iVar3 * 8);
  }
  local_50 = pOVar10;
  pOVar11 = (Object *)FUN_002127a0(&local_58);
  local_10 = (undefined *)
             FunctionObject::createConstructorFunction
                       (pEVar1,pFVar21,pOVar11,*(int *)(param_3 + 4) != 0x20000);
  pFVar12 = Value::as<QV4::FunctionObject>((Value *)&local_10);
  if (pFVar12 == (FunctionObject *)0x0) {
    uVar17 = 0;
  }
  else {
    uVar17 = *(undefined8 *)pFVar12;
  }
  *(undefined8 *)pOVar10 = uVar17;
  pOVar11 = (Object *)FUN_002127a0(&local_60);
  Object::setPrototypeUnchecked(pOVar10,pOVar11);
  if (pFVar21 == (Function *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(uint *)(pFVar21 + 0x30);
  }
  local_48 = (ulong)uVar8 | 0x3800000000000;
  Object::defineReadonlyConfigurableProperty
            (pOVar10,(StringOrSymbol *)(*(long *)(local_20 + 0x420) + 0x60),(Value *)&local_48);
  Object::defineReadonlyConfigurableProperty
            (pOVar10,(StringOrSymbol *)(*(long *)(param_1 + 0x420) + 0x68),(Value *)local_58);
  pOVar11 = local_58;
  lVar22 = *(long *)(param_1 + 0x420);
  local_10 = *(undefined **)(**(long **)local_58 + 8);
  local_8 = *(undefined8 *)((long)local_10 + 8);
  FUN_0022de24(&local_28,(Value *)&local_10);
  *local_28 = *(undefined8 *)pOVar10;
  Object::insertMember(pOVar11,lVar22 + 0x70,local_28,0xfffffffa);
  *(undefined8 *)((long)local_10 + 8) = local_8;
  local_40 = *(Value **)(local_20 + 8);
  *(Value **)(local_20 + 8) = local_40 + 8;
  uVar8 = *(uint *)(lVar20 + uVar9);
  *(undefined8 *)local_40 = 0;
  if (uVar8 != 0xffffffff) {
    *(undefined8 *)local_40 = *(undefined8 *)(*plVar19 + (ulong)uVar8 * 8);
    Object::defineReadonlyConfigurableProperty
              (pOVar10,(StringOrSymbol *)(*(long *)(param_1 + 0x420) + 0xe0),local_40);
  }
  FUN_00223790(&local_50);
  plVar18 = *(long **)(local_20 + 8);
  *(long **)(local_20 + 8) = plVar18 + 1;
  local_38 = plVar18;
  plVar13 = (long *)FUN_00214b08();
  if (plVar13 == (long *)0x0) {
    lVar20 = 0;
  }
  else {
    lVar20 = *plVar13;
  }
  *plVar18 = lVar20;
  plVar13 = *(long **)(local_20 + 8);
  *(long **)(local_20 + 8) = plVar13 + 1;
  *plVar13 = 0;
  local_30 = *(undefined8 **)(local_20 + 8);
  *(undefined8 **)(local_20 + 8) = local_30 + 1;
  *local_30 = 0;
  FUN_0022de24(&local_28,&local_20);
  uVar4 = *(uint *)(lVar2 + 0x14);
  for (uVar8 = 0; uVar8 < *(uint *)(lVar2 + 0xc) + *(int *)(lVar2 + 0x10); uVar8 = uVar8 + 1) {
    if (uVar8 == *(uint *)(lVar2 + 0xc)) {
      *local_38 = *(long *)local_58;
    }
    lVar22 = (ulong)uVar4 + (ulong)uVar8 * 0xc;
    lVar20 = lVar2 + lVar22;
    uVar5 = *(uint *)(lVar2 + lVar22);
    if (uVar5 == 0xffffffff) {
      lVar22 = Value::toPropertyKey(param_4,param_1);
      *plVar13 = lVar22;
      if ((*(long *)(*(long *)(*(long *)(local_20 + 0x420) + 0x68) + 0x10) == lVar22) &&
         (*(long *)local_50 == *local_38)) {
        local_10 = &DAT_00393ca8;
        goto LAB_002ac0c4;
      }
      if (param_1[0x10] != (ExecutionEngine)0x0) {
        lVar20 = 0;
        goto LAB_002ac0e0;
      }
      param_4 = param_4 + 8;
    }
    else {
      *(undefined8 *)local_40 = *(undefined8 *)(*plVar19 + (ulong)uVar5 * 8);
      lVar22 = StringOrSymbol::toPropertyKey((StringOrSymbol *)local_40);
      *plVar13 = lVar22;
    }
    pFVar21 = *(Function **)
               (plVar19[0xc] + *(long *)(plVar19[0xc] + 0x10) + (long)*(int *)(lVar20 + 8) * 8);
    iVar3 = 1;
    if (*(int *)(lVar20 + 4) != 1) {
      iVar3 = (uint)(*(int *)(lVar20 + 4) == 2) << 1;
    }
    uVar17 = FUN_0023da08(plVar13,param_1,iVar3);
    puVar16 = local_30;
    *(undefined8 *)local_40 = uVar17;
    if ((*(byte *)(*(long *)pFVar21 + 0x2c) >> 2 & 1) == 0) {
      pOVar10 = (Object *)FUN_002127a0(&local_38);
      pSVar15 = (String *)FUN_001d62f8(&local_40);
      uVar17 = FunctionObject::createMemberFunction(pEVar1,pFVar21,pOVar10,pSVar15);
    }
    else {
      uVar17 = FUN_002127a0(&local_38);
      uVar14 = FUN_001d62f8(&local_40);
      uVar17 = FUN_0022f534(pEVar1,pFVar21,uVar17,uVar14);
    }
    puVar6 = local_28;
    *puVar16 = uVar17;
    if (*(int *)(lVar20 + 4) == 1) {
      puVar16 = (undefined8 *)FUN_00223790(&local_30);
      if (puVar16 == (undefined8 *)0x0) {
        *puVar6 = 0;
      }
      else {
        *puVar6 = *puVar16;
      }
      local_28[1] = 0x2000000000000;
LAB_002ac2dc:
      uVar17 = 0xffffffd9;
    }
    else {
      if (*(int *)(lVar20 + 4) == 2) {
        *local_28 = 0x2000000000000;
        puVar16 = (undefined8 *)FUN_00223790(&local_30);
        if (puVar16 == (undefined8 *)0x0) {
          puVar6[1] = 0;
        }
        else {
          puVar6[1] = *puVar16;
        }
        goto LAB_002ac2dc;
      }
      uVar17 = 0xfffffffa;
      *local_28 = *local_30;
      local_28[1] = 0x2000000000000;
    }
    FUN_0023d678(local_38,*plVar13,local_28,uVar17);
  }
  lVar20 = *(long *)local_50;
LAB_002ac0e0:
  *(undefined8 **)(local_20 + 8) = puStack_18;
  return lVar20;
}

