// 功能：功能未能确认；可见对 snd_config_get_type、snd_config_iterator_first 的调用。
// rea decompile_all
// name: snd1_pcm_direct_parse_bindings
// address: 0x18ee60
// body: available
// range: 0x18ee60-0x18f1c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 snd1_pcm_direct_parse_bindings(int *param_1,long param_2,long param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  void *__ptr;
  undefined8 uVar5;
  char *pcVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 local_18;
  long local_10;
  long local_8;
  
  param_1[0x3c] = -1;
  if (param_3 == 0) {
    return 0;
  }
  iVar1 = snd_config_get_type(param_3);
  if (iVar1 == 0x400) {
    lVar2 = snd_config_iterator_first(param_3);
    lVar3 = snd_config_iterator_next();
    uVar8 = 0;
    while( true ) {
      lVar4 = snd_config_iterator_end(param_3);
      uVar7 = (uint)uVar8;
      if (lVar2 == lVar4) break;
      uVar5 = snd_config_iterator_entry(lVar2);
      iVar1 = snd_config_get_id(uVar5,&local_10);
      if (-1 < iVar1) {
        iVar1 = safe_strtol(local_10,&local_8);
        if ((iVar1 < 0) || (local_8 < 0)) {
          (*(code *)snd_lib_error)
                    ("pcm_direct.c",0x694,"snd1_pcm_direct_parse_bindings",0,
                     "invalid client channel in binding: %s\n",local_10);
          return 0xffffffea;
        }
        if (uVar7 <= (uint)local_8) {
          uVar8 = (ulong)((uint)local_8 + 1);
        }
      }
      lVar4 = snd_config_iterator_next(lVar3);
      lVar2 = lVar3;
      lVar3 = lVar4;
    }
    if (uVar7 == 0) {
      return 0;
    }
    if (uVar7 < 0x401) {
      __ptr = malloc(uVar8 << 2);
      if (__ptr == (void *)0x0) {
        return 0xfffffff4;
      }
      lVar2 = 0;
      do {
        *(undefined4 *)((long)__ptr + lVar2 * 4) = 0xffffffff;
        lVar2 = lVar2 + 1;
      } while ((uint)lVar2 < uVar7);
      lVar3 = snd_config_iterator_first(param_3);
      lVar2 = snd_config_iterator_next();
      do {
        lVar4 = lVar2;
        lVar2 = snd_config_iterator_end(param_3);
        if (lVar3 == lVar2) {
          if ((*param_1 != 0x18) && (*(long *)(param_1 + 0x3e) != 0)) {
            lVar2 = 0;
            do {
              lVar3 = 0;
              do {
                if (((int)lVar2 != (int)lVar3) &&
                   (*(int *)((long)__ptr + lVar2 * 4) ==
                    *(int *)(*(long *)(param_1 + 0x3e) + lVar3 * 4))) {
                  (*(code *)snd_lib_error)
                            ("pcm_direct.c",0x6c1,"snd1_pcm_direct_parse_bindings",0,
                             "unable to route channels %d,%d to same destination %d");
                  goto LAB_0018f124;
                }
                lVar3 = lVar3 + 1;
              } while ((uint)lVar3 < uVar7);
              lVar2 = lVar2 + 1;
            } while ((uint)lVar2 < uVar7);
          }
          param_1[0x3c] = uVar7;
          *(void **)(param_1 + 0x3e) = __ptr;
          return 0;
        }
        uVar5 = snd_config_iterator_entry(lVar3);
        iVar1 = snd_config_get_id(uVar5,&local_18);
        if (-1 < iVar1) {
          safe_strtol(local_18,&local_10);
          iVar1 = snd_config_get_integer(uVar5,&local_8);
          if (iVar1 < 0) {
            (*(code *)snd_lib_error)
                      ("pcm_direct.c",0x6ad,"snd1_pcm_direct_parse_bindings",0,
                       "unable to get slave channel (should be integer type) in binding: %s\n",
                       local_18);
LAB_0018f124:
            free(__ptr);
            return 0xffffffea;
          }
          if ((local_8 < 0) || (*(int *)(param_2 + 8) <= local_8)) {
            (*(code *)snd_lib_error)
                      ("pcm_direct.c",0x6b3,"snd1_pcm_direct_parse_bindings",0,
                       "invalid slave channel number %ld in binding to %ld");
            goto LAB_0018f124;
          }
          *(int *)((long)__ptr + local_10 * 4) = (int)local_8;
        }
        lVar2 = snd_config_iterator_next(lVar4);
        lVar3 = lVar4;
      } while( true );
    }
    pcVar6 = "client channel out of range";
    uVar5 = 0x69d;
  }
  else {
    pcVar6 = "invalid type for bindings";
    uVar5 = 0x689;
  }
  (*(code *)snd_lib_error)("pcm_direct.c",uVar5,"snd1_pcm_direct_parse_bindings",0,pcVar6);
  return 0xffffffea;
}

