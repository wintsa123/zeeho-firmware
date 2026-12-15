// 功能：功能未能确认；可见对 tplg_elem_new_common、snd_config_iterator_first 的调用。
// rea decompile_all
// name: tplg_parse_control_bytes
// address: 0x1a9ed4
// body: available
// range: 0x1a9ed4-0x1aa1c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 tplg_parse_control_bytes(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  bool bVar2;
  char *__s1;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  code *pcVar10;
  long lVar11;
  char *local_10;
  char *local_8;
  
  local_8 = (char *)0x0;
  lVar5 = tplg_elem_new_common(param_1,param_2,0,5);
  if (lVar5 == 0) {
    return 0xfffffff4;
  }
  lVar11 = *(long *)(lVar5 + 0x40);
  bVar2 = false;
  bVar1 = false;
  *(undefined4 *)(lVar11 + 0xcc) = *(undefined4 *)(lVar5 + 0x34);
  FUN_001a971c(lVar11 + 8,lVar5);
  *(undefined4 *)(lVar11 + 4) = 2;
  lVar6 = snd_config_iterator_first(param_2);
  lVar7 = snd_config_iterator_next();
  do {
    lVar8 = snd_config_iterator_end(param_2);
    if (lVar6 == lVar8) {
      if (!bVar1) {
        if (bVar2) {
          uVar4 = 0x13;
        }
        else {
          uVar4 = 3;
        }
        *(undefined4 *)(lVar11 + 0x34) = uVar4;
      }
      return 0;
    }
    uVar9 = snd_config_iterator_entry(lVar6);
    iVar3 = snd_config_get_id(uVar9,&local_10);
    __s1 = local_10;
    if (((-1 < iVar3) && (iVar3 = strcmp(local_10,"comment"), iVar3 != 0)) && (*__s1 != '#')) {
      iVar3 = strcmp(__s1,"base");
      if (iVar3 == 0) {
        iVar3 = snd_config_get_string(uVar9,&local_8);
        if (iVar3 < 0) {
          return 0xffffffea;
        }
        iVar3 = atoi(local_8);
        *(int *)(lVar11 + 0xd8) = iVar3;
      }
      else {
        iVar3 = strcmp(__s1,"num_regs");
        if (iVar3 == 0) {
          iVar3 = snd_config_get_string(uVar9,&local_8);
          if (iVar3 < 0) {
            return 0xffffffea;
          }
          iVar3 = atoi(local_8);
          *(int *)(lVar11 + 0xdc) = iVar3;
        }
        else {
          iVar3 = strcmp(__s1,"max");
          if (iVar3 == 0) {
            iVar3 = snd_config_get_string(uVar9,&local_8);
            if (iVar3 < 0) {
              return 0xffffffea;
            }
            iVar3 = atoi(local_8);
            *(int *)(lVar11 + 0xd0) = iVar3;
          }
          else {
            iVar3 = strcmp(__s1,"mask");
            if (iVar3 == 0) {
              iVar3 = snd_config_get_string(uVar9,&local_8);
              if (iVar3 < 0) {
                return 0xffffffea;
              }
              lVar6 = strtol(local_8,(char **)0x0,0x10);
              *(int *)(lVar11 + 0xd4) = (int)lVar6;
            }
            else {
              iVar3 = strcmp(__s1,"data");
              if (iVar3 == 0) {
                uVar9 = tplg_parse_data_refs(uVar9,lVar5);
              }
              else {
                iVar3 = strcmp(__s1,"tlv");
                if (iVar3 == 0) {
                  iVar3 = snd_config_get_string(uVar9,&local_8);
                  if (iVar3 < 0) {
                    return 0xffffffea;
                  }
                  uVar9 = tplg_ref_add(lVar5,0,local_8);
                  if ((int)uVar9 < 0) {
                    return uVar9;
                  }
                  bVar2 = true;
                  goto LAB_001aa008;
                }
                iVar3 = strcmp(__s1,"ops");
                if (iVar3 == 0) {
                  pcVar10 = tplg_parse_ops;
                }
                else {
                  iVar3 = strcmp(__s1,"extops");
                  if (iVar3 != 0) {
                    iVar3 = strcmp(__s1,"access");
                    if (iVar3 == 0) {
                      uVar9 = parse_access(param_2,lVar11);
                      if ((int)uVar9 < 0) {
                        return uVar9;
                      }
                      bVar1 = true;
                    }
                    goto LAB_001aa008;
                  }
                  pcVar10 = tplg_parse_ext_ops;
                }
                uVar9 = tplg_parse_compound(param_1,uVar9,pcVar10,lVar11);
              }
              if ((int)uVar9 < 0) {
                return uVar9;
              }
            }
          }
        }
      }
    }
LAB_001aa008:
    lVar8 = snd_config_iterator_next(lVar7);
    lVar6 = lVar7;
    lVar7 = lVar8;
  } while( true );
}

