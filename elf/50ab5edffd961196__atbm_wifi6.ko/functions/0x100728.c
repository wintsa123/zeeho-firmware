// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: ieee80211_hw_config
// address: 0x100728
// body: available
// range: 0x100728-0x1007ab inclusive
// range: 0x1007b0-0x100833 inclusive
// range: 0x100838-0x10083b inclusive
// range: 0x100840-0x100853 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ieee80211_hw_config(long param_1,uint param_2)

{
  code *pcVar1;
  long lVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  char cVar7;
  char cVar8;
  
  _mcount();
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x100834);
    (*pcVar1)();
  }
  lVar5 = *(long *)(param_1 + 0xf08);
  if (lVar5 == 0) {
    plVar6 = (long *)(param_1 + 0x13c0);
    lVar5 = *(long *)(param_1 + 0x13e8);
    cVar7 = *(char *)(param_1 + 0x13cc);
    if (lVar5 == 0) {
      lVar5 = *(long *)(param_1 + 0x13d8);
    }
    else if (lVar5 != *(long *)(param_1 + 0x13d8)) {
      cVar8 = '\x01';
      iVar4 = *(int *)(param_1 + 0x13f0);
      *(undefined1 *)(param_1 + 0x13cc) = 1;
      goto LAB_00100780;
    }
    iVar4 = *(int *)(param_1 + 0x13d0);
    cVar8 = '\0';
    *(undefined1 *)(param_1 + 0x13cc) = 0;
  }
  else {
    lVar2 = *(long *)(param_1 + 0x13b0);
    if (lVar2 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0x10083c);
      (*pcVar1)();
    }
    plVar6 = (long *)(lVar2 + 0x440);
    cVar7 = *(char *)(lVar2 + 0x44c);
    if (lVar5 == *(long *)(lVar2 + 0x458)) {
      iVar4 = *(int *)(lVar2 + 0x450);
    }
    else {
      iVar4 = 0;
    }
    cVar8 = '\x01';
    *(undefined1 *)(lVar2 + 0x44c) = 1;
  }
LAB_00100780:
  if (((cVar8 == cVar7) && (*plVar6 == lVar5)) && ((int)plVar6[1] == iVar4)) {
    if (param_2 == 0) {
      return 0;
    }
  }
  else {
    param_2 = param_2 | 0x40;
    *plVar6 = lVar5;
    *(int *)(plVar6 + 1) = iVar4;
  }
  if (*(int *)(param_1 + 0x23c) == 0) {
    return 0;
  }
  uVar3 = (**(code **)(*(long *)(param_1 + 0x100) + 0x40))(param_1,param_2);
  return uVar3;
}

