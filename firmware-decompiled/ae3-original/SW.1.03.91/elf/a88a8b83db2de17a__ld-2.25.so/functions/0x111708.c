// 功能：功能未能确认；可见对 _dl_check_caller、_dl_signal_error 的调用。
// rea decompile_all
// name: dl_open_worker
// address: 0x111708
// body: available
// range: 0x111708-0x111f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x111d10 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x111e40 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x111ef8 to 0x116448 _exit (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x111f30 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x111f4c to 0x100b30 _dl_signal_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x111f68 to 0x100b30 _dl_signal_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


long * dl_open_worker(undefined8 *param_1)

{
  short sVar1;
  long *plVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  void *__src;
  long *plVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  char *__s;
  ulong uVar19;
  undefined8 *puVar20;
  long *plVar21;
  long lVar22;
  long alStack_4a0 [127];
  undefined2 uStack_a2;
  undefined4 uStack_1c;
  long local_10;
  
  uVar4 = *(uint *)(param_1 + 1);
  __s = (char *)*param_1;
  iVar5 = _dl_check_caller(param_1[3],0xb);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    _dl_signal_error(0,"dlopen",0,"invalid caller");
  }
  pcVar6 = strchr(__s,0x24);
  if ((pcVar6 == (char *)0x0) && (lVar15 = param_1[5], lVar15 != -2)) {
    lVar7 = 0;
    pcVar6 = strchr(__s,0x2f);
    if (pcVar6 != (char *)0x0) goto LAB_00111794;
  }
  lVar8 = _rtld_global;
  lVar7 = _dl_find_dso_for_object(param_1[2]);
  lVar15 = param_1[5];
  if (lVar7 == 0) {
    lVar7 = lVar8;
  }
  if (lVar15 == -2) {
    lVar15 = *(long *)(lVar7 + 0x30);
    param_1[5] = lVar15;
  }
