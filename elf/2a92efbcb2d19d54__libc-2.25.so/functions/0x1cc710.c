// 功能：功能未能确认；可见对 strcmp、rawmemchr 的调用。
// rea decompile_all
// name: wctrans
// address: 0x1cc710
// body: available
// range: 0x1cc710-0x1cc7bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246d90 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


wctrans_t wctrans(char *__property)

{
  undefined *puVar1;
  int iVar2;
  void *pvVar3;
  wctrans_t p_Var4;
  char *__s2;
  long lVar5;
  long lVar6;
  
  puVar1 = PTR_00246d90;
  lVar6 = tpidr_el0;
  lVar6 = **(long **)(puVar1 + lVar6);
  __s2 = *(char **)(lVar6 + 0x98);
  if (*__s2 == '\0') {
    p_Var4 = (wctrans_t)0x0;
  }
  else {
    lVar5 = 0;
    while (iVar2 = strcmp(__property,__s2), iVar2 != 0) {
      pvVar3 = rawmemchr(__s2,0);
      __s2 = (char *)((long)pvVar3 + 1);
      lVar5 = lVar5 + 1;
      if (*(char *)((long)pvVar3 + 1) == '\0') {
        return (wctrans_t)0x0;
      }
    }
    p_Var4 = *(wctrans_t *)(lVar6 + (lVar5 + (ulong)*(uint *)(lVar6 + 0xd0) + 8) * 8);
  }
  return p_Var4;
}

