// 功能：功能未能确认；可见对 NAN、QString::fromLatin1_helper 的调用。
// rea decompile_all
// name: FUN_00236948
// address: 0x236948
// body: available
// range: 0x236948-0x236ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00236948(undefined8 *param_1,undefined8 param_2,long *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  char *__s;
  size_t sVar4;
  ulong *puVar5;
  ExecutionEngine *this;
  undefined8 uVar6;
  Value *pVVar7;
  undefined8 uVar8;
  double dVar9;
  undefined *local_8;
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  uVar8 = *(undefined8 *)(this + 8);
  uVar3 = FUN_00236b94(this);
  puVar5 = *(ulong **)(this + 8);
  *(ulong **)(this + 8) = puVar5 + 1;
  *puVar5 = uVar3;
  if (this[0x10] != (ExecutionEngine)0x0) {
LAB_00236994:
    uVar6 = 0;
    goto LAB_00236998;
  }
  if (uVar3 >> 0x20 == 0x38000) {
    dVar9 = (double)(int)uVar3;
  }
  else {
    dVar9 = (double)(uVar3 ^ 0xfffc000000000000);
  }
  if ((param_4 == 0) || (*param_3 == 0)) {
    uVar6 = FUN_0021e0e8(puVar5,this);
    goto LAB_00236998;
  }
  iVar2 = FUN_001ebd34(param_3);
  if (this[0x10] != (ExecutionEngine)0x0) goto LAB_00236994;
  if (NAN(dVar9)) {
    __s = "NaN";
    iVar2 = 3;
LAB_00236a7c:
    local_8 = (undefined *)QString::fromLatin1_helper(__s,iVar2);
  }
  else {
    cVar1 = qIsInf(dVar9);
    if (cVar1 != '\0') {
      __s = "-Infinity";
      if (0.0 <= dVar9) {
        __s = "Infinity";
      }
      sVar4 = strlen(__s);
      iVar2 = (int)sVar4;
      goto LAB_00236a7c;
    }
    if (99 < iVar2 - 1U) {
      local_8 = &DAT_0038c360;
      uVar6 = QV4::ExecutionEngine::newString(this,(QString *)&local_8);
      pVVar7 = *(Value **)(this + 8);
      *(Value **)(this + 8) = pVVar7 + 8;
      *(undefined8 *)pVVar7 = uVar6;
      FUN_001be5ec((QString *)&local_8);
      uVar6 = QV4::ExecutionEngine::throwRangeError(this,pVVar7);
      goto LAB_00236998;
    }
    cVar1 = FUN_00235f68();
    QLocale::toString(dVar9,cVar1,0x67);
  }
  uVar6 = QV4::ExecutionEngine::newString(this,(QString *)&local_8);
  FUN_001be5ec((QString *)&local_8);
LAB_00236998:
  *(undefined8 *)(this + 8) = uVar8;
  return uVar6;
}

