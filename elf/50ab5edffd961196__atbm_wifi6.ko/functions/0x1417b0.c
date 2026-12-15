// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: ieee80211_rate_control_register
// address: 0x1417b0
// body: available
// range: 0x1417b0-0x1417fb inclusive
// range: 0x141800-0x141823 inclusive
// range: 0x141848-0x1418af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ieee80211_rate_control_register(long param_1)

{
  undefined *puVar1;
  code *pcVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined **ppuVar6;
  char *__s2;
  
  _mcount();
  if (*(long *)(param_1 + 8) == 0) {
    uVar5 = 0xffffffea;
  }
  else {
    mutex_lock(&DAT_002cbbf0);
    if ((undefined **)PTR_LOOP_002cbc18 != &PTR_LOOP_002cbc18) {
      __s2 = *(char **)(param_1 + 8);
      ppuVar6 = (undefined **)PTR_LOOP_002cbc18;
      do {
        iVar3 = strcmp(*(char **)(ppuVar6[2] + 8),__s2);
        if (iVar3 == 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(0x800,0x141824);
          (*pcVar2)();
        }
        ppuVar6 = (undefined **)*ppuVar6;
      } while (ppuVar6 != &PTR_LOOP_002cbc18);
    }
    puVar4 = (undefined8 *)atbm_mem_zalloc(0x18,0x24000c0);
    puVar1 = PTR_LOOP_002cbc20;
    if (puVar4 == (undefined8 *)0x0) {
      mutex_unlock(&DAT_002cbbf0);
      uVar5 = 0xfffffff4;
    }
    else {
      PTR_LOOP_002cbc20 = (undefined *)puVar4;
      puVar4[2] = param_1;
      *puVar4 = &PTR_LOOP_002cbc18;
      puVar4[1] = puVar1;
      *(undefined8 **)puVar1 = puVar4;
      mutex_unlock(&DAT_002cbbf0);
      uVar5 = 0;
    }
  }
  return uVar5;
}

