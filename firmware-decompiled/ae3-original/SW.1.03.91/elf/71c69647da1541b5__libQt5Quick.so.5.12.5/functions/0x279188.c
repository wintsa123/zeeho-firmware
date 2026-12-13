// 功能：QSGRenderContext：注册 FontengineForCleanup。
// rea decompile_all
// name: QSGRenderContext::registerFontengineForCleanup
// address: 0x279188
// body: available
// range: 0x279188-0x2792c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGRenderContext::registerFontengineForCleanup(QFontEngine*) */

void __thiscall
QSGRenderContext::registerFontengineForCleanup(QSGRenderContext *this,QFontEngine *param_1)

{
  QFontEngine *pQVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  QHashData *pQVar8;
  QFontEngine *local_8;
  
  pQVar1 = param_1 + 0xc;
  do {
    cVar4 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(pQVar1,0x10);
    if (bVar3) {
      *(int *)pQVar1 = *(int *)pQVar1 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  local_8 = param_1;
  if (1 < *(uint *)(*(_func_void_Node_ptr_void_ptr **)(this + 0x40) + 0x10)) {
    uVar5 = QHashData::detach_helper
                      (*(_func_void_Node_ptr_void_ptr **)(this + 0x40),
                       (_func_void_Node_ptr *)&LAB_002796dc,0x2796bc,0x18);
    cVar4 = FUN_00217750(*(long *)(this + 0x40) + 0x10);
    if (cVar4 == '\0') {
      QHashData::free_helper(*(_func_void_Node_ptr **)(this + 0x40));
    }
    *(undefined8 *)(this + 0x40) = uVar5;
  }
  pQVar1 = local_8;
  pQVar8 = *(QHashData **)(this + 0x40);
  uVar2 = (uint)((ulong)local_8 >> 0x1f) ^ (uint)local_8 ^ *(uint *)(pQVar8 + 0x24);
  plVar6 = (long *)FUN_00279bbc(this + 0x40,&local_8,uVar2);
  if ((QHashData *)*plVar6 == pQVar8) {
    cVar4 = QHashData::willGrow((QHashData *)*plVar6);
    if (cVar4 != '\0') {
      plVar6 = (long *)FUN_00279bbc(this + 0x40,&local_8,uVar2);
    }
    plVar7 = (long *)QHashData::allocateNode((int)*(undefined8 *)(this + 0x40));
    if (plVar7 != (long *)0x0) {
      *plVar7 = *plVar6;
      *(uint *)(plVar7 + 1) = uVar2;
      plVar7[2] = (long)pQVar1;
    }
    *plVar6 = (long)plVar7;
    *(int *)(*(long *)(this + 0x40) + 0x14) = *(int *)(*(long *)(this + 0x40) + 0x14) + 1;
  }
  return;
}

