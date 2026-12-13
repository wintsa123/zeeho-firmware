// 功能：功能未能确认；可见对 snd_config_iterator_first、snd_config_iterator_next 的调用。
// rea decompile_all
// name: _snd_pcm_file_open
// address: 0x17c6e8
// body: available
// range: 0x17c6e8-0x17cb8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _snd_pcm_file_open(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                      undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  char *pcVar7;
  char *pcVar8;
  long lVar9;
  undefined8 local_40;
  char *local_38;
  undefined8 uStack_30;
  long local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  char *local_8;
  
  local_28 = 0;
  local_20 = 0xffffffffffffffff;
  local_18 = 0xffffffffffffffff;
  iVar2 = 1;
  local_38 = (char *)0x0;
  uStack_30 = 0;
  lVar9 = 0;
  local_10 = 0x180;
  lVar3 = snd_config_iterator_first(param_4);
  lVar4 = snd_config_iterator_next();
  do {
    lVar5 = snd_config_iterator_end(param_4);
    if (lVar3 == lVar5) {
      if (((local_28 == 0) &&
          (iVar1 = snd_config_search(param_3,"defaults.pcm.file_format",&local_8), -1 < iVar1)) &&
         (iVar1 = snd_config_get_string(local_8,&local_28), iVar1 < 0)) {
        pcVar7 = "Invalid file format";
        uVar6 = 0x3cb;
      }
      else if (lVar9 == 0) {
        pcVar7 = "slave is not defined";
        uVar6 = 0x3d1;
      }
      else {
        iVar1 = snd_pcm_slave_conf(param_3,lVar9,&local_8,0);
        if (iVar1 < 0) {
          return iVar1;
        }
        if (((local_38 != (char *)0x0) && (*local_38 != '\0')) || (-1 < (long)local_20)) {
          iVar1 = snd1_pcm_open_named_slave(&local_40,0,param_3,local_8,param_5,param_6,param_4);
          snd_config_delete(local_8);
          if (iVar1 < 0) {
            return iVar1;
          }
          iVar2 = snd_pcm_file_open(param_1,param_2,local_38,local_20 & 0xffffffff,uStack_30,
                                    local_18 & 0xffffffff,iVar2,local_28,(int)local_10,local_40,1,
                                    param_5);
          if (iVar2 < 0) {
            snd_pcm_close(local_40);
            return iVar2;
          }
          return iVar2;
        }
        snd_config_delete(local_8);
        pcVar7 = "file is not defined";
        uVar6 = 0x3d9;
      }
LAB_0017c9f8:
      (*(code *)snd_lib_error)("pcm_file.c",uVar6,"_snd_pcm_file_open",0,pcVar7);
      return -0x16;
    }
    lVar3 = snd_config_iterator_entry(lVar3);
    iVar1 = snd_config_get_id(lVar3,&local_8);
    if ((-1 < iVar1) && (iVar1 = _snd_conf_generic_id(local_8), pcVar7 = local_8, iVar1 == 0)) {
      iVar1 = strcmp(local_8,"slave");
      if (iVar1 == 0) {
        lVar9 = lVar3;
      }
      else {
        iVar1 = strcmp(pcVar7,"format");
        if (iVar1 == 0) {
          iVar1 = snd_config_get_string(lVar3,&local_28);
          if (iVar1 < 0) {
            pcVar8 = "Invalid type for %s";
            uVar6 = 0x394;
            pcVar7 = local_8;
LAB_0017c864:
            (*(code *)snd_lib_error)("pcm_file.c",uVar6,"_snd_pcm_file_open",0,pcVar8,pcVar7);
            return -0x16;
          }
        }
        else {
          iVar1 = strcmp(pcVar7,"file");
          if (iVar1 == 0) {
            iVar1 = snd_config_get_string(lVar3,&local_38);
            if ((iVar1 < 0) && (iVar1 = snd_config_get_integer(lVar3,&local_20), iVar1 < 0)) {
              pcVar8 = "Invalid type for %s";
              uVar6 = 0x39e;
              pcVar7 = local_8;
              goto LAB_0017c864;
            }
          }
          else {
            iVar1 = strcmp(pcVar7,"infile");
            if (iVar1 == 0) {
              iVar1 = snd_config_get_string(lVar3,&uStack_30);
              if ((iVar1 < 0) && (iVar1 = snd_config_get_integer(lVar3,&local_18), iVar1 < 0)) {
                pcVar8 = "Invalid type for %s";
                uVar6 = 0x3a9;
                pcVar7 = local_8;
                goto LAB_0017c864;
              }
            }
            else {
              iVar1 = strcmp(pcVar7,"perm");
              if (iVar1 == 0) {
                iVar1 = snd_config_get_integer(lVar3,&local_10);
                if (iVar1 < 0) {
                  (*(code *)snd_lib_error)
                            ("pcm_file.c",0x3b2,"_snd_pcm_file_open",0,"Invalid type for %s",local_8
                            );
                  return iVar1;
                }
                if ((local_10 & 0xfffffffffffffe00) != 0) {
                  pcVar7 = "The field perm must be a valid file permission";
                  uVar6 = 0x3b6;
                  goto LAB_0017c9f8;
                }
              }
              else {
                iVar2 = strcmp(pcVar7,"truncate");
                if (iVar2 != 0) {
                  pcVar8 = "Unknown field %s";
                  uVar6 = 0x3c2;
                  goto LAB_0017c864;
                }
                iVar2 = snd_config_get_bool(lVar3);
                if (iVar2 < 0) {
                  return -0x16;
                }
              }
            }
          }
        }
      }
    }
    lVar5 = snd_config_iterator_next(lVar4);
    lVar3 = lVar4;
    lVar4 = lVar5;
  } while( true );
}

