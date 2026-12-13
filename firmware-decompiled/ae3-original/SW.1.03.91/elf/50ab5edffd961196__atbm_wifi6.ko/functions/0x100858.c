// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: ieee80211_bss_info_change_notify
// address: 0x100858
// body: available
// range: 0x100858-0x100913 inclusive
// range: 0x100918-0x10092b inclusive
// range: 0x100930-0x10094b inclusive
// range: 0x100950-0x100953 inclusive
// range: 0x100958-0x10095b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00100958) */

void ieee80211_bss_info_change_notify(long param_1,uint param_2)

{
  int iVar1;
  code *pcVar2;
  long lVar3;
  
  _mcount();
  if (param_2 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0xc70);
  lVar3 = *(long *)(param_1 + 0x160);
  if (iVar1 == 2) {
    if (*(char *)(param_1 + 0xc8c) == '\0') goto LAB_001008a8;
    *(long *)(param_1 + 0xc78) = param_1 + 0x578;
  }
  else {
    if (iVar1 == 3) {
      *(long *)(param_1 + 0xc78) = param_1 + 0xda0;
      if ((param_2 >> 9 & 1) != 0) {
        if (((*(char *)(lVar3 + 0x283) == '\0') && ((*(ulong *)(param_1 + 0x170) & 1) != 0)) &&
           ((*(ulong *)(lVar3 + 0xe88) & 1) == 0)) {
          *(bool *)(param_1 + 0xc93) = *(long *)(param_1 + 0x480) != 0;
        }
        else {
          *(undefined1 *)(param_1 + 0xc93) = 0;
        }
      }
      goto LAB_001008f0;
    }
    if (iVar1 != 6) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0x10089c);
      (*pcVar2)();
    }
LAB_001008a8:
    *(undefined **)(param_1 + 0xc78) = &DAT_0017ea98;
  }
  if ((param_2 >> 8 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x100954);
    (*pcVar2)();
  }
LAB_001008f0:
  pcVar2 = *(code **)(*(long *)(lVar3 + 0x100) + 0x48);
  if (pcVar2 == (code *)0x0) {
    return;
  }
  (*pcVar2)(lVar3,param_1 + 0xc70,param_1 + 0xc78);
  return;
}

