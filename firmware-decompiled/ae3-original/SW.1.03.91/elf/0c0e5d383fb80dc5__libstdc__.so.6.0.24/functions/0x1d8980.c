// 功能：功能未能确认；可见对 _Rep::_M_clone、_Rep::_M_destroy 的调用。
// rea decompile_all
// name: std::wstring::assign
// address: 0x1d8980
// body: available
// range: 0x1d8980-0x1d8a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001d8a38) */
/* WARNING: Removing unreachable block (ram,0x001d8a50) */
/* std::wstring::assign(std::wstring const&) */

wstring * __thiscall std::wstring::assign(wstring *this,wstring *param_1)

{
  int *piVar1;
  allocator *paVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  allocator *paVar6;
  long lVar7;
  long lVar8;
  allocator aaStack_8 [8];
  
  lVar8 = *(long *)param_1;
  lVar7 = *(long *)this;
  if (lVar7 == lVar8) {
    return this;
  }
  piVar1 = (int *)(lVar8 + -8);
  if (*piVar1 < 0) {
    lVar8 = _Rep::_M_clone((_Rep *)(lVar8 + -0x18),aaStack_8,0);
    lVar7 = *(long *)this;
LAB_001d89c0:
    paVar6 = (allocator *)(lVar7 + -0x18);
    if (paVar6 == (allocator *)&_Rep::_S_empty_rep_storage) goto LAB_001d89d0;
  }
  else {
    if ((_Rep *)(lVar8 + -0x18) == (_Rep *)&_Rep::_S_empty_rep_storage) goto LAB_001d89c0;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    paVar6 = (allocator *)(*(long *)this + -0x18);
    if (paVar6 == (allocator *)&_Rep::_S_empty_rep_storage) {
      *(long *)this = lVar8;
      return this;
    }
  }
  paVar2 = paVar6 + 0x10;
  do {
    iVar3 = *(int *)paVar2;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(paVar2,0x10);
    if (bVar5) {
      *(int *)paVar2 = iVar3 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar3 < 1) {
    _Rep::_M_destroy(paVar6);
    *(long *)this = lVar8;
    return this;
  }
LAB_001d89d0:
  *(long *)this = lVar8;
  return this;
}

