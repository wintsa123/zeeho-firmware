// 功能：功能未能确认；可见对 QVariant::type、QVariant::toString 的调用。
// rea decompile_all
// name: QJSValue::toNumber
// address: 0x213020
// body: available
// range: 0x213020-0x21314b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJSValue::toNumber() const */

undefined1  [16] __thiscall QJSValue::toNumber(QJSValue *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  ulong *puVar4;
  double *pdVar5;
  ulong uVar6;
  ExecutionEngine *this_00;
  double dVar7;
  undefined1 auVar8 [16];
  undefined1 auStack_10 [8];
  double local_8;
  
  puVar4 = (ulong *)FUN_00212654(this,auStack_10);
  if (puVar4 == (ulong *)0x0) {
    iVar2 = FUN_00214bf4(this);
    iVar3 = ::QVariant::type();
    if (iVar3 == 10) {
      ::QVariant::toString();
      dVar7 = (double)QV4::RuntimeHelpers::stringToNumber((QString *)&local_8);
      FUN_001be5ec((QString *)&local_8);
      local_8 = dVar7;
    }
    else {
      cVar1 = ::QVariant::canConvert(iVar2);
      if (cVar1 == '\0') {
        local_8 = NAN;
      }
      else {
        iVar3 = ::QVariant::userType();
        if (iVar3 == 6) {
          pdVar5 = (double *)::QVariant::constData();
          local_8 = *pdVar5;
        }
        else {
          cVar1 = ::QVariant::convert(iVar2,&DAT_00000006);
          if (cVar1 == '\0') {
            local_8 = 0.0;
          }
        }
      }
    }
  }
  else {
    uVar6 = *puVar4;
    if (uVar6 >> 0x20 == 0x38000) {
      local_8 = (double)(int)uVar6;
    }
    else if (uVar6 >> 0x32 == 0) {
      local_8 = (double)QV4::Value::toNumberImpl();
    }
    else {
      local_8 = (double)(uVar6 ^ 0xfffc000000000000);
    }
    this_00 = (ExecutionEngine *)FUN_00212784(this);
    if ((this_00 != (ExecutionEngine *)0x0) && (this_00[0x10] != (ExecutionEngine)0x0)) {
      QV4::ExecutionEngine::catchException(this_00,(QVector *)0x0);
      local_8 = 0.0;
    }
  }
  auVar8._8_8_ = 0;
  auVar8._0_8_ = local_8;
  return auVar8;
}

