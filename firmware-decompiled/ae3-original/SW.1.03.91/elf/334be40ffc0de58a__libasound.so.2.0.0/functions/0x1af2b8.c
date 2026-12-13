// 功能：功能未能确认；可见对 tplg_elem_new_common、snd_config_iterator_first 的调用。
// rea decompile_all
// name: tplg_parse_data
// address: 0x1af2b8
// body: available
// range: 0x1af2b8-0x1af60f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int tplg_parse_data(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  char *pcVar10;
  char *local_20;
  char *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_18 = (char *)0x0;
  lVar3 = tplg_elem_new_common(param_1,param_2,0,4);
  if (lVar3 == 0) {
    iVar2 = -0xc;
  }
  else {
    lVar4 = snd_config_iterator_first(param_2);
    lVar5 = snd_config_iterator_next();
    iVar2 = 0;
    while (lVar6 = snd_config_iterator_end(param_2), lVar4 != lVar6) {
      uVar7 = snd_config_iterator_entry(lVar4);
      iVar1 = snd_config_get_id(uVar7,&local_20);
      pcVar10 = local_20;
      if (-1 < iVar1) {
        iVar1 = strcmp(local_20,"file");
        if (iVar1 == 0) {
          iVar2 = FUN_001ae1fc(uVar7,lVar3);
          if (iVar2 < 0) {
            pcVar10 = "error: failed to parse data file\n";
            uVar7 = 0x3fa;
LAB_001af390:
            (*(code *)snd_lib_error)("data.c",uVar7,"tplg_parse_data",0,pcVar10);
            return iVar2;
          }
        }
        else {
          iVar1 = strcmp(pcVar10,"bytes");
          if (iVar1 == 0) {
            iVar2 = FUN_001ae3e4(uVar7,lVar3,1);
            if (iVar2 < 0) {
              pcVar10 = "error: failed to parse data bytes\n";
              uVar7 = 0x403;
              goto LAB_001af390;
            }
          }
          else {
            iVar1 = strcmp(pcVar10,"shorts");
            if (iVar1 == 0) {
              iVar2 = FUN_001ae3e4(uVar7,lVar3,2);
              if (iVar2 < 0) {
                pcVar10 = "error: failed to parse data shorts\n";
                uVar7 = 0x40c;
                goto LAB_001af390;
              }
            }
            else {
              iVar1 = strcmp(pcVar10,"words");
              if (iVar1 == 0) {
                iVar2 = FUN_001ae3e4(uVar7,lVar3,4);
                if (iVar2 < 0) {
                  pcVar10 = "error: failed to parse data words\n";
                  uVar7 = 0x415;
                  goto LAB_001af390;
                }
              }
              else {
                iVar1 = strcmp(pcVar10,"tuples");
                if (iVar1 == 0) {
                  local_10 = 0;
                  iVar2 = snd_config_get_type(uVar7);
                  if (iVar2 == 3) {
                    iVar2 = snd_config_get_string(uVar7,&local_10);
                    if (iVar2 < 0) {
                      return -0x16;
                    }
                    iVar2 = tplg_ref_add(lVar3,0xf,local_10);
                    if (iVar2 < 0) {
                      return iVar2;
                    }
                  }
                  else {
                    if (iVar2 != 0x400) {
                      (*(code *)snd_lib_error)
                                ("data.c",0x2d0,"parse_tuples_refs",0,
                                 "error: compound type expected for %s",lVar3);
                      return -0x16;
                    }
                    lVar6 = snd_config_iterator_first(uVar7);
                    lVar4 = snd_config_iterator_next();
                    while (lVar8 = lVar4, lVar4 = snd_config_iterator_end(uVar7), lVar6 != lVar4) {
                      uVar9 = snd_config_iterator_entry(lVar6);
                      iVar2 = snd_config_get_string(uVar9,&local_8);
                      if (-1 < iVar2) {
                        tplg_ref_add(lVar3,0xf,local_8);
                      }
                      lVar4 = snd_config_iterator_next(lVar8);
                      lVar6 = lVar8;
                    }
                    iVar2 = 0;
                  }
                }
                else {
                  iVar1 = strcmp(pcVar10,"type");
                  if (iVar1 == 0) {
                    iVar1 = snd_config_get_string(uVar7,&local_18);
                    if (iVar1 < 0) {
                      return -0x16;
                    }
                    iVar1 = atoi(local_18);
                    *(int *)(lVar3 + 0x3c) = iVar1;
                  }
                }
              }
            }
          }
        }
      }
      lVar6 = snd_config_iterator_next(lVar5);
      lVar4 = lVar5;
      lVar5 = lVar6;
    }
  }
  return iVar2;
}

