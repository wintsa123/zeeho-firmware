// 功能：功能未能确认；可见对 calloc、snd_config_get_type 的调用。
// rea decompile_all
// name: FUN_00184ee8
// address: 0x184ee8
// body: available
// range: 0x184ee8-0x1855db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1853fc to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00184ee8(long param_1,uint *param_2,long param_3)

{
  int iVar1;
  long lVar2;
  void *pvVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char *pcVar10;
  char *pcVar11;
  uint uVar12;
  size_t __nmemb;
  long lVar13;
  ulong uVar14;
  uint local_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  undefined4 local_10;
  int iStack_c;
  int local_8;
  int iStack_4;
  
  __nmemb = 0;
  lVar2 = 0;
  while (uVar12 = (uint)__nmemb, lVar2 != *(long *)(*(long *)(param_1 + 0x28) + 0x30)) {
    lVar13 = lVar2 * 4;
    lVar2 = lVar2 + 1;
    if (((*param_2 | 4) &
        (*(uint *)(*(long *)(*(long *)(param_1 + 0x28) + 0x38) + lVar13) ^ 0xffffffff)) == 0) {
      uVar12 = uVar12 + 1;
    }
    __nmemb = (size_t)uVar12;
  }
  pvVar3 = calloc(__nmemb,4);
  if (pvVar3 != (void *)0x0) {
    pvVar4 = calloc(__nmemb,1);
    if (pvVar4 != (void *)0x0) {
      param_2[4] = uVar12;
      *(void **)(param_2 + 6) = pvVar4;
      *(void **)(param_2 + 8) = pvVar3;
      if (param_3 == 0) {
        return 0;
      }
      iVar1 = snd_config_get_type(param_3);
      if (iVar1 == 0x400) {
        lVar5 = snd_config_iterator_first(param_3);
        lVar6 = snd_config_iterator_next();
        lVar2 = 0;
        lVar13 = 0;
        while (lVar7 = snd_config_iterator_end(param_3), lVar5 != lVar7) {
          lVar5 = snd_config_iterator_entry(lVar5);
          iVar1 = snd_config_get_id(lVar5,&local_8);
          if (-1 < iVar1) {
            pcVar10 = (char *)CONCAT44(iStack_4,local_8);
            iVar1 = strcmp(pcVar10,"bindings");
            if (iVar1 == 0) {
              lVar13 = lVar5;
            }
            else {
              iVar1 = strcmp(pcVar10,"controls");
              if (iVar1 == 0) {
                lVar2 = lVar5;
              }
            }
          }
          lVar7 = snd_config_iterator_next(lVar6);
          lVar5 = lVar6;
          lVar6 = lVar7;
        }
        if ((lVar2 != 0) && ((*param_2 >> 1 & 1) == 0)) {
          iVar1 = snd_config_get_type(lVar2);
          if (iVar1 != 0x400) {
            pcVar11 = "controls definition must be a compound";
            pcVar10 = "snd_pcm_ladspa_parse_controls";
            uVar8 = 0x4eb;
            goto LAB_0018501c;
          }
          lVar6 = snd_config_iterator_first(lVar2);
          lVar5 = snd_config_iterator_next();
          while( true ) {
            lVar7 = lVar5;
            lVar5 = snd_config_iterator_end(lVar2);
            if (lVar6 == lVar5) break;
            uVar8 = snd_config_iterator_entry(lVar6);
            iVar1 = snd_config_get_id(uVar8,&local_18);
            if (-1 < iVar1) {
              iVar1 = safe_strtol(local_18,&local_10);
              if (iVar1 < 0) {
                iVar1 = FUN_00184e68(&local_20,*(undefined8 *)(param_1 + 0x28),*param_2 | 4,local_18
                                    );
              }
              else {
                iVar1 = FUN_0018442c(&local_20,*(undefined8 *)(param_1 + 0x28),*param_2 | 4,local_10
                                    );
              }
              if (iVar1 < 0) {
                (*(code *)snd_lib_error)
                          ("pcm_ladspa.c",0x4fe,"snd_pcm_ladspa_parse_controls",0,
                           "Unable to find an control port (%s)",local_18);
                return iVar1;
              }
              iVar1 = snd_config_get_ireal(uVar8,&local_8);
              if (iVar1 < 0) {
                (*(code *)snd_lib_error)
                          ("pcm_ladspa.c",0x502,"snd_pcm_ladspa_parse_controls",0,
                           "Control port %s has not an float or integer value",local_18);
                break;
              }
              if (*(ulong *)(*(long *)(param_1 + 0x28) + 0x30) <= (ulong)local_20) {
                pcVar11 = "internal error";
                pcVar10 = "snd_pcm_ladspa_parse_controls";
                uVar8 = 0x507;
                goto LAB_0018501c;
              }
              uVar12 = 0;
              uVar14 = 0;
              while (uVar14 < local_20) {
                lVar5 = uVar14 * 4;
                uVar14 = uVar14 + 1;
                if (((*param_2 | 4) &
                    (*(uint *)(*(long *)(*(long *)(param_1 + 0x28) + 0x38) + lVar5) ^ 0xffffffff))
                    == 0) {
                  uVar12 = uVar12 + 1;
                }
              }
              *(undefined1 *)(*(long *)(param_2 + 6) + (ulong)uVar12) = 1;
              *(float *)(*(long *)(param_2 + 8) + (ulong)uVar12 * 4) =
                   (float)(double)CONCAT44(iStack_4,local_8);
            }
            lVar5 = snd_config_iterator_next(lVar7);
            lVar6 = lVar7;
          }
        }
        if (lVar13 == 0) {
          return 0;
        }
        iVar1 = snd_config_get_type(lVar13);
        if (iVar1 == 0x400) {
          lVar2 = snd_config_iterator_first(lVar13);
          lVar5 = snd_config_iterator_next();
          uVar14 = 0;
          while( true ) {
            lVar6 = snd_config_iterator_end(lVar13);
            uVar12 = (uint)uVar14;
            if (lVar2 == lVar6) break;
            uVar8 = snd_config_iterator_entry(lVar2);
            iVar1 = snd_config_get_id(uVar8,&local_10);
            if (-1 < iVar1) {
              iVar1 = safe_strtol(CONCAT44(iStack_c,local_10),&local_8);
              if ((iVar1 < 0) || (iStack_4 < 0)) {
                pcVar10 = "Invalid channel number: %s";
                uVar8 = CONCAT44(iStack_c,local_10);
                uVar9 = 0x526;
                goto LAB_00185458;
              }
              if ((*(int *)(param_1 + 0x10) == 1) && (CONCAT44(iStack_4,local_8) != 0)) {
                pcVar11 = "Wrong channel specification for duplicate policy";
                pcVar10 = "snd_pcm_ladspa_parse_bindings";
                uVar8 = 0x52a;
                goto LAB_0018501c;
              }
              if (uVar12 < local_8 + 1U) {
                uVar12 = local_8 + 1U;
              }
              uVar14 = (ulong)uVar12;
            }
            lVar6 = snd_config_iterator_next(lVar5);
            lVar2 = lVar5;
            lVar5 = lVar6;
          }
          if (uVar12 == 0) {
            return 0;
          }
          pvVar3 = malloc(uVar14 << 2);
          if (pvVar3 == (void *)0x0) {
            return -0xc;
          }
          memset(pvVar3,0xff,uVar14 << 2);
          param_2[1] = uVar12;
          *(void **)(param_2 + 2) = pvVar3;
          lVar5 = snd_config_iterator_first(lVar13);
          lVar2 = snd_config_iterator_next();
          do {
            lVar6 = lVar2;
            lVar2 = snd_config_iterator_end(lVar13);
            if (lVar5 == lVar2) {
              return 0;
            }
            uVar8 = snd_config_iterator_entry(lVar5);
            iVar1 = snd_config_get_id(uVar8,&local_20);
            if (-1 < iVar1) {
              iVar1 = safe_strtol(CONCAT44(uStack_1c,local_20),&local_10);
              if ((iVar1 < 0) || (iStack_c < 0)) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("0","pcm_ladspa.c",0x53f,"snd_pcm_ladspa_parse_bindings");
              }
              iVar1 = snd_config_get_integer(uVar8,&local_8);
              if (iVar1 < 0) {
                iVar1 = snd_config_get_string(uVar8,&local_18);
                if (iVar1 < 0) {
                  pcVar10 = "Invalid LADSPA port field type for %s";
                  uVar9 = 0x54d;
                  uVar8 = CONCAT44(uStack_1c,local_20);
LAB_00185458:
                  (*(code *)snd_lib_error)
                            ("pcm_ladspa.c",uVar9,"snd_pcm_ladspa_parse_bindings",0,pcVar10,uVar8);
                  return -0x16;
                }
                iVar1 = FUN_00184e68((void *)((long)pvVar3 + CONCAT44(iStack_c,local_10) * 4),
                                     *(undefined8 *)(param_1 + 0x28),*param_2 | 8,local_18);
                if (iVar1 < 0) {
                  pcVar10 = "Unable to find an audio port (%s) for channel %s";
                  uVar9 = 0x552;
                  uVar8 = CONCAT44(uStack_1c,local_20);
                  goto LAB_00185528;
                }
              }
              else {
                iVar1 = FUN_0018442c((void *)((long)pvVar3 + CONCAT44(iStack_c,local_10) * 4),
                                     *(undefined8 *)(param_1 + 0x28),*param_2 | 8,local_8);
                if (iVar1 < 0) {
                  pcVar10 = "Unable to find an audio port (%li) for channel %s";
                  uVar8 = CONCAT44(uStack_1c,local_20);
                  local_18 = CONCAT44(iStack_4,local_8);
                  uVar9 = 0x546;
LAB_00185528:
                  (*(code *)snd_lib_error)
                            ("pcm_ladspa.c",uVar9,"snd_pcm_ladspa_parse_bindings",0,pcVar10,local_18
                             ,uVar8);
                  return iVar1;
                }
              }
            }
            lVar2 = snd_config_iterator_next(lVar6);
            lVar5 = lVar6;
          } while( true );
        }
        pcVar11 = "bindings definition must be a compound";
        pcVar10 = "snd_pcm_ladspa_parse_bindings";
        uVar8 = 0x51b;
      }
      else {
        pcVar11 = "input or output definition must be a compound";
        pcVar10 = "snd_pcm_ladspa_parse_ioconfig";
        uVar8 = 0x56f;
      }
LAB_0018501c:
      (*(code *)snd_lib_error)("pcm_ladspa.c",uVar8,pcVar10,0,pcVar11);
      return -0x16;
    }
    free(pvVar3);
  }
  (*(code *)snd_lib_error)
            ("pcm_ladspa.c",0x566,"snd_pcm_ladspa_parse_ioconfig",0,"error adding default controls")
  ;
  return -0xc;
}