LAB_00111794:
  _dl_debug_initialize(0,lVar15);
  lVar15 = _dl_map_object(lVar7,__s,2,0,uVar4 | 0x10000000,param_1[5]);
  param_1[4] = lVar15;
  plVar21 = (long *)CONCAT44(uStack_1c,uVar4);
  if (lVar15 == 0) {
    if ((uVar4 >> 2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("mode & RTLD_NOLOAD","dl-open.c",0xe9,"dl_open_worker");
    }
  }
  else {
    if ((uVar4 >> 0xc & 1) != 0) {
      *(uint *)(lVar15 + 0x3d4) = *(uint *)(lVar15 + 0x3d4) | 8;
    }
    plVar21 = (long *)CONCAT44(uStack_1c,uVar4);
    if ((uVar4 >> 0x1e & 1) == 0) {
      *(int *)(lVar15 + 0x310) = *(int *)(lVar15 + 0x310) + 1;
      if (*(long *)(lVar15 + 0x2b8) == 0) {
        _dl_map_object_deps(lVar15,0,0,0,uVar4 & 0x88000008);
        uVar12 = *(uint *)(lVar15 + 0x2c0);
        if (uVar12 != 0) {
          uVar13 = 0;
          do {
            while (lVar7 = *(long *)(*(long *)(*(long *)(lVar15 + 0x2b8) + (ulong)uVar13 * 8) + 0x28
                                    ), *(long *)(lVar7 + 0x2e0) != 0) {
              uVar13 = uVar13 + 1;
              if (uVar12 <= uVar13) goto LAB_00111860;
            }
            _dl_check_map_versions(lVar7,0,0);
            uVar12 = *(uint *)(lVar15 + 0x2c0);
            uVar13 = uVar13 + 1;
          } while (uVar13 < uVar12);
        }
LAB_00111860:
        if ((DAT_0012bdd8 != 0) &&
           (lVar7 = (&_rtld_global)[*(long *)(lVar15 + 0x30) * 0x13],
           (*(byte *)(lVar7 + 0x315) >> 3 & 1) == 0)) {
          uVar16 = 0;
          puVar20 = DAT_0012bdd0;
          do {
            if ((code *)*puVar20 != (code *)0x0) {
              (*(code *)*puVar20)(lVar7 + uVar16 * 0x10 + 0x468,0);
            }
            uVar12 = (int)uVar16 + 1;
            uVar16 = (ulong)uVar12;
            puVar20 = (undefined8 *)puVar20[8];
          } while (uVar12 < DAT_0012bdd8);
        }
        lVar7 = _dl_debug_initialize(0,param_1[5]);
        *(undefined4 *)(lVar7 + 0x18) = 0;
        _dl_debug_state();
        if ((_rtld_global_ro >> 9 & 1) != 0) {
          _dl_show_scope(lVar15,0);
        }
        lVar7 = 0;
        lVar8 = lVar15;
        uVar12 = uVar4 & 0x8000001;
        if (DAT_0012bd0c == 0) {
          uVar12 = uVar4 & 0x8000000;
        }
        do {
          plVar21 = (long *)(lVar8 + 0x18);
          if ((*(byte *)(*(long *)(lVar8 + 0x28) + 0x314) & 4) == 0) {
            lVar7 = lVar7 + 1;
          }
          lVar8 = *plVar21;
        } while (*plVar21 != 0);
        lVar7 = -(lVar7 * 8 + 0x16U & 0xfffffffffffffff0);
        uVar16 = 0;
        lVar8 = lVar15;
        do {
          if ((*(byte *)(*(long *)(lVar8 + 0x28) + 0x314) >> 2 & 1) == 0) {
            *(long *)((long)alStack_4a0 + uVar16 * 8 + lVar7 + 0x400) = lVar8;
            uVar16 = uVar16 + 1;
          }
          lVar8 = *(long *)(lVar8 + 0x18);
        } while (lVar8 != 0);
        if (1 < uVar16) {
          lVar8 = -(uVar16 * 2 + 0x10 & 0xfffffffffffffff0);
          uVar19 = 0;
          lVar9 = 0;
          uVar17 = 1;
          memset((void *)((long)alStack_4a0 + lVar8 + lVar7 + 0x400),0,uVar16 * 2);
LAB_00111b00:
          lVar22 = *(long *)((long)alStack_4a0 + uVar19 * 8 + lVar7 + 0x400);
          sVar1 = *(short *)((long)alStack_4a0 + lVar9 + lVar8 + lVar7 + 0x400) + 1;
          *(short *)((long)alStack_4a0 + lVar9 + lVar8 + lVar7 + 0x400) = sVar1;
          while( true ) {
            if (uVar19 < uVar16 - 1) {
              uVar14 = uVar16 - 1;
              do {
                plVar21 = *(long **)(*(long *)((long)alStack_4a0 + uVar14 * 8 + lVar7 + 0x400) +
                                    0x3b8);
                if (plVar21 != (long *)0x0) {
                  while (lVar11 = *plVar21, lVar11 != 0) {
                    plVar21 = plVar21 + 1;
                    if (lVar11 == lVar22) {
                      memmove((void *)((long)alStack_4a0 + uVar19 * 8 + lVar7 + 0x400),
                              (void *)((long)alStack_4a0 + uVar19 * 8 + lVar7 + 0x408),
                              (uVar14 - uVar19) * 8);
                      *(long *)((long)alStack_4a0 + uVar14 * 8 + lVar7 + 0x400) = lVar22;
                      __src = (void *)((long)alStack_4a0 + uVar17 * 2 + lVar8 + lVar7 + 0x400);
                      if (uVar16 - uVar19 <
                          (ulong)*(ushort *)((long)alStack_4a0 + lVar9 + lVar8 + lVar7 + 0x402))
                      goto LAB_00111b94;
                      memmove((void *)((long)alStack_4a0 + uVar17 * 2 + lVar8 + lVar7 + 0x3fe),__src
                              ,(uVar14 - uVar19) * 2);
                      *(short *)((long)alStack_4a0 + uVar14 * 2 + lVar8 + lVar7 + 0x400) = sVar1;
                      goto LAB_00111b00;
                    }
                  }
                }
                uVar14 = uVar14 - 1;
              } while (uVar19 != uVar14);
            }
            if (uVar16 == uVar17) break;
            __src = (void *)((long)alStack_4a0 + uVar17 * 2 + lVar8 + lVar7 + 0x400);
LAB_00111b94:
            lVar9 = uVar17 * 2;
            memset(__src,0,(uVar16 - uVar17) * 2);
            lVar22 = *(long *)((long)alStack_4a0 + uVar17 * 8 + lVar7 + 0x400);
            sVar1 = *(short *)((long)alStack_4a0 + lVar9 + lVar8 + lVar7 + 0x400) + 1;
            *(short *)((long)alStack_4a0 + lVar9 + lVar8 + lVar7 + 0x400) = sVar1;
            uVar19 = uVar17;
            uVar17 = uVar17 + 1;
          }
        }
        lVar8 = DAT_0012ca30;
        while( true ) {
          uVar16 = uVar16 - 1;
          DAT_0012ca30 = lVar8;
          if (uVar16 == 0xffffffffffffffff) break;
          lVar9 = *(long *)((long)alStack_4a0 + uVar16 * 8 + lVar7 + 0x400);
          if (DAT_0012bd50 == 0) {
            _dl_relocate_object(lVar9,*(undefined8 *)(lVar9 + 0x380),uVar12,0);
            lVar8 = DAT_0012ca30;
          }
          else {
            _dl_relocate_object(lVar9,*(undefined8 *)(lVar9 + 0x380),uVar12 | 1,1);
            bVar3 = lVar8 == 0;
            lVar8 = DAT_0012ca30;
            if ((bVar3) && (DAT_0012ca30 != 0)) {
              _dl_start_profile();
              *(uint *)(DAT_0012ca30 + 0x3d4) = *(uint *)(DAT_0012ca30 + 0x3d4) | 8;
              lVar8 = DAT_0012ca30;
            }
          }
        }
        uVar16 = (ulong)*(uint *)(lVar15 + 0x2c0);
        if (*(uint *)(lVar15 + 0x2c0) != 0) {
          lVar7 = lVar15 + 0x2b8;
          uVar17 = 0;
          bVar3 = false;
          uVar19 = uVar16;
          do {
            lVar8 = *(long *)(*(long *)(lVar15 + 0x2b8) + uVar17 * 8);
            if ((*(byte *)(lVar8 + 0x314) & 0xb) == 10) {
              plVar21 = *(long **)(lVar8 + 0x380);
              if (*plVar21 == 0) {
                uVar18 = 1;
                uVar14 = 0;
LAB_00111c6c:
                uVar16 = *(ulong *)(lVar8 + 0x378);
                if (uVar16 <= uVar18) {
                  plVar2 = (long *)(lVar8 + 0x358);
                  if (plVar2 == plVar21 || 3 < uVar16) {
                    local_10 = uVar16 << 1;
                    plVar10 = malloc(uVar16 << 4);
                    if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                      _dl_signal_error(0xc,"dlopen",0,"cannot create scope list");
                    }
                  }
                  else {
                    local_10 = 4;
                    plVar10 = plVar2;
                  }
                  plVar21 = memcpy(plVar10,plVar21,uVar14 << 3);
                  plVar10 = *(long **)(lVar8 + 0x380);
                  *(long **)(lVar8 + 0x380) = plVar21;
                  if (plVar2 != plVar10) {
                    _dl_scope_free();
                    plVar21 = *(long **)(lVar8 + 0x380);
                  }
                  *(long *)(lVar8 + 0x378) = local_10;
                }
                plVar21[uVar18] = 0;
                DataMemoryBarrier(2,3);
                *(long *)(*(long *)(lVar8 + 0x380) + uVar14 * 8) = lVar7;
                goto LAB_001119c0;
              }
              if (*plVar21 != lVar7) {
                uVar18 = 0;
                do {
                  uVar14 = uVar18 + 1;
                  if (plVar21[uVar14] == 0) {
                    uVar18 = uVar18 + 2;
                    goto LAB_00111c6c;
                  }
                  uVar18 = uVar14;
                } while (lVar7 != plVar21[uVar14]);
              }
            }
            else {
              uVar14 = 0;
              if (((*(byte *)(lVar8 + 0x314) >> 3 & 1) == 0) && (*(long *)(lVar8 + 0x420) != 0)) {
                _dl_add_to_slotinfo(lVar8);
                bVar3 = true;
                if (((*(byte *)(lVar8 + 0x315) >> 2 & 1) != 0) &&
                   (*(int *)(lVar15 + 0x2c0) == (int)uVar19)) {
                  bVar3 = true;
                  uVar19 = uVar17;
                }
              }
LAB_001119c0:
              if ((_rtld_global_ro >> 9 & 1) != 0) {
                _dl_show_scope(lVar8,uVar14 & 0xffffffff);
              }
              uVar16 = (ulong)*(uint *)(lVar15 + 0x2c0);
            }
            uVar12 = (int)uVar17 + 1;
            uVar17 = (ulong)uVar12;
          } while (uVar12 < (uint)uVar16);
          if ((bVar3) && (DAT_0012d010 = DAT_0012d010 + 1, DAT_0012d010 == 0)) {
            _dl_dprintf(2,"TLS generation counter wrapped!  Please report this.");
                    /* WARNING: Subroutine does not return */
            _exit(0x7f);
          }
          if ((uint)uVar19 < (uint)uVar16) {
            do {
              while( true ) {
                lVar7 = *(long *)(*(long *)(lVar15 + 0x2b8) + uVar19 * 8);
                if (((*(ushort *)(lVar7 + 0x314) & 0x408) != 0x400) ||
                   (*(long *)(lVar7 + 0x420) == 0)) break;
                *(byte *)(lVar7 + 0x315) = *(byte *)(lVar7 + 0x315) & 0xfb;
                _dl_update_slotinfo(*(undefined8 *)(lVar7 + 0x440));
                (*DAT_0012d018)(lVar7);
                if ((*(byte *)(lVar7 + 0x315) >> 2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
                  __assert_fail("imap->l_need_tls_init == 0","dl-open.c",0x227,"dl_open_worker");
                }
                uVar16 = (ulong)*(uint *)(lVar15 + 0x2c0);
                uVar12 = (int)uVar19 + 1;
                uVar19 = (ulong)uVar12;
                if (*(uint *)(lVar15 + 0x2c0) <= uVar12) goto LAB_00111a78;
              }
              uVar12 = (int)uVar19 + 1;
              uVar19 = (ulong)uVar12;
            } while (uVar12 < (uint)uVar16);
          }
        }
LAB_00111a78:
        _dl_init(lVar15,*(undefined4 *)(param_1 + 6),param_1[7],param_1[8]);
        if ((((uVar4 >> 8 & 1) == 0) || (iVar5 = add_to_global(lVar15), iVar5 == 0)) &&
           ((_rtld_global_ro >> 6 & 1) != 0)) {
          _dl_debug_printf("opening file=%s [%lu]; direct_opencount=%u\n\n",
                           *(undefined8 *)(lVar15 + 8),*(undefined8 *)(lVar15 + 0x30),
                           *(undefined4 *)(lVar15 + 0x310));
        }
        plVar21 = alStack_4a0 + 0x80;
      }
      else {
        if ((_rtld_global_ro >> 6 & 1) != 0) {
          _dl_debug_printf("opening file=%s [%lu]; direct_opencount=%u\n\n",
                           *(undefined8 *)(lVar15 + 8),*(undefined8 *)(lVar15 + 0x30));
        }
        if (((uVar4 >> 8 & 1) != 0) && ((*(byte *)(lVar15 + 0x314) >> 4 & 1) == 0)) {
          add_to_global(lVar15);
        }
        lVar15 = _dl_debug_initialize(0,param_1[5]);
        plVar21 = (long *)(ulong)*(uint *)(lVar15 + 0x18);
        if (*(uint *)(lVar15 + 0x18) != 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("_dl_debug_initialize (0, args->nsid)->r_state == RT_CONSISTENT","dl-open.c"
                        ,0x107,"dl_open_worker");
        }
      }
    }
  }
  return plVar21;
}

