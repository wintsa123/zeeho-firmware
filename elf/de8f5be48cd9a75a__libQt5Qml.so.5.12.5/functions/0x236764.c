// 功能：功能未能确认；可见对 QV4::Value::toInteger、NAN 的调用。
// rea decompile_all
// name: FUN_00236764
// address: 0x236764
// body: available
// range: 0x236764-0x2368e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00236764(undefined8 *param_1,undefined8 param_2,Value *param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  char *__s;
  size_t sVar5;
  int iVar6;
  ExecutionEngine *this;
  Value *pVVar7;
  uint uVar8;
  undefined8 uVar9;
  double dVar10;
  double dVar11;
  undefined *local_8;
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  dVar10 = (double)FUN_00236b24(this);
  if (this[0x10] != (ExecutionEngine)0x0) {
    return 0;
  }
  if ((param_4 == 0) || (*(long *)param_3 == 0)) {
    lVar3 = FUN_00235f68();
    uVar8 = *(uint *)(lVar3 + 8);
    bVar1 = 1;
  }
  else {
    bVar1 = 0;
    dVar11 = (double)QV4::Value::toInteger(param_3);
    uVar8 = (uint)dVar11;
  }
  if (this[0x10] != (ExecutionEngine)0x0) {
    return 0;
  }
  if (NAN(dVar10)) {
    __s = "NaN";
    iVar6 = 3;
  }
  else {
    cVar2 = qIsInf(dVar10);
    if (cVar2 == '\0') {
      if ((bool)(100 < uVar8 & (bVar1 ^ 1))) {
        uVar9 = *(undefined8 *)(this + 8);
        local_8 = &DAT_0038c2d0;
        uVar4 = QV4::ExecutionEngine::newString(this,(QString *)&local_8);
        pVVar7 = *(Value **)(this + 8);
        *(Value **)(this + 8) = pVVar7 + 8;
        *(undefined8 *)pVVar7 = uVar4;
        FUN_001be5ec((QString *)&local_8);
        uVar4 = QV4::ExecutionEngine::throwRangeError(this,pVVar7);
        *(undefined8 *)(this + 8) = uVar9;
        return uVar4;
      }
      cVar2 = FUN_00235f68();
      QLocale::toString(dVar10,cVar2,0x65);
      goto LAB_00236884;
    }
    __s = "-Infinity";
    if (0.0 <= dVar10) {
      __s = "Infinity";
    }
    sVar5 = strlen(__s);
    iVar6 = (int)sVar5;
  }
  local_8 = (undefined *)QString::fromLatin1_helper(__s,iVar6);
LAB_00236884:
  uVar4 = QV4::ExecutionEngine::newString(this,(QString *)&local_8);
  FUN_001be5ec((QString *)&local_8);
  return uVar4;
}

