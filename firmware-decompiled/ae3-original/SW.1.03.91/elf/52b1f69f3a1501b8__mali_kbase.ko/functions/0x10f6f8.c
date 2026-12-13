// 功能：功能未能确认；可见对 _mcount、__kbase_tlstream_tl_attrib_atom_state 的调用。
// rea decompile_all
// name: kbase_event_post
// address: 0x10f6f8
// body: available
// range: 0x10f6f8-0x10f81b inclusive
// range: 0x10f820-0x10f83b inclusive
// range: 0x10f840-0x10f863 inclusive
// range: 0x10f868-0x10f86f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_event_post(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  
  _mcount();
  uVar7 = *(uint *)(param_2 + 0xdc);
  if ((((uVar7 >> 0xc & 1) != 0) && (*(int *)(param_2 + 0xd8) == 1)) || ((uVar7 >> 0xe & 1) != 0)) {
    FUN_0010f4e8(param_1,param_2);
    return;
  }
  if ((*(uint *)(*(long *)(param_1 + 8) + 0x2ac8) & 1) != 0) {
    __kbase_tlstream_tl_attrib_atom_state
              (*(long *)(*(long *)(param_1 + 8) + 0x2ad0) + 0x200a0,param_2,3);
    uVar7 = *(uint *)(param_2 + 0xdc);
  }
  lVar1 = param_1 + 0x98;
  if ((uVar7 >> 5 & 1) != 0) {
    mutex_lock(lVar1);
    plVar8 = *(long **)(param_1 + 0x90);
    *(long *)(param_1 + 0x90) = param_2 + 0x60;
    *(long *)(param_2 + 0x60) = param_1 + 0x88;
    *(long **)(param_2 + 0x68) = plVar8;
    *plVar8 = param_2 + 0x60;
    *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + 1;
    mutex_unlock(lVar1);
    return;
  }
  mutex_lock(lVar1);
  lVar2 = param_1 + 0x88;
  iVar4 = *(int *)(param_1 + 0xd4);
  if (lVar2 == *(long *)(param_1 + 0x88)) {
    plVar8 = *(long **)(param_1 + 0x80);
  }
  else {
    lVar10 = *(long *)(param_1 + 0x88);
    plVar9 = *(long **)(param_1 + 0x80);
    plVar8 = *(long **)(param_1 + 0x90);
    *(long **)(lVar10 + 8) = plVar9;
    *plVar9 = lVar10;
    *plVar8 = param_1 + 0x78;
    *(long *)(param_1 + 0x88) = lVar2;
    *(long *)(param_1 + 0x90) = lVar2;
  }
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(long *)(param_1 + 0x80) = param_2 + 0x60;
  *(long *)(param_2 + 0x60) = param_1 + 0x78;
  *(long **)(param_2 + 0x68) = plVar8;
  *plVar8 = param_2 + 0x60;
  piVar3 = (int *)(param_1 + 0xd0);
  Hint_Prefetch(piVar3,2,0,1);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
    if (bVar6) {
      *piVar3 = *piVar3 + iVar4 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  mutex_unlock(lVar1);
  kbase_event_wakeup(param_1);
  return;
}

