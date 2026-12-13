// 功能：功能未能确认；可见对 snd_config_get_type、snd_config_get_id 的调用。
// rea decompile_all
// name: tplg_parse_dapm_graph
// address: 0x1ab3fc
// body: available
// range: 0x1ab3fc-0x1ab633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int tplg_parse_dapm_graph(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 local_20;
  char *local_18;
  char *local_10;
  undefined8 local_8;
  
  local_18 = (char *)0x0;
  iVar1 = snd_config_get_type(param_2);
  if (iVar1 == 0x400) {
    snd_config_get_id(param_2,&local_20);
    lVar3 = snd_config_iterator_first(param_2);
    lVar4 = snd_config_iterator_next();
    iVar1 = -1;
    while (lVar5 = snd_config_iterator_end(param_2), lVar3 != lVar5) {
      uVar6 = snd_config_iterator_entry(lVar3);
      iVar2 = snd_config_get_id(uVar6,&local_10);
      if (-1 < iVar2) {
        iVar2 = strcmp(local_10,"index");
        if (iVar2 == 0) {
          iVar1 = snd_config_get_string(uVar6,&local_18);
          if (iVar1 < 0) goto LAB_001ab468;
          iVar1 = atoi(local_18);
        }
        iVar2 = strcmp(local_10,"lines");
        if (iVar2 == 0) {
          if (iVar1 < 0) {
            (*(code *)snd_lib_error)
                      ("dapm.c",0x1c9,"tplg_parse_dapm_graph",0,
                       "error: failed to parse dapm graph %s, missing index\n",local_20);
            goto LAB_001ab468;
          }
          lVar5 = snd_config_iterator_first(uVar6);
          lVar3 = snd_config_iterator_next();
          while (lVar7 = lVar3, lVar3 = snd_config_iterator_end(uVar6), lVar5 != lVar3) {
            uVar8 = snd_config_iterator_entry(lVar5);
            iVar2 = snd_config_get_string(uVar8,&local_8);
            if (-1 < iVar2) {
              lVar3 = tplg_elem_new_route(param_1);
              if (lVar3 == 0) {
                iVar2 = -0xc;
LAB_001ab5f0:
                (*(code *)snd_lib_error)
                          ("dapm.c",0x1cf,"tplg_parse_dapm_graph",0,
                           "error: failed to parse dapm graph %s\n",local_20);
                return iVar2;
              }
              *(int *)(lVar3 + 0x2c) = iVar1;
              iVar2 = FUN_001aade4(local_8,*(undefined8 *)(lVar3 + 0x40));
              if (iVar2 < 0) goto LAB_001ab5f0;
            }
            lVar3 = snd_config_iterator_next(lVar7);
            lVar5 = lVar7;
          }
        }
      }
      lVar5 = snd_config_iterator_next(lVar4);
      lVar3 = lVar4;
      lVar4 = lVar5;
    }
    iVar1 = 0;
  }
  else {
    (*(code *)snd_lib_error)
              ("dapm.c",0x1b2,"tplg_parse_dapm_graph",0,
               "error: compound is expected for dapm graph definition\n");
LAB_001ab468:
    iVar1 = -0x16;
  }
  return iVar1;
}

