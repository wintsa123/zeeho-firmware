// 功能：功能未能确认；可见对 QV4::Value::toInteger、QV4::Object::speciesConstructor 的调用。
// rea decompile_all
// name: FUN_00260924
// address: 0x260924
// body: available
// range: 0x260924-0x260b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00260924(undefined8 param_1,Value *param_2,Value *param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  TypedArray *pTVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  Object *this;
  undefined8 *puVar10;
  undefined8 *puVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  Object *local_20;
  undefined8 local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778((Scope *)&local_10,param_1);
  this = *(Object **)(local_10 + 8);
  *(Object **)(local_10 + 8) = this + 8;
  local_20 = this;
  pTVar4 = QV4::Value::as<QV4::TypedArray>(param_2);
  if (pTVar4 == (TypedArray *)0x0) {
    lVar8 = 0;
  }
  else {
    lVar8 = *(long *)pTVar4;
  }
  *(long *)this = lVar8;
  lVar5 = FUN_00262ab8(&local_20);
  if (lVar5 != 0) {
    uVar7 = *(undefined8 *)(lVar8 + 0x18);
    puVar11 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar11 + 1;
    *puVar11 = uVar7;
    iVar3 = FUN_00262a80(this);
    if (param_4 < 1) {
      dVar12 = 0.0;
    }
    else {
      dVar12 = (double)QV4::Value::toInteger(param_3);
    }
    dVar14 = (double)iVar3;
    if (dVar12 < 0.0) {
      dVar12 = dVar12 + dVar14;
    }
    if (dVar14 < dVar12) {
      dVar12 = dVar14;
    }
    if (dVar12 <= 0.0) {
      dVar12 = 0.0;
    }
    if ((param_4 < 2) || (*(long *)(param_3 + 8) == 0)) {
      if (dVar14 < 0.0) {
        dVar13 = dVar14;
        goto LAB_00260a28;
      }
    }
    else {
      dVar13 = (double)QV4::Value::toInteger(param_3 + 8);
      if (dVar13 < 0.0) {
LAB_00260a28:
        dVar13 = dVar13 + dVar14;
      }
      if (dVar13 <= dVar14) {
        dVar14 = dVar13;
      }
    }
    if (dVar14 <= 0.0) {
      dVar14 = 0.0;
    }
    if (local_10[0x10] != (ExecutionEngine)0x0) {
      lVar8 = 0;
      goto LAB_00260b38;
    }
    uVar9 = (uint)dVar12;
    uVar1 = uVar9;
    if (uVar9 < (uint)(int)dVar14) {
      uVar1 = (int)dVar14;
    }
    puVar6 = (undefined8 *)
             QV4::Object::speciesConstructor
                       (this,(Scope *)&local_10,
                        (FunctionObject *)
                        (*(long *)(local_10 + 0x410) + (ulong)*(uint *)(*(long *)this + 0x30) * 8));
    puVar10 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar10 + 1;
    if (puVar6 == (undefined8 *)0x0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *puVar6;
    }
    *puVar10 = uVar7;
    cVar2 = FUN_001c05cc(puVar10);
    if (cVar2 != '\0') {
      puVar6 = *(undefined8 **)(local_10 + 8);
      *(undefined8 **)(local_10 + 8) = puVar6 + 3;
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      *puVar6 = *puVar11;
      FUN_0021e120((Value *)&local_18,
                   *(int *)(*(long *)this + 0x2c) + uVar9 * **(int **)(*(long *)this + 0x20));
      puVar6[1] = local_18;
      puVar6[2] = (ulong)(uVar1 - uVar9) | 0x3800000000000;
      local_18 = FUN_0022dec8(puVar10,puVar6,3,0);
      pTVar4 = QV4::Value::as<QV4::TypedArray>((Value *)&local_18);
      if (pTVar4 == (TypedArray *)0x0) {
        lVar8 = 0;
      }
      else {
        lVar8 = *(long *)pTVar4;
      }
      *(long *)this = lVar8;
      lVar5 = FUN_00262ab8(&local_20);
      if ((lVar5 != 0) && (*(long *)(*(long *)(lVar8 + 0x18) + 0x18) != 0)) goto LAB_00260b38;
    }
  }
  lVar8 = QV4::ExecutionEngine::throwTypeError(local_10);
LAB_00260b38:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return lVar8;
}

