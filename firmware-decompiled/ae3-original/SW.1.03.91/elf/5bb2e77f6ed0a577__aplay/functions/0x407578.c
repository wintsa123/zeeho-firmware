// 功能：功能未能确认；可见对 realloc、memmove 的调用。
// rea decompile_all
// name: FUN_00407578
// address: 0x407578
// body: available
// range: 0x407578-0x407dbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb4c835c8d93c0163b342aca6be3c9107606bd5d85f7ac4fc39e7e6b1188ce82
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x407694 to 0x40a374 FUN_0040a374 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00407578(undefined8 param_1,int *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  FILE *param0;
  int *__dest;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort *__dest_00;
  char *pcVar6;
  undefined8 uVar7;
  uint uVar8;
  ulong uVar9;
  size_t sVar10;
  ulong uVar11;
  size_t local_8;
  
  iVar3 = FUN_00405bb0(param_2,0xc);
  __dest = DAT_0041f698;
  uVar2 = DAT_0041f528;
  if (iVar3 < 0) {
    return 0xffffffff;
  }
  local_8 = (size_t)*param_2;
  if (local_8 < 0xc) {
    return 0xffffffff;
  }
  if (*DAT_0041f698 == 0x46464952) {
    iVar3 = 0;
  }
  else {
    if (*DAT_0041f698 != 0x58464952) {
      return 0xffffffff;
    }
    iVar3 = 1;
  }
  if (DAT_0041f698[2] != 0x45564157) {
    return 0xffffffff;
  }
  sVar10 = local_8 - 0xc;
  if (sVar10 == 0) {
    uVar11 = 0;
    __dest_00 = (ushort *)0x0;
LAB_004076b0:
    local_8 = sVar10;
    while( true ) {
      if (uVar11 < 8) {
        __dest_00 = realloc(__dest_00,8);
        if (__dest_00 == (ushort *)0x0) {
          iVar3 = 0x3f4;
          goto LAB_00407654;
        }
        uVar11 = 8;
      }
      FUN_00405edc(uVar2,__dest_00,&local_8,8,0x3f5);
      iVar4 = *(int *)__dest_00;
      uVar8 = *(uint *)(__dest_00 + 2);
      uVar5 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
      uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
      if (iVar3 == 0) {
        uVar5 = uVar8;
      }
      uVar5 = uVar5 + 1 & 0xfffffffe;
      sVar10 = local_8 - 8;
      if (7 < local_8 && sVar10 != 0) {
        memmove(__dest_00,__dest_00 + 4,sVar10);
      }
      uVar9 = (ulong)uVar5;
      local_8 = sVar10;
      if (iVar4 == 0x20746d66) break;
      if (uVar11 < uVar9) {
        __dest_00 = realloc(__dest_00,uVar9);
        if (__dest_00 == (ushort *)0x0) {
          iVar3 = 0x3ff;
          goto LAB_00407654;
        }
        uVar11 = uVar9;
      }
      FUN_00405edc(uVar2,__dest_00,&local_8,uVar9,0x400);
      sVar10 = local_8 - uVar9;
      if (uVar9 < local_8) {
        memmove(__dest_00,(void *)((long)__dest_00 + uVar9),sVar10);
      }
      local_8 = sVar10;
    }
    if (uVar5 < 0x10) {
      fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"test_wavefile",0x408);
      pcVar6 = "unknown length of \'fmt \' chunk (read %u, should be %u at least)";
      uVar7 = 0x10;
LAB_00407814:
      fprintf(stderr,pcVar6,(ulong)uVar5,uVar7);
      goto LAB_00407688;
    }
    if ((uVar11 < uVar9) &&
       (__dest_00 = realloc(__dest_00,uVar9), uVar11 = uVar9, __dest_00 == (ushort *)0x0)) {
      iVar3 = 0x40b;
      goto LAB_00407654;
    }
    FUN_00405edc(uVar2,__dest_00,&local_8,uVar9,0x40c);
    if (iVar3 == 0) {
      uVar8 = (uint)*__dest_00;
    }
    else {
      uVar8 = (uint)(*__dest_00 >> 8) | (*__dest_00 & 0xff00ff) << 8;
    }
    if (uVar8 != 0xfffe) {
LAB_00407930:
      param0 = stderr;
      if ((uVar8 & 0xfffffffd) == 1) {
        uVar1 = __dest_00[1];
        uVar5 = (uint)uVar1;
        if (iVar3 == 0) {
          if (uVar5 != 0) {
            uVar1 = __dest_00[7];
            DAT_0041f5b0 = uVar5;
            if (uVar1 == 0x10) {
              iVar4 = 2;
              goto LAB_00407b78;
            }
            if (uVar1 < 0x11) {
              if (uVar1 == 8) goto LAB_00407a38;
            }
            else {
              if (uVar1 == 0x18) goto LAB_00407bd0;
              if (uVar1 == 0x20) goto LAB_00407d94;
            }
            fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"test_wavefile",0x46a);
            uVar5 = (uint)__dest_00[7];
            goto LAB_00407d6c;
          }
        }
        else {
          uVar5 = (uint)(uVar1 >> 8) | (uVar1 & 0xff00ff) << 8;
          if (uVar5 != 0) {
            uVar1 = __dest_00[7] >> 8 | __dest_00[7] << 8;
            DAT_0041f5b0 = uVar5;
            if (uVar1 == 0x10) {
              iVar4 = 3;
LAB_00407b78:
              if ((DAT_0041f5ac != 1) && (DAT_0041f5ac != iVar4)) {
                pcVar6 = (char *)snd_pcm_format_name(iVar4);
                fprintf(param0,"Warning: format is changed to %s\n",pcVar6);
              }
              DAT_0041f5ac = iVar4;
LAB_00407a68:
              DAT_0041f5b4 = *(uint *)(__dest_00 + 2);
              if (iVar3 != 0) {
                uVar5 = (DAT_0041f5b4 & 0xff00ff00) >> 8 | (DAT_0041f5b4 & 0xff00ff) << 8;
                DAT_0041f5b4 = uVar5 >> 0x10 | uVar5 << 0x10;
              }
              sVar10 = local_8 - uVar9;
              if (uVar9 < local_8) {
                memmove(__dest_00,(void *)((long)__dest_00 + uVar9),sVar10);
              }
              local_8 = sVar10;
              do {
                FUN_00405edc(uVar2,__dest_00,&local_8,8,0x477);
                iVar4 = *(int *)__dest_00;
                uVar8 = *(uint *)(__dest_00 + 2);
                uVar5 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
                uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
                if (iVar3 == 0) {
                  uVar5 = uVar8;
                }
                sVar10 = local_8 - 8;
                if (7 < local_8 && sVar10 != 0) {
                  memmove(__dest_00,__dest_00 + 4,sVar10);
                }
                local_8 = sVar10;
                if (iVar4 == 0x61746164) {
                  if (((long)(ulong)uVar5 < (long)DAT_0041f530) && (uVar5 < 0x7ffffffe)) {
                    DAT_0041f530 = (ulong)uVar5;
                  }
                  if (sVar10 != 0) {
                    memcpy(__dest,__dest_00,sVar10);
                  }
                  free(__dest_00);
                  if ((long)sVar10 < 0) {
                    return 0xffffffff;
                  }
                  DAT_0041f530 = FUN_00404730();
                  FUN_004071a0(DAT_0041f528,sVar10,DAT_0041f530,2,param_1);
                  return 0;
                }
                uVar9 = (ulong)(uVar5 + 1) & 0xfffffffe;
                if (uVar11 < uVar9) {
                  __dest_00 = realloc(__dest_00,uVar9);
                  if (__dest_00 == (ushort *)0x0) {
                    iVar3 = 0x487;
                    goto LAB_00407654;
                  }
                  uVar11 = uVar9;
                }
                FUN_00405edc(uVar2,__dest_00,&local_8,uVar9,0x488);
                sVar10 = local_8 - uVar9;
                if (uVar9 < local_8) {
                  memmove(__dest_00,(void *)((long)__dest_00 + uVar9),sVar10);
                }
                local_8 = sVar10;
              } while( true );
            }
            if (uVar1 < 0x11) {
              if (uVar1 == 8) {
LAB_00407a38:
                if (DAT_0041f5ac != 1) {
                  fputs("Warning: format is changed to U8\n",stderr);
                }
                DAT_0041f5ac = 1;
                goto LAB_00407a68;
              }
            }
            else {
              if (uVar1 == 0x18) {
LAB_00407bd0:
                uVar1 = __dest_00[6];
                uVar5 = (uint)(uVar1 >> 8) | (uVar1 & 0xff00ff) << 8;
                if (iVar3 == 0) {
                  uVar5 = (uint)uVar1;
                }
                uVar8 = 0;
                if (DAT_0041f5b0 != 0) {
                  uVar8 = uVar5 / DAT_0041f5b0;
                }
                if (uVar8 == 3) {
                  iVar4 = iVar3 + 0x20;
                }
                else {
                  if (uVar8 != 4) {
                    fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"test_wavefile",0x455);
                    if (iVar3 == 0) {
                      uVar5 = (uint)__dest_00[7];
                      uVar8 = (uint)__dest_00[6];
                    }
                    else {
                      uVar5 = (uint)(__dest_00[7] >> 8) | (__dest_00[7] & 0xff00ff) << 8;
                      uVar8 = (uint)(__dest_00[6] >> 8) | (__dest_00[6] & 0xff00ff) << 8;
                    }
                    fprintf(stderr,
                            " can\'t play WAVE-files with sample %d bits in %d bytes wide (%d channels)"
                            ,uVar5,uVar8,DAT_0041f5b0);
                    goto LAB_00407688;
                  }
                  iVar4 = iVar3 + 6;
                }
                goto LAB_00407b78;
              }
              if (uVar1 == 0x20) {
LAB_00407d94:
                if (uVar8 == 1) {
                  DAT_0041f5ac = iVar3 + 10;
                }
                else {
                  if (uVar8 != 3) goto LAB_00407a68;
                  DAT_0041f5ac = iVar3 + 0xe;
                }
                goto LAB_00407a68;
              }
            }
            fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"test_wavefile",0x46a);
            uVar5 = (uint)(__dest_00[7] >> 8) | (__dest_00[7] & 0xff00ff) << 8;
LAB_00407d6c:
            fprintf(stderr," can\'t play WAVE-files with sample %d bits wide",uVar5);
            goto LAB_00407688;
          }
        }
        fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"test_wavefile",0x423);
        pcVar6 = "can\'t play WAVE-files with %d tracks";
        uVar11 = 0;
      }
      else {
        fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"test_wavefile",0x41e);
        pcVar6 = "can\'t play WAVE-file format 0x%04x which is not PCM or FLOAT encoded";
        uVar11 = (ulong)uVar8;
      }
      fprintf(stderr,pcVar6,uVar11);
      goto LAB_00407688;
    }
    if (uVar5 < 0x28) {
      fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"test_wavefile",0x413);
      pcVar6 = "unknown length of extensible \'fmt \' chunk (read %u, should be %u at least)";
      uVar7 = 0x28;
      goto LAB_00407814;
    }
    iVar4 = memcmp(__dest_00 + 0xd,&DAT_0040b0c6,0xe);
    if (iVar4 == 0) {
      uVar1 = __dest_00[0xc];
      uVar8 = (uint)uVar1;
      if (iVar3 != 0) {
        uVar8 = (uint)(uVar1 >> 8) | (uVar1 & 0xff00ff) << 8;
      }
      goto LAB_00407930;
    }
    fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"test_wavefile",0x417);
    pcVar6 = "wrong format tag in extensible \'fmt \' chunk";
  }
  else {
    __dest_00 = malloc(sVar10);
    if (__dest_00 != (ushort *)0x0) {
      memcpy(__dest_00,__dest + 3,sVar10);
      uVar11 = sVar10;
      goto LAB_004076b0;
    }
    iVar3 = 0x3ef;
LAB_00407654:
    fprintf(stderr,"%s: %s:%d: ",DAT_0041f590,"test_wavefile",iVar3);
    pcVar6 = "not enough memory";
  }
  fputs(pcVar6,stderr);
LAB_00407688:
  _IO_putc(10,stderr);
                    /* WARNING: Subroutine does not return */
  FUN_0040a374(1);
}

