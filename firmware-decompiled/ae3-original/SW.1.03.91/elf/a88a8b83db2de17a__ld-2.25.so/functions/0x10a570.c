// 功能：功能未能确认；可见对 _dl_debug_printf、mprotect 的调用。
// rea decompile_all
// name: _dl_relocate_object
// address: 0x10a570
// body: available
// range: 0x10a570-0x10b53b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10b378 to 0x116448 _exit (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10b52c to 0x100b30 _dl_signal_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _dl_relocate_object(undefined4 **param_1,undefined8 param_2,uint param_3,uint param_4,
                        undefined4 **param_5)

{
  int *piVar1;
  void *__addr;
  char *pcVar2;
  uint uVar3;
  ushort uVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  undefined4 **ppuVar12;
  undefined8 uVar13;
  code *pcVar14;
  uint uVar15;
  long lVar16;
  long lVar17;
  undefined4 *puVar18;
  ulong *puVar19;
  uint uVar20;
  undefined4 **ppuVar21;
  undefined4 *puVar22;
  size_t sVar23;
  char *pcVar24;
  ulong uVar25;
  ulong extraout_x8;
  ulong extraout_x8_00;
  ulong extraout_x8_01;
  undefined4 **extraout_x11;
  long *plVar26;
  uint uVar27;
  ulong *puVar28;
  undefined4 *puVar29;
  long *plVar30;
  undefined8 *puVar31;
  undefined4 *unaff_x24;
  undefined4 *puVar32;
  undefined4 *puVar33;
  long unaff_x27;
  undefined4 *unaff_x28;
  undefined1 auStack_190 [128];
  code *local_a8;
  undefined8 *local_90;
  uint local_7c;
  long local_78;
  undefined4 **local_60;
  undefined4 *local_50;
  undefined4 *local_48;
  long *local_40;
  long local_38;
  long local_30;
  undefined4 local_28;
  undefined4 **local_20;
  long alStack_18 [2];
  uint local_8 [2];
  
  uVar27 = param_3 & 1;
  local_7c = param_4;
  if ((param_3 >> 0x1b & 1) == 0) {
    local_7c = param_4 | DAT_0012bdd0 != 0;
  }
  if ((*(byte *)((long)param_1 + 0x314) >> 2 & 1) != 0) {
    return;
  }
  if ((local_7c == 0) && (param_1[0x20] != (undefined4 *)0x0)) {
    uVar27 = 0;
  }
  if ((_rtld_global_ro >> 5 & 1) != 0) {
    pcVar24 = (char *)param_1[1];
    if (*pcVar24 == '\0') {
      pcVar24 = "<main program>";
      if ((char *)*_dl_argv != (char *)0x0) {
        pcVar24 = (char *)*_dl_argv;
      }
    }
    pcVar2 = "";
    if (uVar27 != 0) {
      pcVar2 = " (lazy)";
    }
    _dl_debug_printf("\nrelocation processing: %s%s\n",pcVar24,pcVar2);
  }
  local_90 = (undefined8 *)0x0;
  if (param_1[0x1e] != (undefined4 *)0x0) {
    puVar19 = (ulong *)param_1[0x54];
    unaff_x24 = (undefined4 *)0x38;
    uVar11 = (ulong)*(ushort *)(param_1 + 0x56);
    if (puVar19 < puVar19 + uVar11 * 7) {
      unaff_x27 = 0x2ffffffff;
      unaff_x28 = &_rtld_global_ro;
      puVar7 = auStack_190 + 0x80;
      puVar28 = puVar19;
      puVar31 = (undefined8 *)0x0;
      do {
        puVar6 = puVar7;
        local_90 = puVar31;
        if ((*puVar28 & 0x2ffffffff) == 1) {
          puVar6 = puVar7 + -0x30;
          local_90 = (undefined8 *)(puVar7 + -0x30);
          uVar11 = puVar28[2] & -DAT_0012bce0;
          sVar23 = (puVar28[2] + puVar28[5] + DAT_0012bce0 + -1 & -DAT_0012bce0) - uVar11;
          __addr = (void *)(uVar11 + (long)*param_1);
          *(void **)(puVar7 + -0x30) = __addr;
          *(size_t *)(puVar7 + -0x28) = sVar23;
          iVar8 = mprotect(__addr,sVar23,3);
          if (iVar8 < 0) {
            pcVar24 = "cannot make segment writable for relocation";
            goto LAB_0010b51c;
          }
          uVar20 = *(uint *)((long)puVar28 + 4);
          uVar11 = (ulong)*(ushort *)(param_1 + 0x56);
          *(undefined8 **)(puVar7 + -0x18) = puVar31;
          puVar19 = (ulong *)param_1[0x54];
          *(uint *)(puVar7 + -0x20) = 0x73516240 >> ((uVar20 & 7) << 2) & 0xf;
        }
        puVar28 = puVar28 + 7;
        puVar7 = puVar6;
        puVar31 = local_90;
      } while (puVar28 < puVar19 + uVar11 * 7);
    }
  }
  lVar16 = *(long *)(param_1[0xd] + 2);
  if (param_1[0x1f] != (undefined4 *)0x0) {
    if (uVar27 == 0) goto LAB_0010a680;
    lVar17 = *(long *)(param_1[0xb] + 2);
    if (*(long *)(lVar17 + 8) != 0) {
      param_1[0x7c] = (undefined4 *)((long)*param_1 + *(long *)(lVar17 + 8));
    }
    *(undefined4 ***)(lVar17 + 8) = param_1;
    lVar5 = DAT_0012bd50;
    if (local_7c == 0) {
      *(code **)(lVar17 + 0x10) = _dl_runtime_resolve;
    }
    else {
      *(code **)(lVar17 + 0x10) = _dl_runtime_profile;
      if ((lVar5 != 0) && (iVar8 = _dl_name_match_p(lVar5,param_1), iVar8 != 0)) {
        DAT_0012ca30 = param_1;
      }
    }
  }
  uVar20 = uVar27;
  if (param_1[0x51] == (undefined4 *)0x0) {
    uVar20 = 0;
  }
  if (uVar20 != 0) {
    *(code **)(*(long *)(param_1[0x51] + 2) + (long)*param_1) = _dl_tlsdesc_resolve_rela;
  }
LAB_0010a680:
  local_40 = (long *)0x0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = (undefined4 **)0x0;
  alStack_18[0] = 0;
  alStack_18[1] = 0;
  local_8[0] = 0;
  if (param_1[0xf] == (undefined4 *)0x0) {
    ppuVar12 = (undefined4 **)0x0;
  }
  else {
    local_40 = *(long **)(param_1[0xf] + 2);
    local_38 = *(long *)(param_1[0x10] + 2);
    ppuVar12 = (undefined4 **)((long)local_40 + *(long *)(param_1[0x10] + 2));
    if (param_1[0x30] != (undefined4 *)0x0) {
      local_30 = *(undefined8 *)(param_1[0x30] + 2);
    }
  }
  if (param_1[0x1c] != (undefined4 *)0x0) {
    lVar17 = *(long *)(param_1[10] + 2);
    ppuVar21 = *(undefined4 ***)(param_1[0x1f] + 2);
    param_5 = (undefined4 **)((long)ppuVar21 + lVar17);
    if (param_5 == ppuVar12) {
      local_38 = local_38 - lVar17;
      ppuVar12 = (undefined4 **)(local_38 + (long)local_40);
    }
    if ((uVar27 == 0) && (ppuVar21 == ppuVar12)) {
      local_38 = local_38 + lVar17;
    }
    else {
      local_20 = ppuVar21;
      alStack_18[0] = lVar17;
      local_8[0] = uVar27;
    }
  }
  param_3 = param_3 & 0x2000000;
  local_78 = 0;
  plVar30 = (long *)(local_38 + (long)local_40);
  puVar29 = *param_1;
  plVar10 = local_40;
  do {
    puVar32 = *(undefined4 **)(param_1[0xe] + 2);
    plVar26 = plVar10 + *(long *)((long)alStack_18 + local_78 + -0x18) * 3;
    if ((param_1 != (undefined4 **)&DAT_0012ca50) &&
       ((puVar29 != (undefined4 *)0x0 || (param_1[0x47] == (undefined4 *)0x0)))) {
      for (; plVar10 < plVar26; plVar10 = plVar10 + 6) {
        *(long *)(*plVar10 + (long)puVar29) = plVar10[2] + (long)puVar29;
        if (plVar26 <= plVar10 + 3) break;
        *(long *)(plVar10[3] + (long)puVar29) = plVar10[5] + (long)puVar29;
      }
    }
    puVar33 = puVar32;
    if (param_1[0x39] == (undefined4 *)0x0) {
      if (plVar26 < plVar30) {
        local_a8 = _dl_tlsdesc_dynamic;
        local_60 = &local_50;
        unaff_x24 = puVar29;
        goto LAB_0010ad18;
      }
    }
    else {
      lVar17 = *(long *)(param_1[0x39] + 2);
      if (plVar26 < plVar30) {
        local_a8 = _dl_tlsdesc_dynamic;
        do {
          unaff_x28 = (undefined4 *)*plVar26;
          uVar11 = plVar26[1];
          param_5 = (undefined4 **)param_1[0x5c];
          ppuVar12 = (undefined4 **)((long)puVar29 + (long)unaff_x28);
          uVar9 = uVar11 >> 0x20;
          uVar27 = (uint)uVar11;
          uVar4 = *(ushort *)(lVar17 + uVar9 * 2);
          unaff_x27 = uVar9 * 0x18;
          unaff_x24 = puVar32 + uVar9 * 6;
          local_48 = unaff_x24;
          if (uVar27 == 0x403) {
            *(long *)((long)puVar29 + (long)unaff_x28) = (long)*param_1 + plVar26[2];
          }
          else if (uVar27 != 0) {
            if ((*(byte *)(unaff_x24 + 1) >> 4 != 0) &&
               (1 < (*(byte *)((long)unaff_x24 + 5) & 3) - 1)) {
              if (unaff_x24 == param_1[0x7e]) {
                uVar20 = (uint)(uVar27 == 0x402 || uVar27 - 0x404 < 4);
                if (uVar27 != 0x400) {
                  uVar15 = 4;
                  if (uVar27 == 0x401) goto LAB_0010ae84;
                  if (uVar20 == *(uint *)(param_1 + 0x7f)) goto LAB_0010ae90;
                  if ((uVar27 - 0x402 & 0xfffffffd) != 0) goto LAB_0010a7f8;
                  uVar20 = 0;
                  uVar15 = 1;
                  goto LAB_0010a818;
                }
                uVar20 = uVar20 | 2;
                uVar15 = 0;
LAB_0010ae84:
                if ((uVar15 | uVar20) != *(uint *)(param_1 + 0x7f)) goto LAB_0010a7f8;
LAB_0010ae90:
                ppuVar21 = (undefined4 **)param_1[0x80];
                local_48 = param_1[0x81];
                DAT_0012ca40 = DAT_0012ca40 + 1;
              }
              else {
                uVar15 = 1;
                if ((uVar27 - 0x402 & 0xfffffffd) != 0) {
LAB_0010a7f8:
                  uVar15 = (uint)(uVar27 - 0x405 < 3);
                }
                if (uVar27 == 0x400) {
                  uVar15 = uVar15 | 2;
                  uVar20 = 0;
                }
                else {
                  uVar20 = (uint)(uVar27 == 0x401) << 2;
                }
LAB_0010a818:
                param_1[0x7e] = unaff_x24;
                *(uint *)(param_1 + 0x7f) = uVar20 | uVar15;
                param_5 = param_5 + (ulong)(uVar4 & 0x7fff) * 3;
                if ((param_5 != (undefined4 **)0x0) && (*(int *)(param_5 + 1) == 0)) {
                  param_5 = (undefined4 **)0x0;
                }
                local_60 = (undefined4 **)(uVar11 & 0xffffffff);
                ppuVar21 = (undefined4 **)
                           _dl_lookup_symbol_x(lVar16 + (ulong)(uint)puVar32[uVar9 * 6],param_1,
                                               &local_48,param_2,param_5,uVar20 | uVar15,1,0);
                param_1[0x80] = (undefined4 *)ppuVar21;
                param_1[0x81] = local_48;
              }
              uVar25 = uVar11 & 0xffffffff;
              if (ppuVar21 != (undefined4 **)0x0) goto LAB_0010a9b0;
              if (local_48 != (undefined4 *)0x0) {
                param_5 = (undefined4 **)0x0;
                goto LAB_0010a9bc;
              }
              if (0x403 < uVar27) {
                if (uVar27 != 0x406) {
                  if (0x406 < uVar27) goto LAB_0010ac4c;
                  if (uVar27 != 0x404) {
                    if (uVar27 != 0x405) goto LAB_0010ac3c;
                  }
                }
                goto LAB_0010a8b0;
              }
              if (uVar27 < 0x401) {
                if (0x100 < uVar27) {
                  if (uVar27 < 0x103) goto LAB_0010ab10;
                  if (uVar27 == 0x400) goto LAB_0010a8b0;
                }
                goto LAB_0010ac3c;
              }
LAB_0010ab10:
              param_5 = (undefined4 **)0x0;
              goto LAB_0010ab14;
            }
            ppuVar21 = param_1;
LAB_0010a9b0:
            param_5 = (undefined4 **)((long)*ppuVar21 + *(long *)(local_48 + 2));
LAB_0010a9bc:
            uVar25 = uVar11 & 0xffffffff;
            if (((*(byte *)(local_48 + 1) & 0xf) == 10) &&
               (*(short *)((long)local_48 + 6) != 0 && param_3 == 0)) {
              param_5 = (undefined4 **)(*(code *)param_5)(DAT_0012bd20);
              local_60 = ppuVar21;
              if (0x403 < uVar27) {
                if (uVar27 == 0x406) {
                  if (local_48 != (undefined4 *)0x0) goto LAB_0010abf0;
                }
                else {
                  if (0x406 < uVar27) goto joined_r0x0010ab8c;
                  if (uVar27 != 0x404) goto joined_r0x0010b388;
LAB_0010ab78:
                  if (ppuVar21 != (undefined4 **)0x0) {
                    *(undefined4 **)((long)puVar29 + (long)unaff_x28) = ppuVar21[0x88];
                  }
                }
                goto LAB_0010a8b0;
              }
              if (uVar27 < 0x401) {
                if (0x100 < uVar27) {
                  if (uVar27 < 0x103) goto LAB_0010ab14;
                  if (uVar27 == 0x400) {
                    ppuVar21 = param_5;
                    if (local_48 != (undefined4 *)0x0) goto LAB_0010aa28;
                    goto LAB_0010a8b0;
                  }
                }
                goto LAB_0010ac3c;
              }
            }
            else {
              if (0x403 < uVar27) {
                if (uVar27 == 0x406) {
LAB_0010abf0:
                  puVar18 = ppuVar21[0x87];
                  if ((long)puVar18 + 1U < 2) {
                    _dl_allocate_static_tls(ppuVar21);
                    puVar18 = ppuVar21[0x87];
                  }
                  *(long *)((long)puVar29 + (long)unaff_x28) =
                       *(long *)(local_48 + 2) + plVar26[2] + (long)puVar18;
                  goto LAB_0010a8b0;
                }
                if (uVar27 < 0x407) {
                  if (uVar27 == 0x404) goto LAB_0010ab78;
joined_r0x0010b388:
                  if (uVar27 == 0x405) {
                    if (local_48 != (undefined4 *)0x0) {
                      *(long *)((long)puVar29 + (long)unaff_x28) =
                           *(long *)(local_48 + 2) + plVar26[2];
                    }
                    goto LAB_0010a8b0;
                  }
                  goto LAB_0010ac3c;
                }
joined_r0x0010ab8c:
                if (uVar27 != 0x407) goto LAB_0010aad8;
                if (local_48 == (undefined4 *)0x0) {
LAB_0010ac54:
                  ppuVar12[1] = (undefined4 *)plVar26[2];
                  *(code **)((long)puVar29 + (long)unaff_x28) = _dl_tlsdesc_undefweak;
                  goto LAB_0010a8b0;
                }
                puVar18 = ppuVar21[0x87];
                if (puVar18 == (undefined4 *)0xffffffffffffffff) {
LAB_0010b2c4:
                  puVar18 = (undefined4 *)
                            _dl_make_tlsdesc_dynamic(ppuVar21,*(long *)(local_48 + 2) + plVar26[2]);
                  ppuVar12[1] = puVar18;
                  *(code **)((long)puVar29 + (long)unaff_x28) = _dl_tlsdesc_dynamic;
                }
                else {
                  if (puVar18 == (undefined4 *)0x0) {
                    iVar8 = _dl_try_allocate_static_tls(ppuVar21);
                    local_60 = ppuVar12;
                    if (iVar8 != 0) goto LAB_0010b2c4;
                    puVar18 = ppuVar21[0x87];
                  }
                  ppuVar12[1] = (undefined4 *)((long)puVar18 + plVar26[2] + *(long *)(local_48 + 2))
                  ;
                  *(code **)((long)puVar29 + (long)unaff_x28) = _dl_tlsdesc_return;
                }
                goto LAB_0010a8b0;
              }
              if (uVar27 < 0x401) {
                if (0x100 < uVar27) {
                  if (uVar27 < 0x103) goto LAB_0010ab14;
                  ppuVar21 = param_5;
                  if (uVar27 == 0x400) {
LAB_0010aa28:
                    sVar23 = *(size_t *)(local_48 + 4);
                    uVar11 = *(ulong *)(unaff_x24 + 4);
                    if ((uVar11 < sVar23) || (DAT_0012bd04 != 0 && sVar23 < uVar11)) {
                      pcVar24 = "<program name unknown>";
                      if ((char *)*_dl_argv != (char *)0x0) {
                        pcVar24 = (char *)*_dl_argv;
                      }
                      _dl_dprintf(2,
                                  "%s: Symbol `%s\' has different size in shared object, consider re-linking\n"
                                  ,pcVar24,*(long *)(param_1[0xd] + 2) +
                                           (ulong)(uint)puVar32[uVar9 * 6]);
                      sVar23 = *(ulong *)(local_48 + 4);
                      if (*(ulong *)(unaff_x24 + 4) < *(ulong *)(local_48 + 4)) {
                        sVar23 = *(ulong *)(unaff_x24 + 4);
                      }
                      param_5 = ppuVar21;
                      memcpy(ppuVar12,ppuVar21,sVar23);
                      local_60 = ppuVar21;
                    }
                    else {
                      if (uVar11 < sVar23) {
                        sVar23 = uVar11;
                      }
                      memcpy(ppuVar12,ppuVar21,sVar23);
                      param_5 = ppuVar21;
                    }
                    goto LAB_0010a8b0;
                  }
                }
LAB_0010ac3c:
                do {
                  _dl_reloc_bad_type(param_1,uVar25 & 0xffffffff,0);
                  uVar25 = extraout_x8;
                  ppuVar12 = extraout_x11;
LAB_0010ac4c:
                  if (uVar27 == 0x407) goto LAB_0010ac54;
LAB_0010aad8:
                } while (uVar27 != 0x408);
                uVar13 = (*(code *)((long)*param_1 + plVar26[2]))(DAT_0012bd20);
                *(undefined8 *)((long)puVar29 + (long)unaff_x28) = uVar13;
                goto LAB_0010a8b0;
              }
            }
LAB_0010ab14:
            *(long *)((long)puVar29 + (long)unaff_x28) = (long)param_5 + plVar26[2];
          }
LAB_0010a8b0:
          plVar26 = plVar26 + 3;
        } while (plVar26 < plVar30);
      }
    }
LAB_0010a8bc:
    lVar17 = local_78 + 0x20;
    if (lVar17 == 0x40) {
      if ((local_7c != 0) && (param_1[10] != (undefined4 *)0x0)) {
        uVar11 = 0x10;
        if (*(long *)(param_1[0x1c] + 2) == 7) {
          uVar11 = 0x18;
        }
        sVar23 = 0;
        if (uVar11 != 0) {
          sVar23 = *(ulong *)(param_1[10] + 2) / uVar11;
        }
        puVar29 = calloc(0x20,sVar23);
        param_1[0x65] = puVar29;
        if (puVar29 == (undefined4 *)0x0) {
          pcVar24 = (char *)*_dl_argv;
          if (pcVar24 == (char *)0x0) {
            pcVar24 = "<program name unknown>";
          }
          _dl_dprintf(2,"%s: out of memory to store relocation results for %s\n",pcVar24,param_1[1])
          ;
                    /* WARNING: Subroutine does not return */
          _exit(0x7f);
        }
      }
      *(byte *)((long)param_1 + 0x314) = *(byte *)((long)param_1 + 0x314) | 4;
      if (local_90 != (undefined8 *)0x0) goto LAB_0010b2f4;
      goto LAB_0010a978;
    }
    puVar29 = *param_1;
    plVar10 = *(long **)((long)alStack_18 + local_78 + -8);
    piVar1 = (int *)((long)local_8 + local_78);
    plVar30 = (long *)(*(long *)((long)alStack_18 + local_78) + (long)plVar10);
    local_78 = lVar17;
  } while (*piVar1 == 0);
  if (plVar10 < plVar30) {
    puVar32 = &_rtld_global_ro;
    do {
      plVar26 = (long *)*plVar10;
      iVar8 = (int)plVar10[1];
      if (iVar8 == 0x402) {
        puVar18 = param_1[0x7c];
        if (puVar18 != (undefined4 *)0x0) goto LAB_0010a954;
        *(long *)((long)puVar29 + (long)plVar26) =
             *(long *)((long)puVar29 + (long)plVar26) + (long)puVar29;
      }
      else if (iVar8 == 0x407) {
        puVar22 = param_1[0x52];
        puVar18 = *param_1;
        *(long **)((long)puVar29 + (long)plVar26 + 8) = plVar10;
        puVar18 = (undefined4 *)(*(long *)(puVar22 + 2) + (long)puVar18);
LAB_0010a954:
        *(undefined4 **)((long)puVar29 + (long)plVar26) = puVar18;
      }
      else {
        if (iVar8 != 0x408) {
          _dl_reloc_bad_type(param_1,plVar10[1],1);
          uVar11 = extraout_x8_01;
LAB_0010b444:
          uVar27 = (uint)plVar10;
          if (0x400 < uVar27) goto LAB_0010b0c0;
          if (uVar27 < 0x101) goto LAB_0010b1d4;
          if (uVar27 < 0x103) goto LAB_0010b0c0;
          if (uVar27 != 0x400) goto LAB_0010b1d4;
          if (local_50 != (undefined4 *)0x0) goto LAB_0010b034;
LAB_0010ae18:
          do {
            while( true ) {
              plVar26 = plVar26 + 3;
              if (plVar30 <= plVar26) goto LAB_0010a8bc;
LAB_0010ad18:
              unaff_x28 = (undefined4 *)*plVar26;
              plVar10 = (long *)plVar26[1];
              puVar29 = (undefined4 *)((long)unaff_x24 + (long)unaff_x28);
              uVar11 = (ulong)plVar10 >> 0x20;
              uVar27 = (uint)plVar10;
              unaff_x27 = uVar11 * 0x18;
              puVar33 = puVar32 + uVar11 * 6;
              local_50 = puVar33;
              if (uVar27 != 0x403) break;
              *(long *)((long)unaff_x24 + (long)unaff_x28) = (long)*param_1 + plVar26[2];
            }
          } while (uVar27 == 0);
          if ((*(byte *)(puVar33 + 1) >> 4 == 0) || ((*(byte *)((long)puVar33 + 5) & 3) - 1 < 2)) {
            ppuVar12 = param_1;
LAB_0010afbc:
            param_5 = (undefined4 **)((long)*ppuVar12 + *(long *)(local_50 + 2));
LAB_0010afc8:
            uVar11 = (ulong)plVar10 & 0xffffffff;
            if (((*(byte *)(local_50 + 1) & 0xf) == 10) &&
               (*(short *)((long)local_50 + 6) != 0 && param_3 == 0)) {
              param_5 = (undefined4 **)(*(code *)param_5)(DAT_0012bd20);
              if (0x403 < uVar27) {
                if (uVar27 == 0x406) {
LAB_0010b188:
                  if (local_50 != (undefined4 *)0x0) {
                    puVar29 = ppuVar12[0x87];
                    if ((long)puVar29 + 1U < 2) {
                      _dl_allocate_static_tls(ppuVar12);
                      puVar29 = ppuVar12[0x87];
                    }
                    *(long *)((long)unaff_x24 + (long)unaff_x28) =
                         (long)puVar29 + *(long *)(local_50 + 2) + plVar26[2];
                  }
                }
                else if (uVar27 < 0x407) {
                  if (uVar27 == 0x404) {
LAB_0010b0d0:
                    if (ppuVar12 != (undefined4 **)0x0) {
                      *(undefined4 **)((long)unaff_x24 + (long)unaff_x28) = ppuVar12[0x88];
                    }
                  }
                  else {
                    if (uVar27 != 0x405) goto LAB_0010b1d4;
LAB_0010affc:
                    if (local_50 != (undefined4 *)0x0) {
                      *(long *)((long)unaff_x24 + (long)unaff_x28) =
                           *(long *)(local_50 + 2) + plVar26[2];
                    }
                  }
                }
                else {
joined_r0x0010b130:
                  if (uVar27 != 0x407) goto LAB_0010b084;
                  if (local_50 == (undefined4 *)0x0) {
LAB_0010b1ec:
                    *(long *)(puVar29 + 2) = plVar26[2];
                    *(code **)((long)unaff_x24 + (long)unaff_x28) = _dl_tlsdesc_undefweak;
                  }
                  else {
                    puVar18 = ppuVar12[0x87];
                    if (puVar18 == (undefined4 *)0xffffffffffffffff) {
LAB_0010b480:
                      uVar13 = _dl_make_tlsdesc_dynamic
                                         (ppuVar12,*(long *)(local_50 + 2) + plVar26[2]);
                      *(undefined8 *)(puVar29 + 2) = uVar13;
                      *(code **)((long)unaff_x24 + (long)unaff_x28) = local_a8;
                    }
                    else {
                      if (puVar18 == (undefined4 *)0x0) {
                        iVar8 = _dl_try_allocate_static_tls(ppuVar12);
                        if (iVar8 != 0) goto LAB_0010b480;
                        puVar18 = ppuVar12[0x87];
                      }
                      *(long *)(puVar29 + 2) = (long)puVar18 + plVar26[2] + *(long *)(local_50 + 2);
                      *(code **)((long)unaff_x24 + (long)unaff_x28) = _dl_tlsdesc_return;
                    }
                  }
                }
                goto LAB_0010ae18;
              }
              goto LAB_0010b444;
            }
            if (uVar27 < 0x404) {
              if (0x400 < uVar27) {
LAB_0010b0c0:
                *(long *)((long)unaff_x24 + (long)unaff_x28) = (long)param_5 + plVar26[2];
                goto LAB_0010ae18;
              }
              if (0x100 < uVar27) {
                if (uVar27 < 0x103) goto LAB_0010b0c0;
                if (uVar27 == 0x400) {
LAB_0010b034:
                  uVar11 = *(ulong *)(puVar33 + 4);
                  if ((uVar11 < *(ulong *)(local_50 + 4)) ||
                     (DAT_0012bd04 != 0 && *(ulong *)(local_50 + 4) < uVar11)) {
                    pcVar24 = "<program name unknown>";
                    if ((char *)*_dl_argv != (char *)0x0) {
                      pcVar24 = (char *)*_dl_argv;
                    }
                    _dl_dprintf(2,
                                "%s: Symbol `%s\' has different size in shared object, consider re-linking\n"
                                ,pcVar24,*(long *)(param_1[0xd] + 2) +
                                         (ulong)*(uint *)((long)puVar32 + unaff_x27));
                    uVar11 = *(ulong *)(puVar33 + 4);
                  }
                  sVar23 = *(ulong *)(local_50 + 4);
                  if (uVar11 < *(ulong *)(local_50 + 4)) {
                    sVar23 = uVar11;
                  }
                  memcpy(puVar29,param_5,sVar23);
                  goto LAB_0010ae18;
                }
              }
            }
            else {
              if (uVar27 == 0x406) goto LAB_0010b188;
              if (0x406 < uVar27) goto joined_r0x0010b130;
              if (uVar27 == 0x404) goto LAB_0010b0d0;
              if (uVar27 == 0x405) goto LAB_0010affc;
            }
          }
          else {
            if (puVar33 == param_1[0x7e]) {
              uVar20 = (uint)(uVar27 == 0x402 || uVar27 - 0x404 < 4);
              if (uVar27 != 0x400) {
                uVar15 = 4;
                if (uVar27 == 0x401) goto LAB_0010b294;
                if (uVar20 == *(uint *)(param_1 + 0x7f)) goto LAB_0010b2a0;
                if ((uVar27 - 0x402 & 0xfffffffd) != 0) goto LAB_0010ad80;
                uVar20 = 0;
                uVar15 = 1;
                goto LAB_0010ada0;
              }
              uVar20 = uVar20 | 2;
              uVar15 = 0;
LAB_0010b294:
              if ((uVar20 | uVar15) != *(uint *)(param_1 + 0x7f)) goto LAB_0010ad80;
LAB_0010b2a0:
              ppuVar12 = (undefined4 **)param_1[0x80];
              local_50 = param_1[0x81];
              DAT_0012ca40 = DAT_0012ca40 + 1;
            }
            else {
              uVar15 = 1;
              if ((uVar27 - 0x402 & 0xfffffffd) != 0) {
LAB_0010ad80:
                uVar15 = (uint)(uVar27 - 0x405 < 3);
              }
              if (uVar27 == 0x400) {
                uVar15 = uVar15 | 2;
                uVar20 = 0;
              }
              else {
                uVar20 = (uint)(uVar27 == 0x401) << 2;
              }
LAB_0010ada0:
              uVar3 = puVar32[uVar11 * 6];
              param_1[0x7e] = puVar33;
              param_5 = (undefined4 **)0x0;
              *(uint *)(param_1 + 0x7f) = uVar20 | uVar15;
              ppuVar12 = (undefined4 **)
                         _dl_lookup_symbol_x(lVar16 + (ulong)uVar3,param_1,local_60,param_2,0,
                                             uVar20 | uVar15,1,0);
              param_1[0x80] = (undefined4 *)ppuVar12;
              param_1[0x81] = local_50;
            }
            uVar11 = (ulong)plVar10 & 0xffffffff;
            if (ppuVar12 != (undefined4 **)0x0) goto LAB_0010afbc;
            if (local_50 != (undefined4 *)0x0) {
              param_5 = (undefined4 **)0x0;
              goto LAB_0010afc8;
            }
            if (uVar27 < 0x404) {
              if (0x400 < uVar27) {
LAB_0010b0bc:
                param_5 = (undefined4 **)0x0;
                goto LAB_0010b0c0;
              }
              if (0x100 < uVar27) {
                if (uVar27 < 0x103) goto LAB_0010b0bc;
                if (uVar27 != 0x400) goto LAB_0010b1d4;
                goto LAB_0010ae18;
              }
            }
            else {
              if (uVar27 == 0x406) goto LAB_0010ae18;
              if (0x406 < uVar27) goto LAB_0010b1e4;
              if ((uVar27 == 0x404) || (uVar27 == 0x405)) goto LAB_0010ae18;
            }
          }
LAB_0010b1d4:
          do {
            _dl_reloc_bad_type(param_1,uVar11 & 0xffffffff,0);
            uVar11 = extraout_x8_00;
LAB_0010b1e4:
            if ((int)plVar10 == 0x407) goto LAB_0010b1ec;
LAB_0010b084:
          } while ((int)plVar10 != 0x408);
          uVar13 = (*(code *)((long)*param_1 + plVar26[2]))(DAT_0012bd20);
          *(undefined8 *)((long)unaff_x24 + (long)unaff_x28) = uVar13;
          goto LAB_0010ae18;
        }
        pcVar14 = (code *)((long)*param_1 + plVar10[2]);
        if (param_3 == 0) {
          pcVar14 = (code *)(*pcVar14)(DAT_0012bd20);
        }
        *(code **)((long)puVar29 + (long)plVar26) = pcVar14;
      }
      plVar10 = plVar10 + 3;
    } while (plVar10 < plVar30);
  }
  goto LAB_0010a8bc;
LAB_0010b2f4:
  iVar8 = mprotect((void *)*local_90,local_90[1],*(int *)(local_90 + 2));
  if (iVar8 < 0) {
    pcVar24 = "cannot restore segment prot after reloc";
LAB_0010b51c:
                    /* WARNING: Subroutine does not return */
    _dl_signal_error(rtld_errno,param_1[1],0,pcVar24);
  }
  local_90 = (undefined8 *)local_90[3];
  if (local_90 == (undefined8 *)0x0) {
LAB_0010a978:
    if (param_1[0x8b] != (undefined4 *)0x0) {
      _dl_protect_relro(param_1);
    }
    return;
  }
  goto LAB_0010b2f4;
}

