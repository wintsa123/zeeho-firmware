// 功能：功能未能确认；可见对 snd_pcm_stream、snd_pcm_stream_name 的调用。
// rea decompile_all
// name: snd_pcm_set_params
// address: 0x16069c
// body: available
// range: 0x16069c-0x160e5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x160730 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_pcm_set_params(long param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5,
                      undefined4 param_6,uint param_7)

{
  ulong uVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char *pcVar7;
  code *pcVar8;
  uint local_564;
  int local_560;
  uint local_55c;
  ulong local_558;
  ulong local_550;
  undefined1 auStack_548 [136];
  undefined1 auStack_4c0 [608];
  undefined1 auStack_260 [608];
  
  local_564 = param_7;
  memset(auStack_260,0,0x260);
  memset(auStack_548,0,0x88);
  snd_pcm_stream(param_1);
  uVar4 = snd_pcm_stream_name();
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pcm","pcm.c",0x211a,"snd_pcm_set_params");
  }
  iVar3 = snd_pcm_hw_params_any(param_1,auStack_260);
  if (iVar3 < 0) {
    (*(code *)snd_lib_error)
              ("pcm.c",0x211f,"snd_pcm_set_params",0,
               "Broken configuration for %s: no configurations available",uVar4);
    return iVar3;
  }
  iVar3 = snd_pcm_hw_params_set_rate_resample(param_1,auStack_260,param_6);
  pcVar8 = (code *)snd_lib_error;
  if (iVar3 < 0) {
    uVar5 = snd_strerror();
    pcVar7 = "Resampling setup failed for %s: %s";
    uVar6 = 0x2126;
  }
  else {
    iVar3 = snd_pcm_hw_params_set_access(param_1,auStack_260,param_3);
    pcVar8 = (code *)snd_lib_error;
    if (iVar3 < 0) {
      uVar5 = snd_strerror();
      pcVar7 = "Access type not available for %s: %s";
      uVar6 = 0x212d;
    }
    else {
      iVar3 = snd_pcm_hw_params_set_format(param_1,auStack_260,param_2);
      pcVar8 = (code *)snd_lib_error;
      if (iVar3 < 0) {
        uVar5 = snd_strerror();
        pcVar7 = "Sample format not available for %s: %s";
        uVar6 = 0x2134;
      }
      else {
        iVar3 = snd_pcm_hw_params_set_channels(param_1,auStack_260,param_4);
        pcVar8 = (code *)snd_lib_error;
        if (iVar3 < 0) {
          uVar5 = snd_strerror();
          pcVar7 = "Channels count (%i) not available for %s: %s";
          uVar6 = 0x213b;
LAB_001608f4:
          (*pcVar8)("pcm.c",uVar6,"snd_pcm_set_params",0,pcVar7,param_4,uVar4,uVar5);
          return iVar3;
        }
        local_560 = param_5;
        iVar3 = snd_pcm_hw_params_set_rate_near(param_1,auStack_260,&local_560,0);
        puVar2 = snd_lib_error;
        if (iVar3 < 0) {
          uVar4 = snd_strerror();
          (*(code *)puVar2)("pcm.c",0x2144,"snd_pcm_set_params",0,
                            "Rate %iHz not available for playback: %s",param_5,uVar4);
          return iVar3;
        }
        if (local_560 != param_5) {
          (*(code *)snd_lib_error)
                    ("pcm.c",0x2149,"snd_pcm_set_params",0,
                     "Rate doesn\'t match (requested %iHz, get %iHz)",param_5);
          return -0x16;
        }
        memcpy(auStack_4c0,auStack_260,0x260);
        iVar3 = snd_pcm_hw_params_set_buffer_time_near(param_1,auStack_260,&local_564,0);
        if (iVar3 < 0) {
          memcpy(auStack_260,auStack_4c0,0x260);
          local_55c = local_564 >> 2;
          iVar3 = snd_pcm_hw_params_set_period_time_near(param_1,auStack_260,&local_55c,0);
          param_4 = local_55c;
          pcVar8 = (code *)snd_lib_error;
          if (iVar3 < 0) {
            uVar5 = snd_strerror(iVar3);
            pcVar7 = "Unable to set period time %i for %s: %s";
            uVar6 = 0x2159;
            goto LAB_001608f4;
          }
          iVar3 = snd_pcm_hw_params_get_period_size(auStack_260,&local_550,0);
          pcVar8 = (code *)snd_lib_error;
          if (iVar3 < 0) {
            uVar5 = snd_strerror();
            pcVar7 = "Unable to get period size for %s: %s";
            uVar6 = 0x2160;
            goto LAB_001607f4;
          }
          local_558 = local_550 << 2;
          iVar3 = snd_pcm_hw_params_set_buffer_size_near(param_1,auStack_260,&local_558);
          uVar1 = local_558;
          puVar2 = snd_lib_error;
          if (iVar3 < 0) {
            uVar5 = snd_strerror();
            (*(code *)puVar2)("pcm.c",0x2168,"snd_pcm_set_params",0,
                              "Unable to set buffer size %lu %s: %s",uVar1,uVar4,uVar5);
            return iVar3;
          }
          iVar3 = snd_pcm_hw_params_get_buffer_size(auStack_260,&local_558);
          pcVar8 = (code *)snd_lib_error;
          if (iVar3 < 0) {
            uVar5 = snd_strerror();
            pcVar7 = "Unable to get buffer size for %s: %s";
            uVar6 = 0x216f;
            goto LAB_001607f4;
          }
        }
        else {
          iVar3 = snd_pcm_hw_params_get_buffer_size(auStack_260,&local_558);
          pcVar8 = (code *)snd_lib_error;
          if (iVar3 < 0) {
            uVar5 = snd_strerror(iVar3);
            pcVar7 = "Unable to get buffer size for %s: %s";
            uVar6 = 0x2178;
            goto LAB_001607f4;
          }
          iVar3 = snd_pcm_hw_params_get_buffer_time(auStack_260,&local_564,0);
          pcVar8 = (code *)snd_lib_error;
          if (iVar3 < 0) {
            uVar5 = snd_strerror();
            pcVar7 = "Unable to get buffer time (latency) for %s: %s";
            uVar6 = 0x217f;
            goto LAB_001607f4;
          }
          local_55c = local_564 >> 2;
          iVar3 = snd_pcm_hw_params_set_period_time_near(param_1,auStack_260,&local_55c,0);
          param_4 = local_55c;
          pcVar8 = (code *)snd_lib_error;
          if (iVar3 < 0) {
            uVar5 = snd_strerror();
            pcVar7 = "Unable to set period time %i for %s: %s";
            uVar6 = 0x2188;
            goto LAB_001608f4;
          }
          iVar3 = snd_pcm_hw_params_get_period_size(auStack_260,&local_550,0);
          pcVar8 = (code *)snd_lib_error;
          if (iVar3 < 0) {
            uVar5 = snd_strerror();
            pcVar7 = "Unable to get period size for %s: %s";
            uVar6 = 0x218f;
            goto LAB_001607f4;
          }
        }
        iVar3 = snd_pcm_hw_params(param_1,auStack_260);
        pcVar8 = (code *)snd_lib_error;
        if (iVar3 < 0) {
          uVar5 = snd_strerror();
          pcVar7 = "Unable to set hw params for %s: %s";
          uVar6 = 0x2197;
        }
        else {
          iVar3 = snd_pcm_sw_params_current(param_1,auStack_548);
          pcVar8 = (code *)snd_lib_error;
          if (iVar3 < 0) {
            uVar5 = snd_strerror();
            pcVar7 = "Unable to determine current swparams for %s: %s";
            uVar6 = 0x219f;
          }
          else {
            uVar1 = 0;
            if (local_550 != 0) {
              uVar1 = local_558 / local_550;
            }
            iVar3 = snd_pcm_sw_params_set_start_threshold(param_1,auStack_548,uVar1 * local_550);
            pcVar8 = (code *)snd_lib_error;
            if (iVar3 < 0) {
              uVar5 = snd_strerror();
              pcVar7 = "Unable to set start threshold mode for %s: %s";
              uVar6 = 0x21aa;
            }
            else {
              iVar3 = snd_pcm_sw_params_set_avail_min(param_1,auStack_548,local_550);
              pcVar8 = (code *)snd_lib_error;
              if (iVar3 < 0) {
                uVar5 = snd_strerror();
                pcVar7 = "Unable to set avail min for %s: %s";
                uVar6 = 0x21b4;
              }
              else {
                iVar3 = snd_pcm_sw_params(param_1,auStack_548);
                pcVar8 = (code *)snd_lib_error;
                if (-1 < iVar3) {
                  return 0;
                }
                uVar5 = snd_strerror();
                pcVar7 = "Unable to set sw params for %s: %s";
                uVar6 = 0x21bb;
              }
            }
          }
        }
      }
    }
  }
LAB_001607f4:
  (*pcVar8)("pcm.c",uVar6,"snd_pcm_set_params",0,pcVar7,uVar4,uVar5);
  return iVar3;
}

