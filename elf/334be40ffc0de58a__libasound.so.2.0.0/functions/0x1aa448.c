// 功能：功能未能确认；可见对 tplg_elem_new_common、snd_config_iterator_first 的调用。
// rea decompile_all
// name: tplg_parse_control_mixer
// address: 0x1aa448
// body: available
// range: 0x1aa448-0x1aa77f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 tplg_parse_control_mixer(long param_1,undefined8 param_2)

{
  bool bVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  char *local_10;
  char *local_8;
  
  local_8 = (char *)0x0;
  lVar6 = tplg_elem_new_common(param_1,param_2,0,1);
  if (lVar6 == 0) {
    uVar10 = 0xfffffff4;
  }
  else {
    lVar11 = *(long *)(lVar6 + 0x40);
    FUN_001a971c(lVar11 + 8,lVar6);
    *(undefined4 *)(lVar11 + 4) = 1;
    bVar2 = false;
    *(undefined4 *)(lVar11 + 0xcc) = *(undefined4 *)(lVar6 + 0x34);
    bVar1 = false;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(lVar11 + 0xe8) = 0xffffffff;
    *(undefined4 *)(lVar11 + 0xf8) = 0xffffffff;
    *(undefined4 *)(lVar11 + 0x108) = 0xffffffff;
    *(undefined4 *)(lVar11 + 0x118) = 0xffffffff;
    *(undefined4 *)(lVar11 + 0x128) = 0xffffffff;
    *(undefined4 *)(lVar11 + 0x138) = 0xffffffff;
    *(undefined4 *)(lVar11 + 0x148) = 0xffffffff;
    *(undefined4 *)(lVar11 + 0x158) = 0xffffffff;
    lVar7 = snd_config_iterator_first(param_2);
    lVar8 = snd_config_iterator_next();
    while (lVar9 = snd_config_iterator_end(param_2), lVar7 != lVar9) {
      uVar10 = snd_config_iterator_entry(lVar7);
      iVar4 = snd_config_get_id(uVar10,&local_10);
      pcVar3 = local_10;
      if (((-1 < iVar4) && (iVar4 = strcmp(local_10,"comment"), iVar4 != 0)) && (*pcVar3 != '#')) {
        iVar4 = strcmp(pcVar3,"channel");
        if (iVar4 == 0) {
          if (7 < *(uint *)(lVar11 + 0xe0)) {
            (*(code *)snd_lib_error)
                      ("ctl.c",0x27b,"tplg_parse_control_mixer",0,"error: too many channels %s\n",
                       lVar6);
            return 0xffffffea;
          }
          uVar10 = tplg_parse_compound(param_1,uVar10,tplg_parse_channel,lVar11 + 0xe4);
          if ((int)uVar10 < 0) {
            return uVar10;
          }
          *(undefined4 *)(lVar11 + 0xe0) = *(undefined4 *)(param_1 + 0x24);
        }
        else {
          iVar4 = strcmp(pcVar3,"max");
          if (iVar4 == 0) {
            iVar4 = snd_config_get_string(uVar10,&local_8);
            if (iVar4 < 0) {
              return 0xffffffea;
            }
            iVar4 = atoi(local_8);
            *(int *)(lVar11 + 0xd4) = iVar4;
          }
          else {
            iVar4 = strcmp(pcVar3,"invert");
            if (iVar4 == 0) {
              iVar4 = snd_config_get_string(uVar10,&local_8);
              pcVar3 = local_8;
              if (iVar4 < 0) {
                return 0xffffffea;
              }
              iVar4 = strcmp(local_8,"true");
              if (iVar4 == 0) {
                *(undefined4 *)(lVar11 + 0xdc) = 1;
              }
              else {
                iVar4 = strcmp(pcVar3,"false");
                if (iVar4 == 0) {
                  *(undefined4 *)(lVar11 + 0xdc) = 0;
                }
              }
            }
            else {
              iVar4 = strcmp(pcVar3,"ops");
              if (iVar4 == 0) {
                uVar10 = tplg_parse_compound(param_1,uVar10,tplg_parse_ops,lVar11);
LAB_001aa6c8:
                if ((int)uVar10 < 0) {
                  return uVar10;
                }
              }
              else {
                iVar4 = strcmp(pcVar3,"tlv");
                if (iVar4 == 0) {
                  iVar4 = snd_config_get_string(uVar10,&local_8);
                  if (iVar4 < 0) {
                    return 0xffffffea;
                  }
                  uVar10 = tplg_ref_add(lVar6,0,local_8);
                  if ((int)uVar10 < 0) {
                    return uVar10;
                  }
                  bVar2 = true;
                }
                else {
                  iVar4 = strcmp(pcVar3,"data");
                  if (iVar4 == 0) {
                    uVar10 = tplg_parse_data_refs(uVar10,lVar6);
                    goto LAB_001aa6c8;
                  }
                  iVar4 = strcmp(pcVar3,"access");
                  if (iVar4 == 0) {
                    uVar10 = parse_access(param_2,lVar11);
                    if ((int)uVar10 < 0) {
                      return uVar10;
                    }
                    bVar1 = true;
                  }
                }
              }
            }
          }
        }
      }
      lVar9 = snd_config_iterator_next(lVar8);
      lVar7 = lVar8;
      lVar8 = lVar9;
    }
    if (!bVar1) {
      if (bVar2) {
        uVar5 = 0x13;
      }
      else {
        uVar5 = 3;
      }
      *(undefined4 *)(lVar11 + 0x34) = uVar5;
    }
    uVar10 = 0;
  }
  return uVar10;
}

