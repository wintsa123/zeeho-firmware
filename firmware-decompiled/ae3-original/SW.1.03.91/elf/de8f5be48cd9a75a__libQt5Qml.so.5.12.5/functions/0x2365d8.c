// 功能：功能未能确认；可见对 QV4::Value::toInteger、NAN 的调用。
// rea decompile_all
// name: FUN_002365d8
// address: 0x2365d8
// body: available
// range: 0x2365d8-0x236763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002365d8(undefined8 *param_1,Value *param_2,Value *param_3,int param_4)

{
  char *__s;
  char cVar1;
  undefined8 uVar2;
  size_t sVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ExecutionEngine *this;
  double dVar6;
  double dVar7;
  undefined8 *local_10;
  undefined8 *local_8;
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  dVar6 = (double)FUN_00236b24(this);
  if (this[0x10] != (ExecutionEngine)0x0) {
    return 0;
  }
  if (((0 < param_4) && (dVar7 = (double)QV4::Value::toInteger(param_3), !NAN(dVar7))) &&
     ((dVar7 < 0.0 || (100.0 < dVar7)))) {
    uVar2 = QV4::ExecutionEngine::throwRangeError(this,param_2);
    return uVar2;
  }
  puVar5 = &QArrayData::shared_null;
  local_10 = &QArrayData::shared_null;
  if (NAN(dVar6)) {
    puVar4 = (undefined8 *)&DAT_0038c2b0;
LAB_002366e4:
    local_10 = puVar4;
    local_8 = puVar5;
  }
  else {
    if (1.79769313486232e+308 < ABS(dVar6)) {
      __s = "-Infinity";
      if (0.0 <= dVar6) {
        __s = "Infinity";
      }
      sVar3 = strlen(__s);
      puVar4 = (undefined8 *)QString::fromLatin1_helper(__s,(int)sVar3);
      puVar5 = local_10;
      goto LAB_002366e4;
    }
    if (1e+21 <= dVar6) {
      uVar2 = QV4::RuntimeHelpers::stringFromNumber(this,dVar6);
      goto LAB_00236700;
    }
    cVar1 = FUN_00235f68();
    QLocale::toString(dVar6,cVar1,0x66);
    puVar5 = local_10;
    local_10 = local_8;
    local_8 = puVar5;
  }
  FUN_001be5ec(&local_8);
  uVar2 = QV4::ExecutionEngine::newString(this,(QString *)&local_10);
LAB_00236700:
  FUN_001be5ec((QString *)&local_10);
  return uVar2;
}

