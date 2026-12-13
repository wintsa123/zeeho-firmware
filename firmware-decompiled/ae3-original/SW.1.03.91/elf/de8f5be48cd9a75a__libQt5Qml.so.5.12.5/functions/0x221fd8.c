// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newArrayObject、QV4::Object::isConcatSpreadable 的调用。
// rea decompile_all
// name: FUN_00221fd8
// address: 0x221fd8
// body: available
// range: 0x221fd8-0x2222df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00221fd8(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  Object *this;
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  Object *pOVar9;
  ArrayObject *pAVar10;
  Value *pVVar11;
  uint uVar12;
  Value *pVVar13;
  int iVar14;
  char local_39;
  Value *local_38;
  Object *local_30;
  undefined8 *local_28;
  Object *local_20;
  undefined8 *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  uVar6 = FUN_002183c0(param_2,local_10);
  local_38 = *(Value **)(local_10 + 8);
  *(Value **)(local_10 + 8) = local_38 + 8;
  *(undefined8 *)local_38 = uVar6;
  lVar7 = FUN_002127a0(&local_38);
  if (lVar7 == 0) {
LAB_00222044:
    uVar6 = 0;
  }
  else {
    pVVar11 = (Value *)(param_3 + -8);
    uVar6 = QV4::ExecutionEngine::newArrayObject(local_10,0);
    local_30 = *(Object **)(local_10 + 8);
    *(Object **)(local_10 + 8) = local_30 + 8;
    *(undefined8 *)local_30 = uVar6;
    local_28 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = local_28 + 1;
    *local_28 = 0;
    local_20 = *(Object **)(local_10 + 8);
    *(Object **)(local_10 + 8) = local_20 + 8;
    *(undefined8 *)local_20 = 0;
    FUN_00223574(&local_18,&local_10);
    for (iVar14 = -1; iVar14 < param_4; iVar14 = iVar14 + 1) {
      pVVar13 = pVVar11;
      if (iVar14 == -1) {
        pVVar13 = local_38;
      }
      puVar8 = (undefined8 *)FUN_00214b08(pVVar13);
      pOVar9 = local_20;
      if (puVar8 == (undefined8 *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *puVar8;
      }
      *(undefined8 *)local_20 = uVar6;
      puVar8 = (undefined8 *)FUN_0022366c(pVVar13);
      if (puVar8 == (undefined8 *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *puVar8;
      }
      *local_28 = uVar6;
      lVar7 = FUN_002237f8(&local_28);
      if (lVar7 == 0) {
        lVar7 = FUN_002127a0(&local_20);
        if ((lVar7 == 0) || (cVar1 = QV4::Object::isConcatSpreadable(pOVar9), cVar1 == '\0')) {
          lVar7 = FUN_002127a0(&local_20);
          this = local_30;
          if ((lVar7 == 0) || (*(char *)(*(long *)(**(long **)pOVar9 + 0x10) + 0x13) != '\x1a')) {
            uVar2 = FUN_0021e234(local_30);
            QV4::Object::arraySet(this,uVar2,pVVar13);
          }
          else {
            iVar4 = FUN_0021e234(local_30);
            iVar5 = FUN_0021e234(pOVar9);
            for (iVar3 = 0; iVar3 < iVar5; iVar3 = iVar3 + 1) {
              uVar6 = FUN_0022361c(pOVar9,iVar3,0,0);
              *local_18 = uVar6;
              FUN_00223648(local_30,iVar3 + iVar4,local_18,0);
            }
          }
        }
        else {
          iVar3 = FUN_0021e234(local_30);
          uVar2 = FUN_0021e234(pOVar9);
          if (local_10[0x10] != (ExecutionEngine)0x0) goto LAB_00222044;
          for (uVar12 = 0; uVar12 < uVar2; uVar12 = uVar12 + 1) {
            local_39 = '\0';
            uVar6 = FUN_0022361c(pOVar9,uVar12,&local_39,0);
            *local_18 = uVar6;
            if ((local_39 != '\0') &&
               (cVar1 = FUN_00223648(local_30,uVar12 + iVar3,local_18,0), cVar1 == '\0')) {
              uVar6 = QV4::ExecutionEngine::throwTypeError(local_10);
              goto LAB_00222048;
            }
          }
        }
      }
      else {
        uVar2 = FUN_0021e234(local_28);
        pOVar9 = (Object *)FUN_002237f8(&local_30);
        pAVar10 = (ArrayObject *)FUN_002237f8(&local_28);
        uVar2 = QV4::ArrayData::append(pOVar9,pAVar10,uVar2);
        QV4::Object::setArrayLengthUnchecked(local_30,uVar2);
      }
      pVVar11 = pVVar11 + 8;
    }
    uVar6 = *(undefined8 *)local_30;
  }
LAB_00222048:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar6;
}

