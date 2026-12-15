// 功能：功能未能确认；可见对 snd_pcm_hw_params_sizeof、snd_pcm_sw_params_sizeof 的调用。
// rea decompile_all
// name: FUN_004049a4
// address: 0x4049a4
// body: available
// range: 0x4049a4-0x40556f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb4c835c8d93c0163b342aca6be3c9107606bd5d85f7ac4fc39e7e6b1188ce82
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x404b70 to 0x40a374 FUN_0040a374 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x404ce0 to 0x403ea0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004049a4(void)

{
  FILE *pFVar1;
  uint *__s2;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint param6;
  long lVar6;
  size_t sVar7;
  long lVar8;
  char *pcVar9;
  long lVar10;
  ulong uVar11;
  uint *__s1;
  ulong uVar12;
  uint uVar13;
  undefined8 uVar14;
  void *pvVar15;
  double dVar16;
  double dVar17;
  undefined1 auStack_210 [128];
  ulong local_118;
  long local_110;
  undefined8 local_108;
  ulong local_100 [32];
  
  lVar6 = snd_pcm_hw_params_sizeof();
  lVar6 = -(lVar6 + 0x1eU & 0xfffffffffffffff0);
  sVar7 = snd_pcm_hw_params_sizeof();
  memset(auStack_210 + lVar6 + 0x80,0,sVar7);
  lVar8 = snd_pcm_sw_params_sizeof();
  lVar8 = -(lVar8 + 0x1eU & 0xfffffffffffffff0);
  puVar2 = auStack_210 + lVar8 + lVar6 + 0x80;
  sVar7 = snd_pcm_sw_params_sizeof();
  memset(auStack_210 + lVar8 + lVar6 + 0x80,0,sVar7);
  iVar3 = snd_pcm_hw_params_any(DAT_0041f5c0,auStack_210 + lVar6 + 0x80);
  pFVar1 = stderr;
  if (iVar3 < 0) {
    fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"set_params",0x51e);
    pcVar9 = "Broken configuration for this PCM: no configurations available";
LAB_00404a60:
    fputs(pcVar9,stderr);
  }
  else {
    if (DAT_0041f628 != 0) {
      pcVar9 = (char *)snd_pcm_name(DAT_0041f5c0);
      fprintf(pFVar1,"HW Params of device \"%s\":\n",pcVar9);
      fputs("--------------------\n",stderr);
      snd_pcm_hw_params_dump(auStack_210 + lVar6 + 0x80,DAT_0041f630);
      fputs("--------------------\n",stderr);
    }
    if (DAT_0041f638 == 0) {
      if (DAT_0041f548 == 0) {
        uVar14 = 4;
      }
      else {
        uVar14 = 3;
      }
      iVar3 = snd_pcm_hw_params_set_access(DAT_0041f5c0,auStack_210 + lVar6 + 0x80,uVar14);
    }
    else {
      lVar10 = snd_pcm_access_mask_sizeof();
      lVar10 = -(lVar10 + 0x1eU & 0xfffffffffffffff0);
      puVar2 = auStack_210 + lVar10 + lVar8 + lVar6 + 0x80;
      snd_pcm_access_mask_none(auStack_210 + lVar10 + lVar8 + lVar6 + 0x80);
      snd_pcm_access_mask_set(auStack_210 + lVar10 + lVar8 + lVar6 + 0x80,0);
      snd_pcm_access_mask_set(auStack_210 + lVar10 + lVar8 + lVar6 + 0x80,1);
      snd_pcm_access_mask_set(auStack_210 + lVar10 + lVar8 + lVar6 + 0x80,2);
      iVar3 = snd_pcm_hw_params_set_access_mask
                        (DAT_0041f5c0,auStack_210 + lVar6 + 0x80,
                         auStack_210 + lVar10 + lVar8 + lVar6 + 0x80);
    }
    if (iVar3 < 0) {
      fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"set_params",0x536);
      fputs("Access type not available",stderr);
    }
    else {
      iVar3 = snd_pcm_hw_params_set_format(DAT_0041f5c0,auStack_210 + lVar6 + 0x80,DAT_0041f5ac);
      if (iVar3 < 0) {
        fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"set_params",0x53b);
        iVar3 = 0;
        fputs("Sample format non available",stderr);
        _IO_putc(10,stderr);
        fputs("Available formats:\n",stderr);
        do {
          iVar4 = snd_pcm_hw_params_test_format(DAT_0041f5c0,auStack_210 + lVar6 + 0x80,iVar3);
          pFVar1 = stderr;
          if (iVar4 == 0) {
            pcVar9 = (char *)snd_pcm_format_name(iVar3);
            fprintf(pFVar1,"- %s\n",pcVar9);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != 0x35);
        goto LAB_00404b6c;
      }
      iVar3 = snd_pcm_hw_params_set_channels(DAT_0041f5c0,auStack_210 + lVar6 + 0x80,DAT_0041f5b0);
      uVar13 = DAT_0041f5b4;
      if (iVar3 < 0) {
        fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"set_params",0x541);
        pcVar9 = "Channels count non available";
        goto LAB_00404a60;
      }
      iVar3 = snd_pcm_hw_params_set_rate_near
                        (DAT_0041f5c0,auStack_210 + lVar6 + 0x80,&DAT_0041f5b4,0);
      if (iVar3 < 0) {
        uVar13 = 0x54b;
        goto LAB_00404cd0;
      }
      dVar16 = (double)uVar13;
      if (((dVar16 * 1.05 < (double)DAT_0041f5b4) || ((double)DAT_0041f5b4 < dVar16 * 0.95)) &&
         (DAT_0041f63c == 0)) {
        lVar10 = snd_pcm_name(DAT_0041f5c0);
        fprintf(stderr,"Warning: rate is not accurate (requested = %iHz, got = %iHz)\n",uVar13,
                DAT_0041f5b4);
        if (lVar10 == 0) {
LAB_00404d58:
          local_100[0] = local_100[0] & 0xffffffffffffff00;
        }
        else {
          pcVar9 = (char *)snd_pcm_name(DAT_0041f5c0);
          pcVar9 = strchr(pcVar9,0x3a);
          if (pcVar9 != (char *)0x0) goto LAB_00404d58;
          pcVar9 = (char *)snd_pcm_name(DAT_0041f5c0);
          snprintf((char *)local_100,0x40,"(-Dplug:%s)",pcVar9);
        }
        fprintf(stderr,"         please, try the plug plugin %s\n",(char *)local_100);
      }
      uVar13 = DAT_0041f5b4;
      if ((DAT_0041f640 == 0) && (DAT_0041f5c8 == 0)) {
        iVar3 = snd_pcm_hw_params_get_buffer_time_max(auStack_210 + lVar6 + 0x80,&DAT_0041f640,0);
        if (iVar3 < 0) {
          uVar13 = 0x55e;
          goto LAB_00404cd0;
        }
        if (500000 < DAT_0041f640) {
          DAT_0041f640 = 500000;
        }
      }
      if ((DAT_0041f644 == 0) && (DAT_0041f648 == 0)) {
        if (DAT_0041f640 == 0) {
          DAT_0041f648 = DAT_0041f5c8 >> 2;
        }
        else {
          DAT_0041f644 = DAT_0041f640 >> 2;
        }
      }
      if (DAT_0041f644 == 0) {
        iVar3 = snd_pcm_hw_params_set_period_size_near
                          (DAT_0041f5c0,auStack_210 + lVar6 + 0x80,&DAT_0041f648,0);
      }
      else {
        iVar3 = snd_pcm_hw_params_set_period_time_near
                          (DAT_0041f5c0,auStack_210 + lVar6 + 0x80,&DAT_0041f644);
      }
      if (iVar3 < 0) {
        uVar13 = 0x56e;
LAB_00404cd0:
                    /* WARNING: Subroutine does not return */
        __assert_fail("err >= 0","aplay.c",uVar13,"set_params");
      }
      if (DAT_0041f640 == 0) {
        iVar3 = snd_pcm_hw_params_set_buffer_size_near
                          (DAT_0041f5c0,auStack_210 + lVar6 + 0x80,&DAT_0041f5c8);
      }
      else {
        iVar3 = snd_pcm_hw_params_set_buffer_time_near
                          (DAT_0041f5c0,auStack_210 + lVar6 + 0x80,&DAT_0041f640,0);
      }
      if (iVar3 < 0) {
        uVar13 = 0x576;
        goto LAB_00404cd0;
      }
      DAT_0041f650 = snd_pcm_hw_params_is_monotonic(auStack_210 + lVar6 + 0x80);
      DAT_0041f654 = snd_pcm_hw_params_can_pause(auStack_210 + lVar6 + 0x80);
      iVar3 = snd_pcm_hw_params(DAT_0041f5c0,auStack_210 + lVar6 + 0x80);
      if (iVar3 < 0) {
        fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"set_params",0x57b);
        fputs("Unable to install hw params:",stderr);
        _IO_putc(10,stderr);
        snd_pcm_hw_params_dump(auStack_210 + lVar6 + 0x80,DAT_0041f630);
        goto LAB_00404b6c;
      }
      snd_pcm_hw_params_get_period_size(auStack_210 + lVar6 + 0x80,&DAT_0041f658,0);
      snd_pcm_hw_params_get_buffer_size(auStack_210 + lVar6 + 0x80,&local_118);
      if (DAT_0041f658 == local_118) {
        fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"set_params",0x583);
        fprintf(stderr,"Can\'t use period equal to buffer size (%lu == %lu)",DAT_0041f658,local_118)
        ;
      }
      else {
        snd_pcm_sw_params_current(DAT_0041f5c0,auStack_210 + lVar8 + lVar6 + 0x80);
        dVar16 = (double)uVar13;
        if (DAT_0041f54c < 0) {
          uVar11 = DAT_0041f658;
        }
        else {
          uVar11 = (ulong)((dVar16 * (double)DAT_0041f54c) / 1000000.0);
        }
        snd_pcm_sw_params_set_avail_min(DAT_0041f5c0,auStack_210 + lVar8 + lVar6 + 0x80,uVar11);
        dVar17 = (dVar16 * (double)DAT_0041f660) / 1000000.0;
        if (DAT_0041f660 < 1) {
          dVar17 = dVar17 + (double)local_118;
        }
        uVar11 = (ulong)dVar17;
        if (uVar11 == 0) {
          uVar11 = 1;
        }
        if (local_118 < uVar11) {
          uVar11 = local_118;
        }
        iVar3 = snd_pcm_sw_params_set_start_threshold
                          (DAT_0041f5c0,auStack_210 + lVar8 + lVar6 + 0x80,uVar11);
        if (iVar3 < 0) {
          uVar13 = 0x598;
          goto LAB_00404cd0;
        }
        dVar16 = ((double)DAT_0041f664 * dVar16) / 1000000.0;
        if (DAT_0041f664 < 1) {
          dVar16 = (double)local_118 + dVar16;
        }
        iVar3 = snd_pcm_sw_params_set_stop_threshold
                          (DAT_0041f5c0,auStack_210 + lVar8 + lVar6 + 0x80,(long)dVar16);
        if (iVar3 < 0) {
          uVar13 = 0x59e;
          goto LAB_00404cd0;
        }
        iVar3 = snd_pcm_sw_params(DAT_0041f5c0,auStack_210 + lVar8 + lVar6 + 0x80);
        __s2 = DAT_0041f668;
        if (iVar3 < 0) {
          fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"set_params",0x5a1);
          fputs("unable to install sw params:",stderr);
          _IO_putc(10,stderr);
          snd_pcm_sw_params_dump(auStack_210 + lVar8 + lVar6 + 0x80,DAT_0041f630);
          goto LAB_00404b6c;
        }
        uVar11 = (ulong)DAT_0041f5b0;
        lVar6 = -(uVar11 + 0xf & 0x1fffffff0);
        if (DAT_0041f668 != (uint *)0x0) {
          if (DAT_0041f5b0 != *DAT_0041f668) {
            fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"setup_chmap",0x4da);
            pcVar9 = "Channel numbers don\'t match between hw_params and channel map";
LAB_00405228:
            fputs(pcVar9,stderr);
            _IO_putc(10,stderr);
            goto LAB_00404b6c;
          }
          iVar3 = snd_pcm_set_chmap(DAT_0041f5c0,DAT_0041f668);
          if (iVar3 != 0) {
            __s1 = (uint *)snd_pcm_get_chmap(DAT_0041f5c0);
            if (__s1 == (uint *)0x0) {
              fputs("Warning: unable to get channel map\n",stderr);
            }
            else {
              if ((*__s1 != *__s2) ||
                 (iVar3 = memcmp(__s1,__s2,(ulong)((*__s1 + 1) * 4)), iVar3 != 0)) {
                pvVar15 = calloc((ulong)DAT_0041f5b0,4);
                DAT_0041f670 = pvVar15;
                if (pvVar15 == (void *)0x0) {
                  fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"setup_chmap",0x4f0);
                  pcVar9 = "not enough memory";
                  goto LAB_00405228;
                }
                memset(puVar2 + lVar6,0,uVar11);
                for (uVar13 = 0; uVar13 < *__s1; uVar13 = uVar13 + 1) {
                  uVar11 = (ulong)uVar13;
                  if (__s2[uVar11 + 1] == __s1[uVar11 + 1]) {
                    puVar2[uVar11 + lVar6] = 1;
                    *(uint *)((long)pvVar15 + uVar11 * 4) = uVar13;
                  }
                  else {
                    uVar12 = 0;
                    while( true ) {
                      uVar5 = (uint)uVar12;
                      if (*__s1 <= uVar5) break;
                      if ((puVar2[uVar12 + lVar6] == '\0') && (__s2[uVar11 + 1] == __s1[uVar12 + 1])
                         ) {
                        puVar2[(uVar12 & 0xffffffff) + lVar6] = 1;
                        *(uint *)((long)pvVar15 + uVar11 * 4) = uVar5;
                        break;
                      }
                      uVar12 = uVar12 + 1;
                    }
                    if (*__s1 <= uVar5) {
                      fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"setup_chmap",0x504);
                      fprintf(stderr,"Channel %d doesn\'t match with hw_parmas",uVar13);
                      _IO_putc(10,stderr);
                      snd_pcm_chmap_print(__s1,0x100,local_100);
                      fprintf(stderr,"hardware chmap = %s\n",(char *)local_100);
                      goto LAB_00404b6c;
                    }
                  }
                }
              }
              free(__s1);
            }
          }
        }
        if (DAT_0041f618 != 0) {
          snd_pcm_dump(DAT_0041f5c0,DAT_0041f630);
        }
        iVar3 = snd_pcm_format_physical_width(DAT_0041f5ac);
        DAT_0041f678 = (long)iVar3;
        iVar3 = snd_pcm_format_width(DAT_0041f5ac);
        DAT_0041f680 = (long)iVar3;
        DAT_0041f688 = (ulong)DAT_0041f5b0 * DAT_0041f678;
        DAT_0041f690 = DAT_0041f688 * DAT_0041f658 >> 3;
        DAT_0041f698 = realloc(DAT_0041f698,DAT_0041f690);
        if (DAT_0041f698 == (void *)0x0) {
          fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"set_params",0x5b2);
          pcVar9 = "not enough memory";
          goto LAB_00404a60;
        }
        if ((DAT_0041f6a0 == 2) &&
           (((DAT_0041f5b0 != 2 || (DAT_0041f548 == 0)) || (2 < DAT_0041f618)))) {
          DAT_0041f6a0 = 1;
        }
        if ((DAT_0041f638 == 0) || (DAT_0041f618 == 0)) {
          DAT_0041f5c8 = local_118;
          return;
        }
        lVar6 = 0;
        local_100[0] = DAT_0041f658;
        iVar3 = snd_pcm_mmap_begin(DAT_0041f5c0,&local_110,&local_108);
        if (-1 < iVar3) {
          for (; pFVar1 = stderr, (uint)lVar6 < DAT_0041f5b0; lVar6 = lVar6 + 1) {
            lVar8 = local_110 + lVar6 * 0x10;
            pvVar15 = *(void **)(local_110 + lVar6 * 0x10);
            uVar13 = *(uint *)(lVar8 + 8);
            uVar5 = *(uint *)(lVar8 + 0xc);
            param6 = snd_pcm_format_physical_width(DAT_0041f5ac);
            fprintf(pFVar1,"mmap_area[%i] = %p,%u,%u (%u)\n",(uint)lVar6,pvVar15,uVar13,uVar5,param6
                   );
          }
          snd_pcm_mmap_commit(DAT_0041f5c0,local_108,0);
          DAT_0041f5c8 = local_118;
          return;
        }
        fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"set_params",0x5c4);
        pFVar1 = stderr;
        pcVar9 = (char *)snd_strerror(iVar3);
        fprintf(pFVar1,"snd_pcm_mmap_begin problem: %s",pcVar9);
      }
    }
  }
  _IO_putc(10,stderr);
LAB_00404b6c:
                    /* WARNING: Subroutine does not return */
  FUN_0040a374(1);
}

