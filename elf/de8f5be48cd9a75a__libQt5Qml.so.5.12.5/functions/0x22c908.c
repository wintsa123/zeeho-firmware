// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_0022c908
// address: 0x22c908
// body: available
// range: 0x22c908-0x22cbe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0022c908(undefined8 *param_1,Value *param_2,undefined8 *param_3,int param_4)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  FunctionObject *pFVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  ExecutionEngine *this;
  undefined8 *puVar10;
  long *plVar11;
  uint uVar12;
  long *plVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  long *local_10;
  long *local_8;
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  plVar11 = *(long **)(this + 8);
  *(long **)(this + 8) = plVar11 + 1;
  if ((param_2 == (Value *)0x0) ||
     (pFVar5 = QV4::Value::as<QV4::FunctionObject>(param_2), pFVar5 == (FunctionObject *)0x0)) {
    plVar13 = (long *)0x0;
  }
  else {
    plVar13 = *(long **)pFVar5;
  }
  *plVar11 = (long)plVar13;
  cVar4 = FUN_001c05cc(plVar11);
  if ((cVar4 == '\0') || (*(undefined ***)(*plVar13 + 0x10) == &PTR_static_vtbl_003f9d78)) {
    uVar6 = QV4::ExecutionEngine::throwTypeError(this);
  }
  else {
    if (param_4 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *param_3;
    }
    puVar14 = *(undefined8 **)(this + 8);
    if (param_4 < 1) {
      param_4 = 1;
    }
    *(undefined8 **)(this + 8) = puVar14 + 1;
    *puVar14 = uVar6;
    uVar3 = param_4 - 1;
    local_10 = *(long **)(this + 8);
    *(long **)(this + 8) = local_10 + 1;
    *local_10 = 0;
    if (*(undefined ***)(*(long *)*plVar11 + 0x10) == &PTR_static_vtbl_003f1568) {
      plVar13 = *(long **)(this + 8);
      lVar9 = ((long *)*plVar11)[10];
      *(long **)(this + 8) = plVar13 + 1;
      *plVar13 = lVar9;
      *puVar14 = *(undefined8 *)(*plVar11 + 0x48);
      local_8 = plVar13;
      lVar9 = FUN_0022e1ac();
      if (lVar9 == 0) {
        uVar12 = 0;
      }
      else {
        uVar12 = *(uint *)(*plVar13 + 8);
      }
      iVar2 = uVar12 + uVar3;
      if (iVar2 != 0) {
        lVar9 = FUN_00235a74(this,iVar2,0);
        *local_10 = lVar9;
        *(int *)(*local_10 + 8) = iVar2;
        for (uVar7 = 0; (uint)uVar7 < uVar12; uVar7 = uVar7 + 1) {
          *(undefined8 *)(*local_10 + (uVar7 & 0xffffffff) * 8 + 0x10) =
               *(undefined8 *)(*plVar13 + uVar7 * 8 + 0x10);
        }
        for (lVar9 = 0; (uint)lVar9 < uVar3; lVar9 = lVar9 + 1) {
          *(undefined8 *)(*local_10 + (ulong)(uVar12 + (uint)lVar9) * 8 + 0x10) = param_3[lVar9 + 1]
          ;
        }
      }
      *plVar11 = *(long *)(*plVar11 + 0x40);
    }
    else if (uVar3 != 0) {
      lVar9 = FUN_00235a74(this,uVar3,0);
      *local_10 = lVar9;
      *(uint *)(*local_10 + 8) = uVar3;
      uVar7 = 0;
      do {
        lVar9 = uVar7 + 1;
        uVar1 = uVar7 & 0xffffffff;
        uVar7 = uVar7 + 1;
        *(undefined8 *)(*local_10 + uVar1 * 8 + 0x10) = param_3[lVar9];
      } while ((uint)uVar7 < uVar3);
    }
    puVar10 = *(undefined8 **)(this + 8);
    uVar6 = *(undefined8 *)(*plVar11 + 0x18);
    *(undefined8 **)(this + 8) = puVar10 + 1;
    *puVar10 = uVar6;
    cVar4 = FUN_001c05cc(puVar10);
    if (cVar4 == '\0') {
      puVar10 = (undefined8 *)0x0;
    }
    cVar4 = FUN_001c05cc(plVar11);
    plVar13 = plVar11;
    if (cVar4 == '\0') {
      plVar13 = (long *)0x0;
    }
    uVar6 = FUN_0022e1ac(&local_10);
    local_8 = (long *)*puVar14;
    lVar9 = **(long **)(*(long *)(*(long *)*puVar10 + 8) + 0x18);
    uVar15 = *(undefined8 *)(lVar9 + 8);
    uVar8 = FUN_0022e204();
    puVar14 = *(undefined8 **)(lVar9 + 8);
    *(undefined8 **)(lVar9 + 8) = puVar14 + 1;
    *puVar14 = uVar8;
    FUN_0022c2b8(uVar8,puVar10,plVar13,&local_8,uVar6);
    uVar6 = *puVar14;
    *(undefined8 *)(lVar9 + 8) = uVar15;
    FUN_0022bd74(uVar6,*(undefined8 *)(*plVar11 + 0x20));
  }
  *(long **)(this + 8) = plVar11;
  return uVar6;
}

