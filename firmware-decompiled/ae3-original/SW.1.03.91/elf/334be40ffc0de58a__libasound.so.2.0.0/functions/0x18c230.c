// 功能：功能未能确认；可见对 snd_config_get_string、snd_config_search 的调用。
// rea decompile_all
// name: FUN_0018c230
// address: 0x18c230
// body: available
// range: 0x18c230-0x18c6b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0018c230(undefined8 param_1,undefined8 param_2,int param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  char *pcVar8;
  ulong uVar9;
  undefined8 local_40;
  undefined8 local_38;
  ulong local_30;
  long local_28;
  long local_20;
  char *local_18;
  char *local_10;
  char *local_8;
  
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  iVar2 = snd_config_get_string(param_2,&local_18);
  if (iVar2 < 0) {
    iVar2 = snd_config_search(param_2,"slave",&local_40);
    if (-1 < iVar2) {
      iVar2 = snd_config_search(local_40,"pcm",&local_40);
      if (-1 < iVar2) {
        uVar9 = FUN_0018c230(param_1,local_40,param_3,param_4 + 1);
        return uVar9 & 0xffffffff;
      }
      iVar2 = snd_config_get_string(local_40,&local_18);
      if ((-1 < iVar2) &&
         (iVar2 = snd_config_search_definition(param_1,"pcm_slave",local_18,&local_40), -1 < iVar2))
      {
        iVar2 = snd_config_search(local_40,"pcm",&local_38);
        if (-1 < iVar2) {
          goto LAB_0018c324;
        }
        snd_config_delete(local_40);
      }
    }
    lVar4 = snd_config_iterator_first(param_2);
    lVar5 = snd_config_iterator_next();
    while (lVar6 = snd_config_iterator_end(param_2), lVar4 != lVar6) {
      uVar7 = snd_config_iterator_entry(lVar4);
      iVar2 = snd_config_get_id(uVar7,&local_10);
      pcVar8 = local_10;
      if (-1 < iVar2) {
        iVar2 = strcmp(local_10,"type");
        if (iVar2 == 0) {
          iVar2 = snd_config_get_string(uVar7,&local_8);
          pcVar1 = local_8;
          if (iVar2 < 0) {
            pcVar8 = "Invalid value for PCM type definition\n";
            uVar7 = 0x715;
            goto LAB_0018c2a8;
          }
          iVar2 = strcmp(local_8,"hw");
          if (iVar2 != 0) {
            pcVar8 = "Invalid type \'%s\' for slave PCM\n";
            uVar7 = 0x719;
            local_10 = pcVar1;
LAB_0018c52c:
            (*(code *)snd_lib_error)
                      ("pcm_direct.c",uVar7,"_snd_pcm_direct_get_slave_ipc_offset",0,pcVar8,local_10
                      );
            return 0xffffffea;
          }
        }
        else {
          iVar2 = strcmp(pcVar8,"card");
          if (iVar2 == 0) {
            iVar2 = snd_config_get_integer(uVar7,&local_30);
            if (iVar2 < 0) {
              iVar2 = snd_config_get_string(uVar7,&local_8);
              if (iVar2 < 0) {
                pcVar8 = "Invalid type for %s";
                uVar7 = 0x723;
                goto LAB_0018c52c;
              }
              iVar2 = snd_card_get_index(local_8);
              local_30 = (ulong)iVar2;
              if ((long)local_30 < 0) {
                (*(code *)snd_lib_error)
                          ("pcm_direct.c",0x728,"_snd_pcm_direct_get_slave_ipc_offset",0,
                           "Invalid value for %s",local_10);
                return local_30 & 0xffffffff;
              }
            }
          }
          else {
            iVar2 = strcmp(pcVar8,"device");
            if (iVar2 == 0) {
              uVar3 = snd_config_get_integer(uVar7,&local_28);
              uVar9 = (ulong)uVar3;
              if ((int)uVar3 < 0) {
                pcVar8 = "Invalid type for %s";
                uVar7 = 0x731;
                local_18 = local_10;
                goto LAB_0018c308;
              }
            }
            else {
              iVar2 = strcmp(pcVar8,"subdevice");
              if (iVar2 == 0) {
                uVar3 = snd_config_get_integer(uVar7,&local_20);
                uVar9 = (ulong)uVar3;
                if ((int)uVar3 < 0) {
                  pcVar8 = "Invalid type for %s";
                  uVar7 = 0x739;
                  local_18 = local_10;
                  goto LAB_0018c308;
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
    if ((long)local_30 < 0) {
      local_30 = 0;
    }
    if (local_28 < 0) {
      local_28 = 0;
    }
    if (local_20 < 0) {
      local_20 = 0;
    }
    uVar9 = (ulong)(uint)((int)local_20 * 0x100 + (int)local_28 * 4 +
                         param_3 * 2 + (int)local_30 * 0x1000);
  }
  else {
    if (0x40 < param_4) {
      pcVar8 = "Too many definition levels (looped?)";
      uVar7 = 0x6de;
LAB_0018c2a8:
      (*(code *)snd_lib_error)("pcm_direct.c",uVar7,"_snd_pcm_direct_get_slave_ipc_offset",0,pcVar8)
      ;
      return 0xffffffea;
    }
    uVar3 = snd_config_search_definition(param_1,"pcm",local_18,&local_40);
    uVar9 = (ulong)uVar3;
    if ((int)uVar3 < 0) {
      pcVar8 = "Unknown slave PCM %s";
      uVar7 = 0x6e3;
LAB_0018c308:
      (*(code *)snd_lib_error)
                ("pcm_direct.c",uVar7,"_snd_pcm_direct_get_slave_ipc_offset",0,pcVar8,local_18);
      return uVar9;
    }
    local_38 = local_40;
LAB_0018c324:
    uVar9 = FUN_0018c230(param_1,local_38,param_3,param_4 + 1);
    uVar9 = uVar9 & 0xffffffff;
    snd_config_delete(local_40);
  }
  return uVar9;
}

