// 功能：Object：复制 ArrayData。
// rea decompile_all
// name: QV4::Object::copyArrayData
// address: 0x2388d8
// body: available
// range: 0x2388d8-0x238ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Object::copyArrayData(QV4::Object*) */

void __thiscall QV4::Object::copyArrayData(Object *this,Object *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  SparseArray *this_00;
  long *plVar8;
  long lVar9;
  long lVar10;
  Value *pVVar11;
  undefined8 uVar12;
  long *local_8;
  
  lVar9 = *(long *)(**(long **)this + 8);
  uVar12 = *(undefined8 *)(lVar9 + 8);
  lVar10 = *(long *)(**(long **)param_1 + 8);
  plVar8 = *(long **)(lVar10 + 8);
  *(long **)(lVar10 + 8) = plVar8 + 1;
  *plVar8 = *(long *)param_1;
  local_8 = plVar8;
  do {
    lVar5 = FUN_0022de98(plVar8);
    *plVar8 = lVar5;
    lVar6 = FUN_002127a0(&local_8);
    if (lVar6 == 0) {
      bVar1 = false;
      goto LAB_00238958;
    }
  } while (*(long *)(lVar5 + 0x10) == 0);
  bVar1 = true;
LAB_00238958:
  *(long **)(lVar10 + 8) = plVar8;
  if (!bVar1) {
    plVar8 = *(long **)param_1;
    if (*(undefined **)(*plVar8 + 0x10) != &DAT_003f0a28) {
      iVar2 = FUN_0023a1ac(param_1);
      lVar10 = plVar8[2];
      if (iVar2 == 1) {
        if (*(long *)(lVar10 + 0x10) != 0) goto LAB_00238998;
      }
      else if (lVar10 == 0) goto LAB_002389fc;
      ArrayData::realloc(this,*(undefined2 *)(lVar10 + 8),*(undefined4 *)(lVar10 + 0x24),0);
      iVar2 = FUN_0023a1ac(param_1);
      if (iVar2 == 1) {
        lVar5 = *(long *)(*(long *)param_1 + 0x10);
        lVar10 = *(long *)(*(long *)this + 0x10);
        this_00 = operator_new(0x38);
        SparseArray::SparseArray(this_00,*(SparseArray **)(lVar5 + 0x18));
        *(SparseArray **)(lVar10 + 0x18) = this_00;
      }
      else {
        lVar10 = *(long *)(*(long *)this + 0x10);
        *(undefined4 *)(lVar10 + 0x20) = *(undefined4 *)(*(long *)(*(long *)param_1 + 0x10) + 0x20);
        *(undefined4 *)(lVar10 + 0xc) = *(undefined4 *)(*(long *)(*(long *)param_1 + 0x10) + 0xc);
      }
      memcpy((void *)(*(long *)(*(long *)this + 0x10) + 0x28),
             (void *)(*(long *)(*(long *)param_1 + 0x10) + 0x28),
             (ulong)*(uint *)(*(long *)(*(long *)param_1 + 0x10) + 0x24) << 3);
      goto LAB_002389fc;
    }
  }
LAB_00238998:
  uVar3 = FUN_0021e234(param_1);
  pVVar11 = *(Value **)(lVar9 + 8);
  *(Value **)(lVar9 + 8) = pVVar11 + 8;
  *(undefined8 *)pVVar11 = 0;
  for (uVar4 = 0; uVar4 < uVar3; uVar4 = uVar4 + 1) {
    uVar7 = FUN_0022361c(param_1,uVar4,0,0);
    *(undefined8 *)pVVar11 = uVar7;
    arraySet(this,uVar4,pVVar11);
  }
LAB_002389fc:
  uVar4 = FUN_0021e234(param_1);
  setArrayLengthUnchecked(this,uVar4);
  *(undefined8 *)(lVar9 + 8) = uVar12;
  return;
}

