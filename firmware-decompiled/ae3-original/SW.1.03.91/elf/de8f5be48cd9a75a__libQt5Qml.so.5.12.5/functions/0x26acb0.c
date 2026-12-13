// 功能：功能未能确认；可见对 QV4::Object::initSparseArray、QV4::ArrayData::insert 的调用。
// rea decompile_all
// name: FUN_0026acb0
// address: 0x26acb0
// body: available
// range: 0x26acb0-0x26af23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0026acb0(long *param_1,undefined8 param_2,undefined8 *param_3,int param_4)

{
  uint uVar1;
  Object *this;
  char cVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  FunctionObject *pFVar6;
  undefined8 *puVar7;
  Object *pOVar8;
  long *plVar9;
  long lVar10;
  Value *local_28;
  Object *local_20;
  undefined8 local_18;
  long local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  if (*(char *)(*param_1 + 0x4c) == '\0') {
    FUN_00223574(&local_28,&local_10);
    if (param_4 == 1) {
      *(undefined8 *)local_28 = *param_3;
    }
    else {
      *(undefined8 *)local_28 = 0;
    }
    lVar10 = *param_1;
    plVar9 = *(long **)(local_10 + 8);
    lVar4 = lVar10 + 0x40;
    *(long **)(local_10 + 8) = plVar9 + 1;
    cVar2 = FUN_001c05cc(lVar4);
    if (cVar2 != '\0') {
      plVar3 = *(long **)(lVar10 + 0x40);
      for (puVar7 = *(undefined8 **)(*plVar3 + 0x10); puVar7 != (undefined8 *)0x0;
          puVar7 = (undefined8 *)*puVar7) {
        if (puVar7 == (undefined8 *)&DAT_003f4d70) {
          if (lVar4 == 0) {
            plVar3 = (long *)0x0;
          }
          goto LAB_0026ad6c;
        }
      }
    }
    plVar3 = (long *)0x0;
LAB_0026ad6c:
    *plVar9 = (long)plVar3;
    *(undefined1 *)(*param_1 + 0x4c) = 1;
    lVar4 = *plVar9;
    pOVar8 = *(Object **)(local_10 + 8);
    *(Object **)(local_10 + 8) = pOVar8 + 8;
    local_20 = pOVar8;
    puVar7 = (undefined8 *)FUN_00214b08(lVar4 + 0x40);
    this = local_20;
    if (puVar7 == (undefined8 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *puVar7;
    }
    *(undefined8 *)pOVar8 = uVar5;
    uVar1 = *(uint *)(*param_1 + 0x48);
    FUN_0021e2d8(local_20);
    if ((0x1000 < uVar1) && ((uint)(*(int *)(*(long *)(*(long *)this + 0x10) + 0x24) * 2) < uVar1))
    {
      QV4::Object::initSparseArray(this);
    }
    QV4::ArrayData::insert(this,uVar1,local_28,false);
    if ((*(char *)(*(long *)(**(long **)this + 0x10) + 0x13) == '\x04') &&
       (lVar4 = FUN_0021e234(this), lVar4 <= (long)(ulong)uVar1)) {
      QV4::Object::setArrayLengthUnchecked(this,uVar1 + 1);
    }
    *(int *)(*plVar9 + 0x54) = *(int *)(*plVar9 + 0x54) + -1;
    lVar4 = *plVar9;
    if (*(int *)(lVar4 + 0x54) == 0) {
      plVar9 = *(long **)(local_10 + 8);
      *(long **)(local_10 + 8) = plVar9 + 1;
      cVar2 = FUN_001c05cc(lVar4 + 0x48);
      if (cVar2 != '\0') {
        plVar3 = *(long **)(lVar4 + 0x48);
        for (puVar7 = *(undefined8 **)(*plVar3 + 0x10); puVar7 != (undefined8 *)0x0;
            puVar7 = (undefined8 *)*puVar7) {
          if (puVar7 == (undefined8 *)&DAT_003f4e30) goto LAB_0026aea4;
        }
      }
      plVar3 = (long *)0x0;
LAB_0026aea4:
      *plVar9 = (long)plVar3;
      FUN_00223590(&local_18,&local_10,plVar3 + 3);
      pFVar6 = QV4::Value::as<QV4::FunctionObject>((Value *)(*plVar9 + 0x20));
      puVar7 = *(undefined8 **)(local_10 + 8);
      *(undefined8 **)(local_10 + 8) = puVar7 + 1;
      if (pFVar6 == (FunctionObject *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(undefined8 *)pFVar6;
      }
      *puVar7 = uVar5;
      uVar5 = FUN_002127a0(&local_20);
      FUN_00218594(puVar7,local_18,uVar5,1);
    }
  }
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return 0;
}

