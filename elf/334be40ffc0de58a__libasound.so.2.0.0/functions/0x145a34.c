// 功能：功能未能确认；可见对 snd_config_search_definition、snd_config_get_type 的调用。
// rea decompile_all
// name: FUN_00145a34
// address: 0x145a34
// body: available
// range: 0x145a34-0x145f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00145a34(undefined8 *param_1,undefined8 param_2,long param_3,undefined4 param_4)

{
  undefined **ppuVar1;
  int iVar2;
  size_t sVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined **ppuVar11;
  char *pcVar12;
  undefined8 local_40;
  char *local_38;
  undefined8 local_30;
  long local_28;
  char *local_20;
  char *local_18;
  undefined8 local_10;
  char *local_8;
  
  iVar2 = snd_config_search_definition(param_2,&DAT_001b24fa,param_3,&local_40);
  uVar9 = local_40;
  if (iVar2 < 0) {
    (*(code *)snd_lib_error)("control.c",0x55f,"snd_ctl_open_noupdate",0,"Invalid CTL %s",param_3);
    return iVar2;
  }
  local_28 = 0;
  local_20 = (char *)0x0;
  local_18 = (char *)0x0;
  iVar2 = snd_config_get_type(local_40);
  if (iVar2 != 0x400) {
    if (param_3 == 0) {
      (*(code *)snd_lib_error)
                ("control.c",0x4f2,"snd_ctl_open_conf",0,"Invalid type for CTL definition");
    }
    else {
      (*(code *)snd_lib_error)
                ("control.c",0x4f0,"snd_ctl_open_conf",0,"Invalid type for CTL %s definition",
                 param_3);
    }
    iVar2 = -0x16;
    goto LAB_00145b2c;
  }
  iVar2 = snd_config_search(uVar9,"type",&local_30);
  if (iVar2 < 0) {
    pcVar10 = "type is not defined";
    uVar9 = 0x4f7;
  }
  else {
    iVar2 = snd_config_get_id(local_30,&local_10);
    if (-1 < iVar2) {
      iVar2 = snd_config_get_string(local_30,&local_38);
      if (iVar2 < 0) {
        (*(code *)snd_lib_error)
                  ("control.c",0x501,"snd_ctl_open_conf",0,"Invalid type for %s",local_10);
        goto LAB_00145b2c;
      }
      iVar2 = snd_config_search_definition(param_2,"ctl_type",local_38,&local_28);
      if (iVar2 < 0) {
LAB_00145c58:
        pcVar10 = local_38;
        if (local_18 == (char *)0x0) {
          sVar3 = strlen(local_38);
          pcVar12 = malloc(sVar3 + 0x20);
          if (pcVar12 == (char *)0x0) {
            pcVar10 = (char *)0x0;
LAB_00145f38:
            iVar2 = -0xc;
            goto LAB_00145e20;
          }
          local_18 = pcVar12;
          sprintf(pcVar12,"_snd_ctl_%s_open",pcVar10);
        }
        else {
          pcVar12 = (char *)0x0;
        }
        if (local_20 == (char *)0x0) {
          ppuVar11 = &PTR_DAT_001d5050;
          do {
            ppuVar1 = ppuVar11 + -1;
            if (*ppuVar1 == (char *)0x0) {
              sVar3 = strlen(local_38);
              pcVar10 = malloc(sVar3 + 0x32);
              if (pcVar10 == (char *)0x0) goto LAB_00145f38;
              local_20 = pcVar10;
              sprintf(pcVar10,"%s/libasound_module_ctl_%s.so","/usr/lib/alsa-lib",local_38);
              goto LAB_00145cb8;
            }
            ppuVar11 = ppuVar11 + 1;
            iVar2 = strcmp(*ppuVar1,local_38);
          } while (iVar2 != 0);
        }
        pcVar10 = (char *)0x0;
LAB_00145cb8:
        pcVar4 = (code *)snd1_dlobj_cache_get(local_20,local_18,"_dlsym_control_001",1);
        if (pcVar4 == (code *)0x0) {
          iVar2 = -6;
        }
        else {
          iVar2 = (*pcVar4)(param_1,param_3,param_2,uVar9,param_4);
          if (iVar2 < 0) {
            snd1_dlobj_cache_put(pcVar4);
          }
          else {
            iVar2 = 0;
            *(code **)*param_1 = pcVar4;
          }
        }
      }
      else {
        iVar2 = snd_config_get_type(local_28);
        if (iVar2 == 0x400) {
          lVar5 = snd_config_iterator_first(local_28);
          lVar6 = snd_config_iterator_next();
          while (lVar7 = snd_config_iterator_end(local_28), lVar5 != lVar7) {
            uVar8 = snd_config_iterator_entry(lVar5);
            iVar2 = snd_config_get_id(uVar8,&local_8);
            pcVar10 = local_8;
            if ((-1 < iVar2) && (iVar2 = strcmp(local_8,"comment"), iVar2 != 0)) {
              iVar2 = strcmp(pcVar10,"lib");
              if (iVar2 == 0) {
                iVar2 = snd_config_get_string(uVar8,&local_20);
                if (iVar2 < 0) {
                  uVar9 = 0x515;
LAB_00145e0c:
                  (*(code *)snd_lib_error)
                            ("control.c",uVar9,"snd_ctl_open_conf",0,"Invalid type for %s",local_8);
                  goto LAB_00145e18;
                }
              }
              else {
                iVar2 = strcmp(pcVar10,"open");
                if (iVar2 != 0) {
                  pcVar12 = "Unknown field %s";
                  uVar9 = 0x522;
                  goto LAB_00145d40;
                }
                iVar2 = snd_config_get_string(uVar8,&local_18);
                if (iVar2 < 0) {
                  uVar9 = 0x51d;
                  goto LAB_00145e0c;
                }
              }
            }
            lVar7 = snd_config_iterator_next(lVar6);
            lVar5 = lVar6;
            lVar6 = lVar7;
          }
          goto LAB_00145c58;
        }
        pcVar12 = "Invalid type for CTL type %s definition";
        uVar9 = 0x507;
        pcVar10 = local_38;
LAB_00145d40:
        iVar2 = -0x16;
        (*(code *)snd_lib_error)("control.c",uVar9,"snd_ctl_open_conf",0,pcVar12,pcVar10);
LAB_00145e18:
        pcVar10 = (char *)0x0;
        pcVar12 = (char *)0x0;
      }
LAB_00145e20:
      if (local_28 != 0) {
        snd_config_delete();
      }
      free(pcVar12);
      free(pcVar10);
      goto LAB_00145b2c;
    }
    pcVar10 = "unable to get id";
    uVar9 = 0x4fc;
  }
  (*(code *)snd_lib_error)("control.c",uVar9,"snd_ctl_open_conf",0,pcVar10);
LAB_00145b2c:
  snd_config_delete(local_40);
  return iVar2;
}

