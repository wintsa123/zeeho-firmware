// 功能：功能未能确认；可见对 QV4::Value::toInteger、QV4::Object::speciesConstructor 的调用。
// rea decompile_all
// name: FUN_0025ce78
// address: 0x25ce78
// body: available
// range: 0x25ce78-0x25d12f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0025ce78(undefined8 *param_1,Value *param_2,Value *param_3,int param_4,char param_5)

{
  FunctionObject *pFVar1;
  char cVar2;
  SharedArrayBuffer *this;
  undefined8 uVar3;
  undefined8 *puVar4;
  SharedArrayBuffer *pSVar5;
  ulong *puVar6;
  code *pcVar7;
  Value *pVVar8;
  ExecutionEngine *this_00;
  long lVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined1 *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  this_00 = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  uStack_8 = *(undefined8 *)(this_00 + 8);
  local_10 = this_00;
  this = QV4::Value::as<QV4::SharedArrayBuffer>(param_2);
  if (((this == (SharedArrayBuffer *)0x0) || (*(long *)(*(long *)this + 0x18) == 0)) ||
     (*(char *)(*(long *)this + 0x20) != param_5)) {
  }
  else {
    if (param_4 < 1) {
      dVar10 = 0.0;
LAB_0025cf38:
      dVar11 = (double)*(int *)(*(long *)(*(long *)this + 0x18) + 4);
    }
    else {
      dVar10 = (double)QV4::Value::toInteger(param_3);
      if ((param_4 < 2) || (*(long *)(param_3 + 8) == 0)) goto LAB_0025cf38;
      dVar11 = (double)QV4::Value::toInteger(param_3 + 8);
    }
    if (local_10[0x10] != (ExecutionEngine)0x0) {
      uVar3 = 0;
      goto LAB_0025cee0;
    }
    dVar12 = (double)*(int *)(*(long *)(*(long *)this + 0x18) + 4);
    if (0.0 <= dVar10) {
      dVar13 = dVar10;
      if (dVar12 <= dVar10) {
        dVar13 = dVar12;
      }
    }
    else {
      dVar13 = dVar10 + dVar12;
      if (dVar10 + dVar12 < 0.0) {
        dVar13 = 0.0;
      }
    }
    if (0.0 <= dVar11) {
      dVar10 = dVar11;
      if (dVar12 <= dVar11) {
        dVar10 = dVar12;
      }
    }
    else {
      dVar10 = dVar11 + dVar12;
      if (dVar11 + dVar12 < 0.0) {
        dVar10 = 0.0;
      }
    }
    pFVar1 = (FunctionObject *)(*(long *)(local_10 + 0x408) + 0x1e0);
    if (param_5 != '\0') {
      pFVar1 = (FunctionObject *)(*(long *)(local_10 + 0x408) + 0x1d0);
    }
    puVar4 = (undefined8 *)QV4::Object::speciesConstructor((Object *)this,(Scope *)&local_10,pFVar1)
    ;
    if (puVar4 != (undefined8 *)0x0) {
      dVar10 = dVar10 - dVar13;
      if (dVar10 < 0.0) {
        dVar10 = 0.0;
        dVar11 = 0.0;
      }
      else {
        dVar11 = dVar10;
        if (NAN(dVar10)) {
          dVar11 = NAN;
        }
      }
      puVar6 = *(ulong **)(local_10 + 8);
      *(ulong **)(local_10 + 8) = puVar6 + 1;
      *puVar6 = (ulong)dVar11 ^ 0xfffc000000000000;
      pcVar7 = (code *)((long *)*puVar4)[6];
      if (pcVar7 == (code *)0x0) {
        local_18 = const::{lambda()#1}::operator()()::qstring_literal;
        uVar3 = QV4::ExecutionEngine::throwTypeError
                          (*(ExecutionEngine **)(*(long *)*puVar4 + 8),(QString *)&local_18);
        FUN_001be5ec((QString *)&local_18);
      }
      else {
        uVar3 = (*pcVar7)(puVar4,puVar6,1,puVar4);
      }
      pVVar8 = *(Value **)(local_10 + 8);
      *(Value **)(local_10 + 8) = pVVar8 + 8;
      local_18 = (undefined1 *)uVar3;
      cVar2 = FUN_001c05cc((QString *)&local_18);
      if ((cVar2 == '\0') ||
         (pSVar5 = QV4::Value::as<QV4::SharedArrayBuffer>((Value *)&local_18),
         pSVar5 == (SharedArrayBuffer *)0x0)) {
        lVar9 = 0;
      }
      else {
        lVar9 = *(long *)pSVar5;
      }
      *(long *)pVVar8 = lVar9;
      cVar2 = FUN_001c05cc(pVVar8);
      if ((((cVar2 != '\0') && ((int)dVar10 <= *(int *)(*(long *)(lVar9 + 0x18) + 4))) &&
          (*(char *)(lVar9 + 0x20) == param_5)) &&
         ((cVar2 = QV4::Value::sameValue(pVVar8,*(undefined8 *)this), cVar2 == '\0' &&
          (lVar9 = *(long *)(*(long *)this + 0x18), lVar9 != 0)))) {
        memcpy((void *)(*(long *)(*(long *)pVVar8 + 0x18) +
                       *(long *)(*(long *)(*(long *)pVVar8 + 0x18) + 0x10)),
               (void *)(lVar9 + *(long *)(lVar9 + 0x10) + (ulong)(uint)(int)dVar13),(long)dVar10);
        uVar3 = *(undefined8 *)pVVar8;
        goto LAB_0025cee0;
      }
    }
    this_00 = local_10;
  }
  uVar3 = QV4::ExecutionEngine::throwTypeError(this_00);
LAB_0025cee0:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar3;
}

