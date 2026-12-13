// 功能：功能未能确认；可见对 tplg_elem_new_common、snd_config_iterator_first 的调用。
// rea decompile_all
// name: tplg_parse_text
// address: 0x1afbf0
// body: available
// range: 0x1afbf0-0x1afd8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 tplg_parse_text(undefined8 param_1,undefined8 param_2)

{
  int *__dest;
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  int *piVar10;
  long lVar11;
  char *local_10;
  char *local_8;
  
  lVar3 = tplg_elem_new_common(param_1,param_2,0,3);
  if (lVar3 == 0) {
LAB_001afd84:
    uVar7 = 0xfffffff4;
  }
  else {
    lVar4 = snd_config_iterator_first(param_2);
    lVar5 = snd_config_iterator_next();
    while (lVar6 = snd_config_iterator_end(param_2), lVar4 != lVar6) {
      uVar7 = snd_config_iterator_entry(lVar4);
      iVar1 = snd_config_get_id(uVar7,&local_10);
      if ((-1 < iVar1) && (iVar1 = strcmp(local_10,"values"), iVar1 == 0)) {
        piVar10 = *(int **)(lVar3 + 0x40);
        local_8 = (char *)0x0;
        lVar6 = snd_config_iterator_first(uVar7);
        lVar4 = snd_config_iterator_next();
        iVar1 = 0;
        while (lVar11 = lVar4, lVar4 = snd_config_iterator_end(uVar7), lVar6 != lVar4) {
          uVar8 = snd_config_iterator_entry(lVar6);
          if (iVar1 == 0x10) {
            (*(code *)snd_lib_error)
                      ("text.c",0x53,"tplg_parse_text",0,"error: failed to parse text values");
            goto LAB_001afd84;
          }
          iVar2 = snd_config_get_string(uVar8,&local_8);
          if (-1 < iVar2) {
            __dest = piVar10 + (long)iVar1 * 0xb + 1;
            if (__dest != (int *)0x0 && local_8 != (char *)0x0) {
              pcVar9 = strncpy((char *)__dest,local_8,0x2c);
              pcVar9[0x2b] = '\0';
            }
            iVar1 = iVar1 + 1;
          }
          lVar4 = snd_config_iterator_next(lVar11);
          lVar6 = lVar11;
        }
        *piVar10 = iVar1;
      }
      lVar6 = snd_config_iterator_next(lVar5);
      lVar4 = lVar5;
      lVar5 = lVar6;
    }
    uVar7 = 0;
  }
  return uVar7;
}

