// 功能：功能未能确认；可见对 snd_pcm_hw_params_any、snd_pcm_hw_params_set_access 的调用。
// rea decompile_all
// name: snd1_pcm_direct_initialize_slave
// address: 0x18dc2c
// body: available
// range: 0x18dc2c-0x18e5e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18e150 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd1_pcm_direct_initialize_slave(int *param_1,long param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  int local_2fc;
  undefined8 local_2f8;
  int local_2f0 [2];
  undefined1 auStack_2e8 [136];
  undefined1 auStack_260 [36];
  uint local_23c;
  uint local_238;
  undefined8 local_138;
  undefined4 local_130;
  undefined8 local_12c;
  undefined4 local_124;
  undefined8 local_120;
  undefined4 local_118;
  undefined8 local_108;
  undefined4 local_100;
  undefined8 local_fc;
  undefined4 local_f4;
  undefined8 local_f0;
  undefined4 local_e8;
  
  memset(auStack_260,0,0x260);
  memset(auStack_2e8,0,0x88);
  iVar7 = 0xb;
  do {
    iVar7 = iVar7 + -1;
    if (iVar7 == 0) {
      (*(code *)snd_lib_error)
                ("pcm_direct.c",0x47e,"snd1_pcm_direct_initialize_slave",0,
                 "unable to find a valid configuration for slave");
      return -0x16;
    }
    iVar6 = snd_pcm_hw_params_any(param_2,auStack_260);
    if (iVar6 < 0) {
      pcVar10 = "snd_pcm_hw_params_any failed";
      uVar8 = 0x483;
      goto LAB_0018dd38;
    }
    iVar6 = snd_pcm_hw_params_set_access(param_2,auStack_260,0);
    if ((iVar6 < 0) && (iVar6 = snd_pcm_hw_params_set_access(param_2,auStack_260,1), iVar6 < 0)) {
      pcVar10 = "slave plugin does not support mmap interleaved or mmap noninterleaved access";
      uVar8 = 0x48c;
      goto LAB_0018dd38;
    }
    if ((*param_3 == -1) || (iVar6 = snd_pcm_hw_params_set_format(param_2,auStack_260), iVar6 < 0))
    {
      lVar13 = 0;
      do {
        local_2f0[0] = (&DAT_001bc9b4)[lVar13];
        iVar6 = snd_pcm_hw_params_set_format(param_2,auStack_260);
        if (-1 < iVar6) goto LAB_0018de78;
        lVar13 = lVar13 + 1;
      } while (lVar13 != 7);
      if ((*param_1 == 0x16) ||
         (iVar6 = snd_pcm_hw_params_set_format_first(param_2,auStack_260,local_2f0), iVar6 < 0)) {
        pcVar10 = "requested or auto-format is not available";
        uVar8 = 0x4b1;
        goto LAB_0018dd38;
      }
LAB_0018de78:
      *param_3 = local_2f0[0];
    }
    iVar6 = snd_pcm_hw_params_set_channels_near(param_2,auStack_260,param_3 + 2);
    if (iVar6 < 0) {
      pcVar10 = "requested count of channels is not available";
      uVar8 = 0x4b9;
      goto LAB_0018dd38;
    }
    iVar6 = snd_pcm_hw_params_set_rate_near(param_2,auStack_260,param_3 + 1,0);
    if (iVar6 < 0) {
      pcVar10 = "requested rate is not available";
      uVar8 = 0x4bf;
      goto LAB_0018dd38;
    }
    if (param_3[4] < 1) {
      if (0 < *(long *)(param_3 + 8)) {
        iVar6 = snd_pcm_hw_params_set_buffer_size_near(param_2,auStack_260,param_3 + 8);
        if (iVar6 < 0) {
          pcVar10 = "unable to set buffer size";
          uVar8 = 0x4cf;
          goto LAB_0018dd38;
        }
        goto LAB_0018df70;
      }
      bVar5 = true;
    }
    else {
      iVar6 = snd_pcm_hw_params_set_buffer_time_near(param_2,auStack_260,param_3 + 4,0);
      if (iVar6 < 0) {
        pcVar10 = "unable to set buffer time";
        uVar8 = 0x4c8;
        goto LAB_0018dd38;
      }
LAB_0018df70:
      bVar5 = false;
    }
    if (param_3[3] < 1) {
      if ((0 < *(long *)(param_3 + 6)) &&
         (iVar6 = snd_pcm_hw_params_set_period_size_near(param_2,auStack_260,param_3 + 6,0),
         iVar6 < 0)) {
        pcVar10 = "unable to set period_size";
        uVar8 = 0x4e2;
        goto LAB_0018dd38;
      }
    }
    else {
      iVar6 = snd_pcm_hw_params_set_period_time_near(param_2,auStack_260,param_3 + 3,0);
      if (iVar6 < 0) {
        pcVar10 = "unable to set period_time";
        uVar8 = 0x4da;
        goto LAB_0018dd38;
      }
    }
    if ((!bVar5) || (iVar2 = param_3[10], iVar2 == 0)) {
LAB_0018e0e4:
      iVar6 = snd_pcm_hw_params(param_2,auStack_260);
      if (iVar6 < 0) {
        pcVar10 = "unable to install hw params";
        uVar8 = 0x4ff;
        goto LAB_0018dd38;
      }
      iVar7 = FUN_0018bf2c(&local_23c);
      if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("!snd_mask_empty(mask)","mask_inline.h",0x11a,"snd_mask_value");
      }
      if (local_23c == 0) {
        iVar6 = 0;
        if (local_238 != 0) {
          iVar7 = 1;
          goto LAB_0018e16c;
        }
      }
      else {
        iVar7 = 0;
        local_238 = local_23c;
LAB_0018e16c:
        uVar4 = (local_238 & 0xaaaaaaaa) >> 1 | (local_238 & 0x55555555) << 1;
        uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
        uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
        uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
        iVar6 = (int)LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10);
        if (local_238 == 0) {
          iVar6 = -1;
        }
        iVar6 = iVar6 + iVar7 * 0x20;
      }
      lVar13 = *(long *)(param_1 + 8);
      *(int *)(lVar13 + 0x10c) = iVar6;
      *(undefined8 *)(lVar13 + 0x110) = local_138;
      *(undefined4 *)(lVar13 + 0x118) = local_130;
      *(undefined8 *)(lVar13 + 0x11c) = local_f0;
      *(undefined4 *)(lVar13 + 0x124) = local_e8;
      *(undefined8 *)(lVar13 + 0x128) = local_fc;
      *(undefined4 *)(lVar13 + 0x130) = local_f4;
      *(undefined8 *)(lVar13 + 0x134) = local_120;
      *(undefined4 *)(lVar13 + 0x13c) = local_118;
      *(undefined8 *)(lVar13 + 0x140) = local_12c;
      *(undefined4 *)(lVar13 + 0x148) = local_124;
      *(undefined8 *)(lVar13 + 0x14c) = local_108;
      *(undefined4 *)(lVar13 + 0x154) = local_100;
      iVar6 = snd_pcm_sw_params_current(param_2,auStack_2e8);
      if (iVar6 < 0) {
        pcVar10 = "unable to get current sw_params";
        uVar8 = 0x517;
      }
      else {
        iVar6 = snd_pcm_sw_params_get_boundary(auStack_2e8,&local_2f8);
        if (iVar6 < 0) {
          pcVar10 = "unable to get boundary";
          uVar8 = 0x51d;
        }
        else {
          iVar6 = snd_pcm_sw_params_set_stop_threshold(param_2,auStack_2e8,local_2f8);
          if (iVar6 < 0) {
            pcVar10 = "unable to set stop threshold";
            uVar8 = 0x522;
          }
          else {
            iVar6 = snd_pcm_sw_params_set_tstamp_mode(param_2,auStack_2e8,1);
            if (iVar6 < 0) {
              pcVar10 = "unable to tstamp mode MMAP";
              uVar8 = 0x52d;
            }
            else {
              if (*param_1 == 0x16 || *param_1 == 0x19) {
                iVar6 = snd_pcm_sw_params_set_silence_threshold(param_2,auStack_2e8,0);
                if (iVar6 < 0) {
                  pcVar10 = "unable to set silence threshold";
                  uVar8 = 0x537;
                  goto LAB_0018dd38;
                }
                iVar6 = snd_pcm_sw_params_set_silence_size(param_2,auStack_2e8,local_2f8);
                if (iVar6 < 0) {
                  pcVar10 = "unable to set silence threshold (please upgrade to 0.9.0rc8+ driver)";
                  uVar8 = 0x53c;
                  goto LAB_0018dd38;
                }
              }
              iVar6 = snd_pcm_sw_params(param_2,auStack_2e8);
              if (iVar6 < 0) {
                pcVar10 = "unable to install sw params (please upgrade to 0.9.0rc8+ driver)";
                uVar8 = 0x544;
              }
              else {
                if (*param_1 == 0x19) {
                  uVar8 = FUN_0018bf5c(param_2);
                  snd_pcm_areas_silence
                            (uVar8,0,*(undefined4 *)(param_2 + 0x40),*(undefined8 *)(param_2 + 200),
                             *(undefined4 *)(param_2 + 0x38));
                }
                iVar6 = snd_pcm_start(param_2);
                if (iVar6 < 0) {
                  pcVar10 = "unable to start PCM stream";
                  uVar8 = 0x551;
                }
                else {
                  iVar7 = snd_pcm_poll_descriptors_count(param_2);
                  if (iVar7 == 1) {
                    snd_pcm_poll_descriptors(param_2,local_2f0,1);
                    uVar4 = *(uint *)(param_2 + 0xa8);
                    uVar9 = *(undefined8 *)(param_2 + 0x48);
                    uVar8 = *(undefined8 *)(param_2 + 0x54);
                    param_1[0x2d] = local_2f0[0];
                    lVar13 = *(long *)(param_1 + 8);
                    *(uint *)(param_2 + 0xa8) = uVar4 & 0xfff7ffff;
                    *(undefined4 *)(lVar13 + 0x158) = *(undefined4 *)(param_2 + 0x34);
                    *(undefined4 *)(lVar13 + 0x15c) = *(undefined4 *)(param_2 + 0x38);
                    *(undefined4 *)(lVar13 + 0x160) = *(undefined4 *)(param_2 + 0x3c);
                    *(undefined4 *)(lVar13 + 0x164) = *(undefined4 *)(param_2 + 0x40);
                    *(undefined4 *)(lVar13 + 0x168) = *(undefined4 *)(param_2 + 0x44);
                    *(undefined4 *)(lVar13 + 0x170) = *(undefined4 *)(param_2 + 0x50);
                    *(int *)(lVar13 + 0x16c) = (int)uVar9;
                    *(undefined8 *)(lVar13 + 0x174) = uVar8;
                    uVar1 = *(undefined4 *)(param_2 + 0x5c);
                    *(undefined4 *)(lVar13 + 0x180) = *(undefined4 *)(param_2 + 0x60);
                    *(undefined4 *)(lVar13 + 0x184) = *(undefined4 *)(param_2 + 100);
                    *(undefined4 *)(lVar13 + 0x188) = *(undefined4 *)(param_2 + 0x68);
                    uVar8 = *(undefined8 *)(param_2 + 0x70);
                    *(undefined4 *)(lVar13 + 0x17c) = uVar1;
                    *(int *)(lVar13 + 400) = (int)uVar8;
                    *(int *)(lVar13 + 0x194) = (int)*(undefined8 *)(param_2 + 0x80);
                    uVar1 = *(undefined4 *)(param_2 + 0xac);
                    uVar12 = *(undefined8 *)(param_2 + 0xd0);
                    *(int *)(lVar13 + 0x198) = (int)*(undefined8 *)(param_2 + 0x88);
                    *(int *)(lVar13 + 0x19c) = (int)*(undefined8 *)(param_2 + 0x90);
                    *(int *)(lVar13 + 0x1a0) = (int)*(undefined8 *)(param_2 + 0x98);
                    uVar8 = *(undefined8 *)(param_2 + 0xa0);
                    *(undefined4 *)(lVar13 + 0x1b4) = uVar1;
                    *(undefined4 *)(lVar13 + 0x1b8) = *(undefined4 *)(param_2 + 0xb0);
                    *(undefined4 *)(lVar13 + 0x1bc) = *(undefined4 *)(param_2 + 0xb4);
                    *(undefined4 *)(lVar13 + 0x1c0) = *(undefined4 *)(param_2 + 0xb8);
                    *(int *)(lVar13 + 0x1c4) = (int)*(undefined8 *)(param_2 + 0xc0);
                    uVar11 = *(undefined8 *)(param_2 + 200);
                    *(undefined8 *)(lVar13 + 0x1a8) = uVar8;
                    *(int *)(lVar13 + 0x1c8) = (int)uVar11;
                    *(undefined8 *)(lVar13 + 0x1cc) = uVar12;
                    uVar1 = *(undefined4 *)(param_2 + 0xd8);
                    *(undefined4 *)(lVar13 + 0x1d8) = *(undefined4 *)(param_2 + 0xdc);
                    uVar3 = *(undefined4 *)(param_2 + 0xe0);
                    *(uint *)(lVar13 + 0x1b0) = uVar4 & 0xfff3ffff;
                    *(undefined4 *)(lVar13 + 0x1d4) = uVar1;
                    *(undefined4 *)(lVar13 + 0x1dc) = uVar3;
                    *(undefined8 *)(param_1 + 0x18) = uVar9;
                    *(undefined8 *)(param_1 + 0x1a) = uVar11;
                    *(undefined8 *)(param_1 + 0x1c) = uVar8;
                    local_2fc = 0;
                    *(byte *)(param_2 + 0x170) = *(byte *)(param_2 + 0x170) | 4;
                    ioctl(*(int *)(param_2 + 0x2c),0x80044100,&local_2fc);
                    if (local_2fc < 0x20008) {
                      *(undefined4 *)(*(long *)(param_1 + 8) + 0x108) = 1;
                    }
                    return 0;
                  }
                  pcVar10 = "unable to use hardware pcm with fd more than one!!!";
                  uVar8 = 0x556;
                }
              }
            }
          }
        }
      }
LAB_0018dd38:
      (*(code *)snd_lib_error)("pcm_direct.c",uVar8,"snd1_pcm_direct_initialize_slave",0,pcVar10);
      return iVar6;
    }
    iVar6 = snd_pcm_hw_params_set_periods_near(param_2,auStack_260,param_3 + 10,0);
    if (iVar6 < 0) {
      pcVar10 = "unable to set requested periods";
      uVar8 = 0x4ec;
      goto LAB_0018dd38;
    }
    if (param_3[10] != 1) goto LAB_0018e0e4;
    param_3[10] = iVar2;
    if (param_3[3] < 1) {
      if (*(long *)(param_3 + 6) < 1) {
        pcVar10 = "unable to use stream with periods == 1";
        uVar8 = 0x4f8;
        goto LAB_0018dd38;
      }
      *(long *)(param_3 + 6) = *(long *)(param_3 + 6) >> 1;
    }
    else {
      param_3[3] = param_3[3] >> 1;
    }
  } while( true );
}

