// 功能：QQmlEnginePrivate：注册 InternalCompositeType。
// rea decompile_all
// name: QQmlEnginePrivate::registerInternalCompositeType
// address: 0x2c22cc
// body: available
// range: 0x2c22cc-0x2c23c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlEnginePrivate::registerInternalCompositeType(QV4::CompiledData::CompilationUnit*) */

void __thiscall
QQmlEnginePrivate::registerInternalCompositeType(QQmlEnginePrivate *this,CompilationUnit *param_1)

{
  QQmlEnginePrivate *pQVar1;
  char cVar2;
  long *plVar3;
  QHashData *this_00;
  long *plVar4;
  long lVar5;
  undefined4 local_14;
  QQmlEnginePrivate *local_10;
  byte local_8;
  
  param_1[0xe0] = (CompilationUnit)0x1;
  pQVar1 = this + 0x1f0;
  local_8 = local_8 & 0xfe;
  local_10 = this;
  FUN_002c3c60(&local_10);
  FUN_002c88ec(pQVar1);
  plVar3 = (long *)FUN_002c89c0(pQVar1,param_1 + 0xd8,&local_14);
  this_00 = (QHashData *)*plVar3;
  if (this_00 == *(QHashData **)(this + 0x1f0)) {
    cVar2 = QHashData::willGrow(this_00);
    if (cVar2 != '\0') {
      plVar3 = (long *)FUN_002c8970(pQVar1,param_1 + 0xd8,local_14);
    }
    plVar4 = (long *)QHashData::allocateNode((int)*(undefined8 *)(this + 0x1f0));
    if (plVar4 != (long *)0x0) {
      lVar5 = *plVar3;
      *(undefined4 *)(plVar4 + 1) = local_14;
      *plVar4 = lVar5;
      *(undefined4 *)((long)plVar4 + 0xc) = *(undefined4 *)(param_1 + 0xd8);
      plVar4[2] = (long)param_1;
    }
    *plVar3 = (long)plVar4;
    *(int *)(*(long *)(this + 0x1f0) + 0x14) = *(int *)(*(long *)(this + 0x1f0) + 0x14) + 1;
  }
  else {
    *(CompilationUnit **)(this_00 + 0x10) = param_1;
  }
  FUN_002c3c20(&local_10);
  return;
}

