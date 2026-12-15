// 功能：功能未能确认；可见对 QV4::Object::defineReadonlyProperty、QV4::Object::defineReadonlyConfigurableProperty 的调用。
// rea decompile_all
// name: FUN_0022996c
// address: 0x22996c
// body: available
// range: 0x22996c-0x229aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022996c(ExecutionEngine *param_1,Object *param_2,Object *param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  char *__s;
  size_t sVar3;
  long lVar4;
  Value *pVVar5;
  undefined8 *puVar6;
  undefined8 local_8;
  
  puVar6 = *(undefined8 **)(param_1 + 8);
  *(undefined8 **)(param_1 + 8) = puVar6 + 1;
  *puVar6 = 0;
  pVVar5 = *(Value **)(param_1 + 8);
  *(Value **)(param_1 + 8) = pVVar5 + 8;
  *(undefined8 *)pVVar5 = 0;
  lVar4 = *(long *)(param_1 + 0x420);
  if (param_3 == (Object *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined8 *)param_3;
  }
  *(undefined8 *)pVVar5 = uVar2;
  QV4::Object::defineReadonlyProperty(param_2,(String *)(lVar4 + 0x68),pVVar5);
  local_8 = 0x3800000000001;
  QV4::Object::defineReadonlyConfigurableProperty
            (param_2,(StringOrSymbol *)(*(long *)(param_1 + 0x420) + 0x60),(Value *)&local_8);
  FUN_0022944c(*(undefined8 *)param_3,0,*(undefined8 *)param_2);
  FUN_0022944c(*(undefined8 *)param_3,1,**(undefined8 **)(param_1 + 0x420));
  __s = (char *)FUN_00229724(param_4);
  if (__s == (char *)0x0) {
    iVar1 = -1;
  }
  else {
    sVar3 = strlen(__s);
    iVar1 = (int)sVar3;
  }
  local_8 = QString::fromLatin1_helper(__s,iVar1);
  uVar2 = QV4::ExecutionEngine::newString(param_1,(QString *)&local_8);
  FUN_0022944c(*(undefined8 *)param_3,2,uVar2);
  FUN_001be5ec((Value *)&local_8);
  QV4::Object::defineDefaultProperty
            (param_3,*(long *)(param_1 + 0x420) + 0xf8,FUN_00229cc0,0,0xfffffffa);
  *(undefined8 **)(param_1 + 8) = puVar6;
  return;
}

