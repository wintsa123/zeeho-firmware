// 功能：功能未能确认；可见对 __assert_fail、do_lookup_x 的调用。
// rea decompile_all
// name: _dl_lookup_symbol_x
// address: 0x108f40
// body: available
// range: 0x108f40-0x109e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x109ce0 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x109d00 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long _dl_lookup_symbol_x(byte *param_1,long param_2,long *param_3,long *param_4,undefined8 *param_5,
                        uint param_6,uint param_7,long param_8)

{
  char **ppcVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  size_t sVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  uint *puVar15;
  int *piVar16;
  ulong uVar17;
  byte bVar18;
  uint uVar19;
  byte *pbVar20;
  undefined8 uVar21;
  char *pcVar22;
  long lVar23;
  ulong uVar24;
  long *plVar25;
  char *pcVar26;
  char *pcVar27;
  undefined8 uVar28;
  long lVar29;
  uint *puVar30;
  ulong uVar31;
  undefined8 *puVar32;
  long lVar33;
  long *plVar34;
  int iVar35;
  ulong uVar36;
  char acStackY_1b0 [128];
  ulong in_stack_fffffffffffffed0;
  undefined8 in_stack_fffffffffffffee0;
  undefined4 uVar37;
  long local_88;
  long *local_80;
  uint local_74;
  undefined8 local_70;
  undefined8 local_68;
  char *local_60;
  long local_58;
  char *local_50;
  long local_48;
  char *local_40;
  char *local_38 [7];
  
  uVar7 = (uint)*param_1;
  if (*param_1 == 0) {
    iVar35 = 0x1505;
  }
  else {
    iVar35 = 0x1505;
    pbVar20 = param_1;
    do {
      iVar35 = iVar35 * 0x21 + uVar7;
      pbVar20 = pbVar20 + 1;
      uVar7 = (uint)*pbVar20;
    } while (uVar7 != 0);
  }
  local_70 = 0xffffffff;
  local_60 = (char *)0x0;
  local_58 = 0;
  DAT_0012ca38 = DAT_0012ca38 + 1;
  if ((param_5 != (undefined8 *)0x0) && ((param_7 & 0xfffffffa) != 0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("version == NULL || (flags & ~(DL_LOOKUP_ADD_DEPENDENCY | DL_LOOKUP_GSCOPE_LOCK)) == 0"
                  ,"dl-lookup.c",0x336,"_dl_lookup_symbol_x");
  }
  puVar32 = (undefined8 *)*param_4;
  if (param_8 == 0) {
    pcVar26 = (char *)*param_3;
    if (puVar32 != (undefined8 *)0x0) {
      local_88 = 0;
      goto LAB_00108ff0;
    }
  }
  else {
    local_88 = 0;
    lVar29 = *(long *)*puVar32;
    while (param_8 != lVar29) {
      local_88 = local_88 + 1;
      lVar29 = ((long *)*puVar32)[local_88];
    }
    pcVar26 = (char *)*param_3;
LAB_00108ff0:
    lVar29 = local_88;
    plVar34 = param_4;
    do {
      in_stack_fffffffffffffed0 = CONCAT44((int)(in_stack_fffffffffffffed0 >> 0x20),param_7);
      in_stack_fffffffffffffee0 = CONCAT44((int)((ulong)in_stack_fffffffffffffee0 >> 0x20),param_6);
      lVar33 = param_8;
      iVar8 = do_lookup_x(param_1,iVar35,&local_70,pcVar26,&local_60,puVar32,lVar29,param_5,
                          in_stack_fffffffffffffed0,param_8,in_stack_fffffffffffffee0,param_2);
      uVar9 = (undefined4)((ulong)lVar33 >> 0x20);
      uVar37 = (undefined4)((ulong)in_stack_fffffffffffffee0 >> 0x20);
      if (0 < iVar8) {
        pcVar26 = (char *)*param_3;
        break;
      }
      if (iVar8 != 0 && param_8 == 0) {
        if (param_5 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("version != NULL","dl-lookup.c",0x34c,"_dl_lookup_symbol_x");
        }
        if ((param_2 == 0) || (pcVar26 = *(char **)(param_2 + 8), *pcVar26 == '\0')) {
          pcVar26 = "<main program>";
          if ((char *)*_dl_argv != (char *)0x0) {
            pcVar26 = (char *)*_dl_argv;
          }
        }
        local_38[6] = "";
        if (iVar8 == -2) {
          local_38[6] = " (no version symbols)";
        }
        lVar29 = 0;
        lVar33 = 1;
        local_40 = "symbol ";
        local_38[0] = (char *)param_1;
        local_38[1] = ", version ";
        local_38[2] = (char *)*param_5;
        local_38[3] = " not defined in file ";
        local_38[4] = (char *)param_5[2];
        local_38[5] = " with link time reference";
        sVar11 = 7;
        while( true ) {
          lVar29 = lVar29 + 1;
          lVar33 = lVar33 + sVar11;
          if (lVar29 == 8) break;
          sVar11 = strlen((&local_40)[lVar29]);
        }
        pcVar22 = "symbol ";
        lVar29 = 0;
        pcVar27 = acStackY_1b0 + (0xa0 - (lVar33 + 0x1eU & 0xfffffffffffffff0));
        while( true ) {
          lVar29 = lVar29 + 1;
          pcVar27 = stpcpy(pcVar27,pcVar22);
          if (lVar29 == 8) break;
          pcVar22 = (&local_40)[lVar29];
        }
        _dl_signal_cerror(0,pcVar26,"relocation error",
                          acStackY_1b0 + (0xa0 - (lVar33 + 0x1eU & 0xfffffffffffffff0)));
        *param_3 = 0;
        return 0;
      }
      plVar34 = plVar34 + 1;
      puVar32 = (undefined8 *)*plVar34;
      lVar29 = 0;
      pcVar26 = (char *)*param_3;
    } while (puVar32 != (undefined8 *)0x0);
    if (local_60 != (char *)0x0) {
      if ((pcVar26 == (char *)0x0) || ((pcVar26[5] & 3U) != 3)) {
        bVar5 = false;
LAB_00109074:
        lVar29 = local_58;
        if ((*(byte *)(local_58 + 0x314) & 3) == 2) {
          uVar7 = ~param_7 & 1;
          if (local_58 == param_2) {
            uVar7 = 1;
          }
          if ((uVar7 == 0) && ((*(uint *)(local_58 + 0x3d4) >> 3 & 1) == 0)) {
            puVar30 = *(uint **)(param_2 + 0x3c0);
            DataMemoryBarrier(2,3);
            plVar34 = *(long **)(param_2 + 0x3b8);
            if ((plVar34 == (long *)0x0) || (*plVar34 == 0)) {
LAB_001094ac:
              if (puVar30 == (uint *)0x0) {
                uVar7 = 0;
              }
              else {
                uVar7 = *puVar30;
                if (uVar7 != 0) {
                  if (local_58 != *(long *)(puVar30 + 2)) {
                    puVar15 = puVar30 + 4;
                    do {
                      if (puVar30 + (ulong)(uVar7 - 1) * 2 + 4 == puVar15) goto LAB_001094f0;
                      lVar33 = *(long *)puVar15;
                      puVar15 = puVar15 + 2;
                    } while (local_58 != lVar33);
                  }
                  goto LAB_00109088;
                }
              }
LAB_001094f0:
              uVar6 = param_7 & 4;
              lVar33 = *(long *)(local_58 + 0x460);
              local_80 = param_4;
              if ((param_7 >> 2 & 1) == 0) {
                (*DAT_0012cfb8)(&DAT_0012c9c0);
LAB_00109520:
                lVar13 = (&_rtld_global)[*(long *)(param_2 + 0x30) * 0x13];
                if (lVar13 != 0 && lVar13 != lVar29) {
                  do {
                    lVar13 = *(long *)(lVar13 + 0x18);
                  } while (lVar13 != 0 && lVar13 != lVar29);
                }
                if (lVar13 != 0) {
                  lVar14 = *(long *)(lVar29 + 0x460);
                  if (lVar33 == lVar14) {
                    uVar19 = *(uint *)(lVar29 + 0x3d4);
                    if ((uVar19 >> 3 & 1) == 0) {
                      if (((*(byte *)(param_2 + 0x314) & 3) == 2) &&
                         ((*(uint *)(param_2 + 0x3d4) >> 3 & 1) == 0)) {
                        uVar2 = *(uint *)(param_2 + 0x3c8);
                        if (uVar7 < uVar2) {
                          *(long *)(*(long *)(param_2 + 0x3c0) + (ulong)uVar7 * 8 + 8) = lVar29;
                          DataMemoryBarrier(2,3);
                          **(int **)(param_2 + 0x3c0) = uVar7 + 1;
                        }
                        else {
                          uVar10 = uVar2 << 1;
                          if (uVar2 == 0) {
                            uVar10 = 10;
                          }
                          piVar16 = malloc(((ulong)uVar10 + 1) * 8);
                          if (piVar16 == (int *)0x0) goto LAB_00109a04;
                          if (uVar7 == 0) {
                            uVar31 = 0;
                          }
                          else {
                            uVar31 = (ulong)uVar7;
                            memcpy(piVar16 + 2,(void *)(*(long *)(param_2 + 0x3c0) + 8),uVar31 << 3)
                            ;
                          }
                          *(long *)(piVar16 + uVar31 * 2 + 2) = lVar29;
                          *piVar16 = uVar7 + 1;
                          DataMemoryBarrier(2,3);
                          lVar33 = *(long *)(param_2 + 0x3c0);
                          *(int **)(param_2 + 0x3c0) = piVar16;
                          *(uint *)(param_2 + 0x3c8) = uVar10;
                          if (lVar33 != 0) {
                            _dl_scope_free();
                          }
                        }
                        if ((_rtld_global_ro >> 6 & 1) != 0) {
                          pcVar26 = *(char **)(lVar29 + 8);
                          if ((*pcVar26 == '\0') &&
                             (pcVar26 = (char *)*_dl_argv, pcVar26 == (char *)0x0)) {
                            pcVar26 = "<main program>";
                          }
                          pcVar27 = *(char **)(param_2 + 8);
                          if ((*pcVar27 == '\0') &&
                             (pcVar27 = (char *)*_dl_argv, pcVar27 == (char *)0x0)) {
                            pcVar27 = "<main program>";
                          }
                          _dl_debug_printf("\nfile=%s [%lu];  needed by %s [%lu] (relocation dependency)\n\n"
                                           ,pcVar26,*(undefined8 *)(lVar29 + 0x30),pcVar27,
                                           *(undefined8 *)(param_2 + 0x30));
                        }
                      }
                      else {
LAB_00109a04:
                        *(uint *)(lVar29 + 0x3d4) = uVar19 | 8;
                      }
                    }
                    (*DAT_0012cfc0)(&DAT_0012c9c0);
                    if (uVar6 != 0) {
                      lVar29 = tpidr_el0;
                      *(undefined4 *)(lVar29 + -0x6ec) = 1;
                      DataMemoryBarrier(2,3);
                    }
                    goto LAB_00109a40;
                  }
                  (*DAT_0012cfc0)(&DAT_0012c9c0);
                  if (uVar6 == 0) goto LAB_0010958c;
                  lVar13 = tpidr_el0;
                  goto LAB_00109c84;
                }
                (*DAT_0012cfc0)(&DAT_0012c9c0);
                if (uVar6 == 0) goto LAB_0010958c;
                lVar29 = tpidr_el0;
                *(undefined4 *)(lVar29 + -0x6ec) = 1;
                DataMemoryBarrier(2,3);
              }
              else {
                lVar13 = tpidr_el0;
                piVar16 = (int *)(lVar13 + -0x6ec);
                do {
                  iVar35 = *piVar16;
                  cVar3 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar16,0x10);
                  if (bVar4) {
                    *piVar16 = 0;
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
                if (iVar35 == 2) {
                  CallSupervisor(0);
                }
                (*DAT_0012cfb8)(&DAT_0012c9c0,DAT_0012cfb8,iVar35 == 2,0);
                plVar25 = *(long **)(param_2 + 0x3b8);
                if (plVar25 != (long *)0x0 && plVar34 != plVar25) {
                  for (uVar19 = 0; lVar14 = plVar25[uVar19], lVar14 != 0; uVar19 = uVar19 + 1) {
                    if (lVar29 == lVar14) goto LAB_00109b54;
                  }
                }
                puVar15 = *(uint **)(param_2 + 0x3c0);
                if (puVar15 == (uint *)0x0) goto LAB_00109520;
                if (puVar30 == puVar15) {
                  uVar19 = *puVar30;
                  if (uVar7 < uVar19) {
                    lVar23 = 0;
                    do {
                      lVar14 = *(long *)(puVar30 + (ulong)uVar7 * 2 + lVar23 * 2 + 2);
                      if (lVar29 == lVar14) goto LAB_00109b54;
                      lVar23 = lVar23 + 1;
                    } while ((ulong)((uVar19 - 1) - uVar7) + 1 != lVar23);
                    uVar7 = uVar19;
                  }
                  goto LAB_00109520;
                }
                lVar23 = 0;
                do {
                  uVar7 = *puVar15;
                  if (*puVar15 <= (uint)lVar23) goto LAB_00109520;
                  lVar23 = lVar23 + 1;
                  lVar14 = *(long *)(puVar15 + lVar23 * 2);
                } while (lVar29 != lVar14);
LAB_00109b54:
                lVar14 = *(long *)(lVar14 + 0x460);
                (*DAT_0012cfc0)(&DAT_0012c9c0);
LAB_00109c84:
                *(undefined4 *)(lVar13 + -0x6ec) = 1;
                DataMemoryBarrier(2,3);
                if (lVar14 == lVar33) goto LAB_00109a40;
              }
              if (uVar6 != 0) {
                local_80 = *(long **)(param_2 + 0x380);
              }
LAB_0010958c:
              lVar29 = _dl_lookup_symbol_x(param_1,param_2,param_3,local_80,param_5,param_6,param_7,
                                           param_8);
              return lVar29;
            }
            uVar7 = 0;
            if (local_58 != *plVar34) {
              do {
                uVar7 = uVar7 + 1;
                if (plVar34[uVar7] == 0) goto LAB_001094ac;
              } while (local_58 != plVar34[uVar7]);
              goto LAB_00109088;
            }
LAB_00109a40:
            lVar29 = local_58;
          }
        }
      }
      else {
        if (param_6 != 1) {
          local_40 = (char *)0x0;
          local_38[0] = (char *)0x0;
          lVar29 = *param_4;
          if (lVar29 != 0) {
            plVar34 = param_4;
            while( true ) {
              in_stack_fffffffffffffed0 = CONCAT44((int)(in_stack_fffffffffffffed0 >> 0x20),param_7)
              ;
              uVar9 = 4;
              if (param_6 != 4 || (pcVar26[4] & 0xfU) != 1) {
                uVar9 = 1;
              }
              in_stack_fffffffffffffee0 =
                   CONCAT44((int)((ulong)in_stack_fffffffffffffee0 >> 0x20),uVar9);
              lVar33 = param_8;
              iVar8 = do_lookup_x(param_1,iVar35,&local_70,pcVar26,&local_40,lVar29,local_88,param_5
                                  ,in_stack_fffffffffffffed0,param_8,in_stack_fffffffffffffee0,0);
              uVar9 = (undefined4)((ulong)lVar33 >> 0x20);
              uVar37 = (undefined4)((ulong)in_stack_fffffffffffffee0 >> 0x20);
              if (iVar8 != 0) break;
              plVar34 = plVar34 + 1;
              lVar29 = *plVar34;
              if (lVar29 == 0) break;
              pcVar26 = (char *)*param_3;
              local_88 = 0;
            }
            if ((local_40 != (char *)0x0) && (local_38[0] != (char *)param_2)) {
              local_60 = (char *)*param_3;
              bVar5 = true;
              local_58 = param_2;
              goto LAB_00109074;
            }
          }
          bVar5 = true;
          goto LAB_00109074;
        }
        if (local_58 != param_2) {
          local_60 = pcVar26;
          local_58 = param_2;
        }
        bVar5 = true;
        lVar29 = param_2;
      }
LAB_00109088:
      if (*(int *)(lVar29 + 0x3cc) == 0) {
        *(undefined4 *)(lVar29 + 0x3cc) = 1;
      }
      if ((_rtld_global_ro & 0x804) == 0) {
        local_58 = lVar29;
        goto LAB_001090a4;
      }
      if ((_rtld_global_ro >> 2 & 1) == 0) {
LAB_0010934c:
        if ((_rtld_global_ro >> 0xb & 1) != 0) {
LAB_00109350:
          uVar28 = DAT_0012c088;
          local_50 = (char *)0x0;
          local_48 = 0;
          local_74 = param_6;
          pcVar26 = local_60;
          if (((DAT_0012bd68 == 0) || (DAT_0012bd68 == _rtld_global)) && (param_2 != _rtld_global))
          {
            uVar7 = (uint)*param_1;
            if (*param_1 == 0) {
              iVar35 = 0x1505;
            }
            else {
              iVar35 = 0x1505;
              pbVar20 = param_1;
              do {
                iVar35 = iVar35 * 0x21 + uVar7;
                pbVar20 = pbVar20 + 1;
                uVar7 = (uint)*pbVar20;
              } while (uVar7 != 0);
            }
            uVar31 = in_stack_fffffffffffffed0 & 0xffffffff00000000;
            uVar12 = 0;
            local_68 = 0xffffffff;
            DAT_0012c088 = 0;
            do_lookup_x(param_1,iVar35,&local_68,*param_3,&local_50,*(undefined8 *)(param_2 + 0x388)
                        ,0,param_5,uVar31,0,CONCAT44(uVar37,param_6),param_2);
            uVar9 = (undefined4)((ulong)uVar12 >> 0x20);
            if ((local_50 == local_60) && (local_48 == local_58)) {
              pcVar26 = local_60;
              if (((local_60 != (char *)0x0 & *(byte *)(param_2 + 0x315) >> 7) != 0) &&
                 ((byte)local_60[4] >> 4 == 10)) {
                plVar34 = *(long **)(param_2 + 0x388);
                uVar24 = (ulong)*(uint *)(plVar34 + 1);
                local_40 = (char *)0x0;
                local_38[0] = (char *)0x0;
                uVar17 = 0;
                do {
                  uVar36 = uVar17 + 1;
                  if (uVar24 <= uVar17) break;
                  lVar29 = uVar17 * 8;
                  uVar17 = uVar36;
                } while (local_48 != *(long *)(*plVar34 + lVar29));
                lVar29 = uVar36 * 8;
                while( true ) {
                  uVar9 = (undefined4)((ulong)uVar12 >> 0x20);
                  pcVar26 = local_60;
                  if (uVar24 <= uVar36) break;
                  if (*(long *)(*(long *)(*plVar34 + lVar29) + 0xc0) != 0) {
                    uVar31 = uVar31 & 0xffffffff00000000;
                    uVar12 = 0;
                    iVar8 = do_lookup_x(param_1,iVar35,&local_68,*param_3,&local_40,
                                        *(long *)(*plVar34 + lVar29) + 0x2c8,0,param_5,uVar31,0,
                                        param_6,param_2);
                    uVar9 = (undefined4)((ulong)uVar12 >> 0x20);
                    if (0 < iVar8) {
                      local_50 = local_40;
                      local_48 = (long)local_38[0];
                      goto joined_r0x00109764;
                    }
                    uVar24 = (ulong)*(uint *)(plVar34 + 1);
                  }
                  lVar29 = lVar29 + 8;
                  uVar36 = uVar36 + 1;
                }
              }
              goto joined_r0x00109e50;
            }
joined_r0x00109764:
            if (local_60 == (char *)0x0) {
              lVar33 = *param_3;
              lVar29 = *(long *)(param_2 + 0x340);
              uVar12 = 0;
              uVar21 = 0;
LAB_001093dc:
              DAT_0012c088 = uVar28;
              _dl_dprintf(1,"%s 0x%0*Zx 0x%0*Zx -> 0x%0*Zx 0x%0*Zx ","conflict",0x10,lVar29,0x10,
                          lVar33 - lVar29,0x10,uVar12,CONCAT44(uVar9,0x10),uVar21);
            }
            else {
              bVar18 = local_60[4] & 0xf;
              if (bVar18 != 6) {
                bVar5 = true;
                goto LAB_00109398;
              }
              local_74 = 4;
              DAT_0012c088 = uVar28;
              _dl_dprintf(1,"%s 0x%0*Zx 0x%0*Zx -> 0x%0*Zx 0x%0*Zx ","conflict",0x10,
                          *(long *)(param_2 + 0x340),0x10,*param_3 - *(long *)(param_2 + 0x340),0x10
                          ,*(undefined8 *)(local_58 + 0x340),CONCAT44(uVar9,0x10),
                          *(undefined8 *)(local_60 + 8));
            }
            if (local_50 == (char *)0x0) {
              uVar28 = 0;
              uVar12 = 0;
            }
            else {
              uVar12 = *(undefined8 *)(local_50 + 8);
              uVar28 = *(undefined8 *)(local_48 + 0x340);
            }
            _dl_dprintf(1,"x 0x%0*Zx 0x%0*Zx ",0x10,uVar28,0x10,uVar12);
          }
          else {
joined_r0x00109e50:
            local_60 = pcVar26;
            if (pcVar26 == (char *)0x0) {
              local_60 = (char *)0x0;
              DAT_0012c088 = uVar28;
              if (!((DAT_0012bd68 == 0 || param_2 == DAT_0012bd68) || 3 < (int)param_6))
              goto LAB_001090a4;
              lVar29 = *(long *)(param_2 + 0x340);
              lVar33 = *param_3 - lVar29;
              local_60 = pcVar26;
LAB_00109830:
              uVar12 = 0;
              uVar21 = 0;
            }
            else {
              bVar18 = pcVar26[4] & 0xf;
              if (bVar18 == 6) {
                local_74 = 4;
                DAT_0012c088 = uVar28;
                _dl_dprintf(1,"%s 0x%0*Zx 0x%0*Zx -> 0x%0*Zx 0x%0*Zx ","lookup",0x10,
                            *(long *)(param_2 + 0x340),0x10,*param_3 - *(long *)(param_2 + 0x340),
                            0x10,*(undefined8 *)(local_58 + 0x340),CONCAT44(uVar9,0x10),
                            *(undefined8 *)(pcVar26 + 8));
                goto LAB_00109424;
              }
              bVar5 = false;
LAB_00109398:
              local_74 = param_6 & 3;
              uVar7 = local_74 | 8;
              if (bVar18 != 10) {
                uVar7 = local_74;
              }
              local_74 = uVar7;
              if (bVar5) {
                uVar21 = *(undefined8 *)(local_60 + 8);
                uVar12 = *(undefined8 *)(local_58 + 0x340);
                lVar33 = *param_3;
                lVar29 = *(long *)(param_2 + 0x340);
                goto LAB_001093dc;
              }
              DAT_0012c088 = uVar28;
              if (!((DAT_0012bd68 == 0 || param_2 == DAT_0012bd68) || 3 < uVar7)) goto LAB_001090a4;
              lVar29 = *(long *)(param_2 + 0x340);
              lVar33 = *param_3 - lVar29;
              if (local_60 == (char *)0x0) goto LAB_00109830;
              uVar21 = *(undefined8 *)(local_60 + 8);
              uVar12 = *(undefined8 *)(local_58 + 0x340);
            }
            DAT_0012c088 = uVar28;
            _dl_dprintf(1,"%s 0x%0*Zx 0x%0*Zx -> 0x%0*Zx 0x%0*Zx ","lookup",0x10,lVar29,0x10,lVar33,
                        0x10,uVar12,CONCAT44(uVar9,0x10),uVar21);
          }
LAB_00109424:
          _dl_dprintf(1,"/%x %s\n",local_74,param_1);
        }
      }
      else {
        pcVar26 = *(char **)(param_2 + 8);
        if (*pcVar26 == '\0') {
          pcVar26 = "<main program>";
          if ((char *)*_dl_argv != (char *)0x0) {
            pcVar26 = (char *)*_dl_argv;
          }
        }
        pcVar27 = *(char **)(lVar29 + 8);
        if (*pcVar27 == '\0') {
          pcVar27 = "<main program>";
          if ((char *)*_dl_argv != (char *)0x0) {
            pcVar27 = (char *)*_dl_argv;
          }
        }
        pcVar22 = "normal";
        if (bVar5) {
          pcVar22 = "protected";
        }
        _dl_debug_printf("binding file %s [%lu] to %s [%lu]: %s symbol `%s\'",pcVar26,
                         *(undefined8 *)(param_2 + 0x30),pcVar27,*(undefined8 *)(lVar29 + 0x30),
                         pcVar22,param_1);
        if (param_5 != (undefined8 *)0x0) {
          _dl_debug_printf_c(" [%s]\n",*param_5);
          goto LAB_0010934c;
        }
        _dl_debug_printf_c("\n");
        if ((_rtld_global_ro >> 0xb & 1) != 0) goto LAB_00109350;
      }
LAB_001090a4:
      *param_3 = (long)local_60;
      return local_58;
    }
  }
  if (((pcVar26 != (char *)0x0) && ((byte)pcVar26[4] >> 4 == 2)) ||
     ((_rtld_global_ro >> 8 & 1) != 0)) goto LAB_001092a4;
  if (param_2 == 0) {
    if (param_5 == (undefined8 *)0x0) {
      local_38[1] = "";
      local_38[2] = &DAT_00117d48;
    }
    else {
      local_38[1] = ", version ";
      local_38[2] = &DAT_00117d48;
      if ((undefined1 *)*param_5 != (undefined1 *)0x0) {
        local_38[2] = (undefined1 *)*param_5;
      }
    }
LAB_001097cc:
    pcVar26 = "<main program>";
    if ((char *)*_dl_argv != (char *)0x0) {
      pcVar26 = (char *)*_dl_argv;
    }
  }
  else {
    pcVar26 = *(char **)(param_2 + 8);
    if (param_5 == (undefined8 *)0x0) {
      local_38[1] = "";
      local_38[2] = &DAT_00117d48;
    }
    else {
      local_38[2] = (char *)*param_5;
      if (local_38[2] == (undefined1 *)0x0) {
        local_38[1] = ", version ";
        local_38[2] = &DAT_00117d48;
      }
      else {
        local_38[1] = ", version ";
      }
    }
    if (*pcVar26 == '\0') goto LAB_001097cc;
  }
  local_40 = "undefined symbol: ";
  local_38[0] = (char *)param_1;
  lVar29 = 1;
  lVar33 = 0x13;
  do {
    ppcVar1 = &local_40 + lVar29;
    lVar29 = lVar29 + 1;
    sVar11 = strlen(*ppcVar1);
    lVar33 = lVar33 + sVar11;
  } while (lVar29 != 4);
  lVar29 = 1;
  pcVar27 = stpcpy(acStackY_1b0 + (0xa0 - (lVar33 + 0x1eU & 0xfffffffffffffff0)),
                   "undefined symbol: ");
  do {
    ppcVar1 = &local_40 + lVar29;
    lVar29 = lVar29 + 1;
    pcVar27 = stpcpy(pcVar27,*ppcVar1);
  } while (lVar29 != 4);
  _dl_signal_cerror(0,pcVar26,"symbol lookup error",
                    acStackY_1b0 + (0xa0 - (lVar33 + 0x1eU & 0xfffffffffffffff0)));
LAB_001092a4:
  *param_3 = 0;
  return 0;
}

