// 功能：功能未能确认；可见对 QV4::CompiledData::CompilationUnit::linkToEngine、QV4::Object::setProtoFromNewTarget 的调用。
// rea decompile_all
// name: FUN_0022f444
// address: 0x22f444
// body: available
// range: 0x22f444-0x22f523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0022f444(undefined8 *param_1,undefined8 param_2,undefined8 param_3,Value *param_4)

{
  CompilationUnit *pCVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 uVar5;
  Object *pOVar6;
  ExecutionEngine *pEVar7;
  Object *this;
  CompilationUnit *local_10;
  undefined8 local_8;
  
  pEVar7 = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  FUN_0022d660(&local_10,pEVar7,param_2,param_3,1);
  if (pEVar7[0x10] == (ExecutionEngine)0x0) {
    uVar5 = QV4::CompiledData::CompilationUnit::linkToEngine(local_10,pEVar7);
    uVar5 = FUN_0022f308(*(long *)(pEVar7 + 0x408) + 8,uVar5);
    if (param_4 != (Value *)0x0) {
      this = *(Object **)(pEVar7 + 8);
      *(Object **)(pEVar7 + 8) = this + 8;
      local_8 = uVar5;
      pOVar6 = QV4::Value::as<QV4::Object>((Value *)&local_8);
      if (pOVar6 == (Object *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(undefined8 *)pOVar6;
      }
      *(undefined8 *)this = uVar5;
      QV4::Object::setProtoFromNewTarget(this,param_4);
      uVar5 = *(undefined8 *)this;
      *(Object **)(pEVar7 + 8) = this;
    }
  }
  else {
    uVar5 = 0;
  }
  if (local_10 != (CompilationUnit *)0x0) {
    pCVar1 = local_10 + 0x108;
    do {
      iVar2 = *(int *)pCVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pCVar1,0x10);
      if (bVar4) {
        *(int *)pCVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) {
      QV4::CompiledData::CompilationUnit::destroy(local_10);
    }
  }
  return uVar5;
}

