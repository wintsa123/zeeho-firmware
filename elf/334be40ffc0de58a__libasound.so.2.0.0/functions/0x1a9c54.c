// 功能：功能未能确认；可见对 tplg_elem_new_common、snd_config_iterator_first 的调用。
// rea decompile_all
// name: tplg_parse_tlv
// address: 0x1a9c54
// body: available
// range: 0x1a9c54-0x1a9ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 tplg_parse_tlv(undefined8 param_1,undefined8 param_2)

{
  char *__s1;
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char *local_18;
  char *local_10;
  char *local_8;
  
  lVar2 = tplg_elem_new_common(param_1,param_2,0,0);
  if (lVar2 == 0) {
    uVar9 = 0xfffffff4;
  }
  else {
    lVar3 = snd_config_iterator_first(param_2);
    lVar4 = snd_config_iterator_next();
    while (lVar5 = snd_config_iterator_end(param_2), lVar3 != lVar5) {
      uVar9 = snd_config_iterator_entry(lVar3);
      iVar1 = snd_config_get_id(uVar9,&local_18);
      if ((-1 < iVar1) && (iVar1 = strcmp(local_18,"scale"), iVar1 == 0)) {
        local_10 = (char *)0x0;
        local_8 = (char *)0x0;
        puVar6 = calloc(1,0x88);
        if (puVar6 == (undefined8 *)0x0) {
          uVar9 = 0xfffffff4;
LAB_001a9d10:
          (*(code *)snd_lib_error)("ctl.c",0x163,"tplg_parse_tlv",0,"error: failed to DBScale");
          return uVar9;
        }
        *(undefined8 **)(lVar2 + 0x40) = puVar6;
        *puVar6 = 0x100000088;
        lVar3 = snd_config_iterator_first(uVar9);
        lVar5 = snd_config_iterator_next();
        while (lVar7 = snd_config_iterator_end(uVar9), lVar3 != lVar7) {
          uVar8 = snd_config_iterator_entry(lVar3);
          iVar1 = snd_config_get_id(uVar8,&local_10);
          if (iVar1 < 0) {
            uVar9 = 0xffffffea;
            (*(code *)snd_lib_error)
                      ("ctl.c",0x134,"tplg_parse_tlv_dbscale",0,"error: cant get ID\n");
            goto LAB_001a9d10;
          }
          iVar1 = snd_config_get_string(uVar8,&local_8);
          __s1 = local_10;
          if (-1 < iVar1) {
            iVar1 = strcmp(local_10,"min");
            if (iVar1 == 0) {
              iVar1 = atoi(local_8);
              *(int *)(puVar6 + 1) = iVar1;
            }
            else {
              iVar1 = strcmp(__s1,"step");
              if (iVar1 == 0) {
                iVar1 = atoi(local_8);
                *(int *)((long)puVar6 + 0xc) = iVar1;
              }
              else {
                iVar1 = strcmp(__s1,"mute");
                if (iVar1 == 0) {
                  iVar1 = atoi(local_8);
                  *(int *)(puVar6 + 2) = iVar1;
                }
                else {
                  (*(code *)snd_lib_error)
                            ("ctl.c",0x146,"tplg_parse_tlv_dbscale",0,"error: unknown key %s\n",__s1
                            );
                }
              }
            }
          }
          lVar7 = snd_config_iterator_next(lVar5);
          lVar3 = lVar5;
          lVar5 = lVar7;
        }
      }
      lVar5 = snd_config_iterator_next(lVar4);
      lVar3 = lVar4;
      lVar4 = lVar5;
    }
    uVar9 = 0;
  }
  return uVar9;
}

