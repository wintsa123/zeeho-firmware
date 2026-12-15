// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: __ieee80211_recalc_dcm
// address: 0x105130
// body: available
// range: 0x105130-0x105237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __ieee80211_recalc_dcm(long param_1)

{
  char cVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  code *pcVar5;
  undefined8 *puVar6;
  bool bVar7;
  char cVar8;
  
  _mcount();
  cVar1 = *(char *)(param_1 + 0x7c);
  puVar6 = *(undefined8 **)(param_1 + 0x348);
  if (puVar6 == (undefined8 *)(param_1 + 0x348)) {
    cVar8 = '\0';
  }
  else {
    bVar7 = false;
    iVar3 = 0;
    puVar2 = (undefined8 *)*puVar6;
    do {
      puVar4 = puVar2;
      iVar3 = iVar3 + 1;
      if ((*(char *)(puVar6 + 0x207) != '\0') &&
         (bVar7 = true, (*(byte *)((long)puVar6 + 0x1042) & 0x18) == 0)) {
        cVar8 = '\0';
        bVar7 = true;
        goto LAB_001051a4;
      }
      puVar2 = (undefined8 *)*puVar4;
      puVar6 = puVar4;
    } while (puVar4 != (undefined8 *)(param_1 + 0x348));
    cVar8 = '\x01';
LAB_001051a4:
    if (bVar7 <= (iVar3 == 0)) {
      cVar8 = '\0';
    }
  }
  if (cVar8 != cVar1) {
    printk(&DAT_002b61b0,atbm_log,"__ieee80211_recalc_dcm",cVar8);
    *(char *)(param_1 + 0x7c) = cVar8;
    pcVar5 = *(code **)(*(long *)(param_1 + 0x100) + 0x200);
    if ((pcVar5 == (code *)0x0) || (iVar3 = (*pcVar5)(param_1), iVar3 != 0)) {
      printk(&DAT_002b61c0,atbm_log,"__ieee80211_recalc_dcm",cVar8);
      *(char *)(param_1 + 0x7c) = cVar1;
    }
  }
  return;
}

