// 功能：功能未能确认；可见对 tplg_elem_new_common、snd_config_iterator_first 的调用。
// rea decompile_all
// name: tplg_parse_link
// address: 0x1acf58
// body: available
// range: 0x1acf58-0x1ad2df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 tplg_parse_link(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined4 *puVar11;
  char *local_28;
  char *local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_20 = (char *)0x0;
  lVar2 = tplg_elem_new_common(param_1,param_2,0,0xb);
  if (lVar2 == 0) {
    return 0xfffffff4;
  }
  puVar11 = *(undefined4 **)(lVar2 + 0x40);
  *puVar11 = *(undefined4 *)(lVar2 + 0x34);
  FUN_001abed4(puVar11 + 2,lVar2);
  lVar3 = snd_config_iterator_first(param_2);
  lVar4 = snd_config_iterator_next();
  do {
    lVar5 = snd_config_iterator_end(param_2);
    if (lVar3 == lVar5) {
      return 0;
    }
    uVar6 = snd_config_iterator_entry(lVar3);
    iVar1 = snd_config_get_id(uVar6,&local_28);
    pcVar10 = local_28;
    if (((-1 < iVar1) && (iVar1 = strcmp(local_28,"comment"), iVar1 != 0)) && (*pcVar10 != '#')) {
      iVar1 = strcmp(pcVar10,"id");
      if (iVar1 == 0) {
        iVar1 = snd_config_get_string(uVar6,&local_20);
        if (iVar1 < 0) {
          return 0xffffffea;
        }
        iVar1 = atoi(local_20);
        puVar11[1] = iVar1;
      }
      else {
        iVar1 = strcmp(pcVar10,"stream_name");
        if (iVar1 == 0) {
          iVar1 = snd_config_get_string(uVar6,&local_20);
          if (iVar1 < 0) {
            return 0xffffffea;
          }
          FUN_001abed4(puVar11 + 0xd,local_20);
        }
        else {
          iVar1 = strcmp(pcVar10,"hw_configs");
          if (iVar1 == 0) {
            lVar3 = *(long *)(lVar2 + 0x40);
            local_10 = 0;
            iVar1 = snd_config_get_id(uVar6,&local_18);
            if (iVar1 < 0) {
              return 0xffffffea;
            }
            iVar1 = snd_config_get_type(uVar6);
            if (iVar1 == 3) {
              iVar1 = snd_config_get_string(uVar6,&local_10);
              if (iVar1 < 0) {
                return 0xffffffea;
              }
              *(undefined4 *)(lVar3 + 0x664) = 1;
              uVar6 = tplg_ref_add(lVar2,0x11,local_10);
LAB_001ad11c:
              if ((int)uVar6 < 0) {
                return uVar6;
              }
            }
            else {
              if (iVar1 != 0x400) {
                pcVar10 = "error: compound type expected for %s";
                uVar6 = 0x36f;
LAB_001ad158:
                (*(code *)snd_lib_error)("pcm.c",uVar6,"parse_hw_config_refs",0,pcVar10,local_18);
                return 0xffffffea;
              }
              lVar7 = snd_config_iterator_first(uVar6);
              lVar5 = snd_config_iterator_next();
              while (lVar8 = lVar5, lVar5 = snd_config_iterator_end(uVar6), lVar7 != lVar5) {
                uVar9 = snd_config_iterator_entry(lVar7);
                iVar1 = snd_config_get_string(uVar9,&local_8);
                if (-1 < iVar1) {
                  if (7 < *(uint *)(lVar3 + 0x664)) {
                    pcVar10 = "error: exceed max hw configs for link %s";
                    uVar6 = 0x37d;
                    goto LAB_001ad158;
                  }
                  *(uint *)(lVar3 + 0x664) = *(uint *)(lVar3 + 0x664) + 1;
                  uVar9 = tplg_ref_add(lVar2,0x11,local_8);
                  if ((int)uVar9 < 0) {
                    return uVar9;
                  }
                }
                lVar5 = snd_config_iterator_next(lVar8);
                lVar7 = lVar8;
              }
            }
          }
          else {
            iVar1 = strcmp(pcVar10,"default_hw_conf_id");
            if (iVar1 != 0) {
              iVar1 = strcmp(pcVar10,"symmetric_rates");
              if (iVar1 == 0) {
                uVar9 = 1;
              }
              else {
                iVar1 = strcmp(pcVar10,"symmetric_channels");
                if (iVar1 == 0) {
                  uVar9 = 2;
                }
                else {
                  iVar1 = strcmp(pcVar10,"symmetric_sample_bits");
                  if (iVar1 != 0) {
                    iVar1 = strcmp(pcVar10,"data");
                    if (iVar1 == 0) {
                      uVar6 = tplg_parse_data_refs(uVar6,lVar2);
                      goto LAB_001ad11c;
                    }
                    goto LAB_001ad070;
                  }
                  uVar9 = 4;
                }
              }
              uVar6 = FUN_001abe08(uVar6,uVar9,puVar11 + 0x19b,puVar11 + 0x19c);
              goto LAB_001ad11c;
            }
            iVar1 = snd_config_get_string(uVar6,&local_20);
            if (iVar1 < 0) {
              return 0xffffffea;
            }
            iVar1 = atoi(local_20);
            puVar11[0x19a] = iVar1;
          }
        }
      }
    }
LAB_001ad070:
    lVar5 = snd_config_iterator_next(lVar4);
    lVar3 = lVar4;
    lVar4 = lVar5;
  } while( true );
}

