// 功能：功能未能确认；可见对 QV4::Value::toObject、QV4::RuntimeHelpers::toPrimitive 的调用。
// rea decompile_all
// name: FUN_00228f5c
// address: 0x228f5c
// body: available
// range: 0x228f5c-0x229157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00228f5c(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 uVar2;
  ulong uVar3;
  String *this;
  long *plVar4;
  ulong *puVar5;
  ExecutionEngine *this_00;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 uVar8;
  code *pcVar9;
  long lVar10;
  double dVar11;
  undefined8 *local_10;
  undefined *local_8;
  
  this_00 = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  cVar1 = FUN_00212538(param_2);
  uVar8 = *(undefined8 *)(this_00 + 8);
  if (cVar1 == '\0') {
    uVar2 = QV4::Value::toObject(this_00,*param_2);
  }
  else {
    uVar2 = *param_2;
  }
  puVar6 = *(undefined8 **)(this_00 + 8);
  *(undefined8 **)(this_00 + 8) = puVar6 + 1;
  *puVar6 = uVar2;
  if (this_00[0x10] == (ExecutionEngine)0x0) {
    uVar3 = QV4::RuntimeHelpers::toPrimitive(puVar6,1);
    puVar5 = *(ulong **)(this_00 + 8);
    *(ulong **)(this_00 + 8) = puVar5 + 1;
    *puVar5 = uVar3;
    if ((uVar3 >> 0x2f < 7) ||
       (dVar11 = (double)FUN_00212568(puVar5), ABS(dVar11) <= 1.79769313486232e+308)) {
      local_8 = &DAT_0038ab68;
      uVar2 = QV4::ExecutionEngine::newString(this_00,(QString *)&local_8);
      local_10 = *(undefined8 **)(this_00 + 8);
      *(undefined8 **)(this_00 + 8) = local_10 + 1;
      *local_10 = uVar2;
      FUN_001be5ec((QString *)&local_8);
      this = (String *)FUN_001d62f8(&local_10);
      pcVar9 = *(code **)(*(long *)(*(long *)*puVar6 + 0x10) + 0x38);
      if (*(long *)(*(long *)this + 0x10) == 0) {
        QV4::String::createPropertyKeyImpl(this);
      }
      plVar4 = (long *)(*pcVar9)(puVar6,*(undefined8 *)(*(long *)this + 0x10),puVar6,0);
      plVar7 = *(long **)(this_00 + 8);
      *(long **)(this_00 + 8) = plVar7 + 1;
      *plVar7 = (long)plVar4;
      cVar1 = FUN_001c05cc(plVar7);
      if ((cVar1 == '\0') || (lVar10 = *plVar4, *(char *)(*(long *)(lVar10 + 0x10) + 0xf) == '\0'))
      {
        uVar2 = QV4::ExecutionEngine::throwTypeError(this_00);
      }
      else {
        cVar1 = FUN_001c05cc(puVar6);
        if (cVar1 == '\0') {
          puVar6 = (undefined8 *)0x0;
        }
        if ((code *)plVar4[5] == (code *)0x0) {
          local_8 = const::{lambda()#1}::operator()()::qstring_literal;
          uVar2 = QV4::ExecutionEngine::throwTypeError
                            (*(ExecutionEngine **)(lVar10 + 8),(QString *)&local_8);
          FUN_001be5ec((QString *)&local_8);
        }
        else {
          uVar2 = (*(code *)plVar4[5])(plVar7,puVar6,0,0);
        }
      }
    }
    else {
      uVar2 = 0x2800000000000;
    }
  }
  else {
    uVar2 = 0;
  }
  *(undefined8 *)(this_00 + 8) = uVar8;
  return uVar2;
}

