// 功能：功能未能确认；可见对 CompiledData::CompilationUnit::resolveExport 的调用。
// rea decompile_all
// name: QV4::Module::resolveExport
// address: 0x269c88
// body: available
// range: 0x269c88-0x269d93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Module::resolveExport(QV4::PropertyKey) const */

long __thiscall QV4::Module::resolveExport(Module *this,long *param_2)

{
  String *pSVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  uint extraout_w1;
  CompilationUnit *this_00;
  long *plVar5;
  String *pSVar6;
  long lVar7;
  long *local_18;
  long *local_10;
  
  local_18 = param_2;
  if ((*(uint *)(*(long *)(*(long *)(*(long *)this + 0x18) + 0x28) + 0x6c) >> 4 & 1) == 0) {
    uVar3 = FUN_0023a268(**(undefined8 **)(*(long *)this + 0x20));
    local_10 = (long *)(ulong)uVar3;
    if ((extraout_w1 & 0xff) != 0) {
      return *(long *)(*(long *)this + 0x20) + (long)local_10 * 8 + 0x30;
    }
  }
  else {
    cVar2 = FUN_0023d848(&local_18);
    if (cVar2 != '\0') {
      plVar5 = local_18;
      if ((ulong)local_18 >> 0x31 != 0) {
        plVar5 = (long *)0x0;
      }
      lVar7 = *(long *)(**(long **)this + 8);
      pSVar6 = *(String **)(lVar7 + 8);
      *(String **)(lVar7 + 8) = pSVar6 + 8;
      local_10 = plVar5;
      cVar2 = FUN_001c05cc();
      if (cVar2 == '\0') {
        plVar5 = (long *)0x0;
      }
      else if (*(char *)(*(long *)(*plVar5 + 0x10) + 0xd) == '\0') {
        plVar5 = (long *)0x0;
      }
      *(long **)pSVar6 = plVar5;
      this_00 = *(CompilationUnit **)(*(long *)this + 0x18);
      cVar2 = FUN_001c05cc(pSVar6);
      pSVar1 = pSVar6;
      if (cVar2 == '\0') {
        pSVar1 = (String *)0x0;
      }
      lVar4 = CompiledData::CompilationUnit::resolveExport(this_00,pSVar1);
      *(String **)(lVar7 + 8) = pSVar6;
      return lVar4;
    }
  }
  return 0;
}

