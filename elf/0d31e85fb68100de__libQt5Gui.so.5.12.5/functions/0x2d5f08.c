// 功能：功能未能确认；可见对 QVariant::toString、QStringRef::endsWith 的调用。
// rea decompile_all
// name: QCss::ValueExtractor::lengthValue
// address: 0x2d5f08
// body: available
// range: 0x2d5f08-0x2d6027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::ValueExtractor::lengthValue(QCss::Value const&) */

undefined1  [16] QCss::ValueExtractor::lengthValue(Value *param_1)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  long local_28;
  long *local_20;
  undefined4 local_18;
  int local_14;
  undefined8 local_10;
  undefined8 uStack_8;
  
  ::QVariant::toString();
  local_14 = *(int *)(local_28 + 4);
  local_18 = 0;
  local_20 = &local_28;
  FUN_0021e650(&local_10,&DAT_00434746);
  cVar3 = QStringRef::endsWith(&local_20,local_10,uStack_8,0);
  if (cVar3 == '\0') {
    FUN_0021e650(&local_10,"ex");
    cVar3 = QStringRef::endsWith(&local_20,local_10,uStack_8,0);
    if (cVar3 == '\0') {
      FUN_0021e650(&local_10,"em");
      cVar3 = QStringRef::endsWith(&local_20,local_10,uStack_8,0);
      if (cVar3 == '\0') {
        uVar4 = 0;
        goto LAB_002d5fd4;
      }
      uVar4 = 3;
    }
    else {
      uVar4 = 2;
    }
  }
  else {
    uVar4 = 1;
  }
  iVar2 = local_14 + -2;
  bVar1 = 2 < local_14;
  local_14 = 0;
  if (bVar1) {
    local_14 = iVar2;
  }
LAB_002d5fd4:
  uVar5 = QStringRef::toDouble((bool *)&local_20);
  FUN_001f37ac(&local_28);
  auVar6._8_8_ = uVar4;
  auVar6._0_8_ = uVar5;
  return auVar6;
}

