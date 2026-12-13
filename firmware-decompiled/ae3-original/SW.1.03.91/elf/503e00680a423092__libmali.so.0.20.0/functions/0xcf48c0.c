// 功能：功能未能确认；可见对 memmove、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00cf48c0
// address: 0xcf48c0
// body: available
// range: 0xcf48c0-0xcf5aff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xcf5ae4 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cf48c0(long param_1,long param_2,long param_3,long *param_4,long *param_5,long *param_6)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long *plVar13;
  ulong *puVar14;
  ulong uVar15;
  uint uVar16;
  void *pvVar17;
  undefined8 *puVar18;
  int iVar19;
  long lVar20;
  long *plVar21;
  undefined8 *puVar22;
  ulong *puVar23;
  undefined8 *puVar24;
  ulong uVar25;
  long lVar26;
  ulong *puVar27;
  undefined8 *puVar28;
  ulong **ppuVar29;
  undefined8 *puVar30;
  long lVar31;
  long *plVar32;
  long lVar33;
  undefined8 uVar34;
  void *__dest;
  long *plVar35;
  undefined1 auVar36 [12];
  void *local_140;
  ulong local_138;
  ulong local_130;
  ulong local_110;
  ulong local_70;
  ulong *local_68;
  ulong *local_60;
  ulong *local_58;
  uint local_50;
  uint local_4c;
  int local_48;
  ulong local_40 [8];
  
  do {
    lVar31 = param_2;
    lVar33 = *(long *)(lVar31 + 0x30);
    if (lVar33 == 0) {
LAB_00cf4d38:
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0xcf4d40);
      (*pcVar4)();
    }
    if ((*(char *)(lVar33 + -8) == 'N') && (local_70 = lVar33 - 0x18, local_70 != 0)) {
      uVar7 = *(uint *)(param_1 + 0x250);
      lVar20 = *(long *)(param_1 + 0x240);
      if (uVar7 != 0) {
        uVar9 = (ulong)(((uint)(local_70 >> 4) & 0xfffffff ^ (uint)local_70 >> 9) & uVar7 - 1);
        uVar25 = *(ulong *)(lVar20 + uVar9 * 0x10);
        if (local_70 == uVar25) {
LAB_00cf495c:
          uVar16 = *(uint *)(lVar33 + -4);
          lVar10 = FUN_00e7d0bc(param_3);
          if (lVar10 == 0) {
            iVar8 = 0;
          }
          else {
            iVar6 = FUN_00ecef9c();
            iVar8 = 0;
            iVar19 = 0;
            if (iVar6 != 0) {
              do {
                iVar1 = iVar19 + 1;
                lVar33 = FUN_00ecf01c(lVar10,iVar19);
                if (lVar31 == lVar33) {
                  iVar8 = iVar8 + 1;
                }
                iVar19 = iVar1;
              } while (iVar1 != iVar6);
            }
            uVar7 = *(uint *)(param_1 + 0x250);
            lVar20 = *(long *)(param_1 + 0x240);
            lVar33 = *(long *)(lVar31 + 0x30);
          }
          if (uVar7 == 0) goto LAB_00cf4c64;
LAB_00cf49d0:
          uVar9 = (ulong)(uVar7 - 1 & ((uint)(local_70 >> 4) & 0xfffffff ^ (uint)local_70 >> 9));
          puVar23 = (ulong *)(lVar20 + uVar9 * 0x10);
          uVar25 = *(ulong *)(lVar20 + uVar9 * 0x10);
          if (local_70 != uVar25) {
            if (uVar25 == 0xfffffffffffffff8) {
LAB_00cf58bc:
              iVar19 = *(int *)(param_1 + 0x248) + 1;
              if (uVar7 * 3 <= (uint)(iVar19 * 4)) goto LAB_00cf4c64;
              if ((uVar7 - *(int *)(param_1 + 0x24c)) - iVar19 <= uVar7 >> 3) goto LAB_00cf4c68;
              goto LAB_00cf58ec;
            }
            iVar19 = 1;
            puVar27 = (ulong *)0x0;
            while( true ) {
              if ((puVar27 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff0)) {
                puVar27 = puVar23;
              }
              uVar2 = (int)uVar9 + iVar19;
              iVar19 = iVar19 + 1;
              uVar9 = (ulong)(uVar2 & uVar7 - 1);
              puVar23 = (ulong *)(lVar20 + uVar9 * 0x10);
              uVar25 = *(ulong *)(lVar20 + uVar9 * 0x10);
              if (local_70 == uVar25) break;
              if (uVar25 == 0xfffffffffffffff8) {
                if (puVar27 != (ulong *)0x0) {
                  puVar23 = puVar27;
                }
                goto LAB_00cf58bc;
              }
            }
          }
          lVar20 = (ulong)(uint)puVar23[1] << 3;
          do {
            local_68 = *(ulong **)(*param_5 + lVar20);
            if (local_68 == (ulong *)0x0) {
              if ((*(uint *)(local_70 + 0x14) & 0xfffffff) != 0) goto LAB_00cf4ce0;
              local_60 = (ulong *)0x0;
LAB_00cf4d24:
              ppuVar29 = (ulong **)(local_70 + 0x30);
              if (ppuVar29 != &local_60) {
LAB_00cf4a5c:
                if (*ppuVar29 != (ulong *)0x0) {
                  FUN_00ef1b74(ppuVar29);
                }
                *ppuVar29 = local_60;
                if (local_60 != (ulong *)0x0) {
                  FUN_00ef4ba0(&local_60,local_60,ppuVar29);
                }
                goto LAB_00cf4a88;
              }
            }
            else {
              FUN_00ef4498(&local_68,local_68,2);
              if ((*(uint *)(local_70 + 0x14) & 0xfffffff) == 0) {
                local_60 = local_68;
                if (local_68 == (ulong *)0x0) goto LAB_00cf4d24;
                ppuVar29 = (ulong **)(local_70 + 0x30);
                FUN_00ef4498(&local_60,local_68,2);
                if (ppuVar29 != &local_60) goto LAB_00cf4a5c;
                if (local_60 != (ulong *)0x0) {
                  FUN_00ef1b74(&local_60);
                }
              }
              else {
LAB_00cf4ce0:
                uVar9 = local_70;
                uVar34 = FUN_00eb16b4(local_70 + 0x30);
                uVar12 = FUN_00eb16b4(&local_68);
                FUN_00ea47c8(uVar9,uVar34,uVar12);
              }
LAB_00cf4a88:
              if (local_68 != (ulong *)0x0) {
                FUN_00ef1b74(&local_68);
              }
            }
            iVar19 = 0;
            if (iVar8 != 0) {
              do {
                while( true ) {
                  uVar9 = local_70;
                  uVar7 = *(uint *)(local_70 + 0x14) & 0xfffffff;
                  lVar10 = *(long *)(*param_4 + lVar20);
                  if (uVar7 == *(uint *)(local_70 + 0x38)) {
                    FUN_00ed10c4(local_70);
                    uVar7 = *(uint *)(uVar9 + 0x14) & 0xfffffff;
                  }
                  uVar7 = uVar7 + 1 & 0xfffffff;
                  *(uint *)(uVar9 + 0x14) = *(uint *)(uVar9 + 0x14) & 0xf0000000 | uVar7;
                  if ((*(byte *)(uVar9 + 0x17) >> 6 & 1) == 0) {
                    lVar11 = uVar9 + (ulong)uVar7 * -0x18;
                  }
                  else {
                    lVar11 = *(long *)(uVar9 - 8);
                  }
                  lVar26 = (ulong)(uVar7 - 1) * 0x18;
                  plVar13 = (long *)(lVar11 + lVar26);
                  if (*(long *)(lVar11 + lVar26) != 0) {
                    uVar25 = plVar13[2];
                    *(long *)(uVar25 & 0xfffffffffffffffc) = plVar13[1];
                    lVar11 = plVar13[1];
                    if (lVar11 != 0) {
                      *(ulong *)(lVar11 + 0x10) =
                           *(ulong *)(lVar11 + 0x10) & 3 | uVar25 & 0xfffffffffffffffc;
                    }
                  }
                  *plVar13 = lVar10;
                  if (lVar10 != 0) {
                    lVar11 = *(long *)(lVar10 + 8);
                    plVar13[1] = lVar11;
                    if (lVar11 != 0) {
                      *(ulong *)(lVar11 + 0x10) =
                           *(ulong *)(lVar11 + 0x10) & 3 | (ulong)(plVar13 + 1);
                    }
                    plVar13[2] = lVar10 + 8U | plVar13[2] & 3U;
                    *(long **)(lVar10 + 8) = plVar13;
                  }
                  uVar25 = (ulong)*(uint *)(uVar9 + 0x14) & 0xfffffff;
                  uVar7 = (int)uVar25 - 1;
                  if ((*(byte *)(uVar9 + 0x17) >> 6 & 1) != 0) break;
                  iVar19 = iVar19 + 1;
                  *(long *)(uVar9 + uVar25 * -0x18 +
                           (ulong)*(uint *)(uVar9 + 0x38) * 0x18 + 8 + (ulong)uVar7 * 8) = param_3;
                  if (iVar19 == iVar8) goto LAB_00cf4bd0;
                }
                iVar19 = iVar19 + 1;
                *(long *)(*(long *)(uVar9 - 8) +
                         (ulong)*(uint *)(uVar9 + 0x38) * 0x18 + 8 + (ulong)uVar7 * 8) = param_3;
              } while (iVar19 != iVar8);
            }
LAB_00cf4bd0:
            *(ulong *)(*param_4 + lVar20) = local_70;
            puVar24 = (undefined8 *)(*(long *)(param_1 + 0x270) + lVar20);
            uVar9 = *(ulong *)(*(long *)(param_1 + 0x270) + lVar20);
            if (((uint)uVar9 >> 2 & 1) == 0) {
              lVar20 = 0;
              if ((uVar9 & 0xfffffffffffffff8) != 0) {
                lVar20 = 8;
              }
              puVar22 = (undefined8 *)((long)puVar24 + lVar20);
            }
            else {
              puVar24 = *(undefined8 **)(uVar9 & 0xfffffffffffffff8);
              puVar22 = puVar24 + *(uint *)((undefined8 *)(uVar9 & 0xfffffffffffffff8) + 1);
            }
            for (; puVar24 != puVar22; puVar24 = puVar24 + 1) {
              FUN_00cd13b0(*puVar24,local_70,param_1 + 0x20);
            }
            lVar33 = *(long *)(lVar33 + 8);
            if (lVar33 == 0) goto LAB_00cf4d38;
            if (((*(char *)(lVar33 + -8) != 'N') || (local_70 = lVar33 - 0x18, local_70 == 0)) ||
               ((uVar16 & 0xfffffff) != (*(uint *)(lVar33 + -4) & 0xfffffff))) goto LAB_00cf4d48;
            uVar7 = *(uint *)(param_1 + 0x250);
            lVar20 = *(long *)(param_1 + 0x240);
            if (uVar7 != 0) goto LAB_00cf49d0;
LAB_00cf4c64:
            uVar7 = uVar7 * 2;
LAB_00cf4c68:
            FUN_00cf4724(param_1 + 0x240,uVar7);
            FUN_00cf31d4(param_1 + 0x240,&local_70,&local_60);
            iVar19 = *(int *)(param_1 + 0x248) + 1;
            puVar23 = local_60;
LAB_00cf58ec:
            *(int *)(param_1 + 0x248) = iVar19;
            if (*puVar23 != 0xfffffffffffffff8) {
              *(int *)(param_1 + 0x24c) = *(int *)(param_1 + 0x24c) + -1;
            }
            *puVar23 = local_70;
            lVar20 = 0;
            *(undefined4 *)(puVar23 + 1) = 0;
          } while( true );
        }
        if (uVar25 != 0xfffffffffffffff8) {
          iVar8 = 1;
          do {
            uVar16 = (int)uVar9 + iVar8;
            iVar8 = iVar8 + 1;
            uVar9 = (ulong)(uVar16 & uVar7 - 1);
            uVar25 = *(ulong *)(lVar20 + uVar9 * 0x10);
            if (local_70 == uVar25) goto LAB_00cf495c;
          } while (uVar25 != 0xfffffffffffffff8);
        }
      }
    }
LAB_00cf4d48:
    plVar13 = *(long **)(param_1 + 0x2c0);
    if (plVar13 == *(long **)(param_1 + 0x2c8)) {
      uVar7 = *(uint *)(param_1 + 0x2d4);
      plVar32 = plVar13 + uVar7;
      if (plVar13 == plVar32) {
LAB_00cf5a64:
        if (*(uint *)(param_1 + 0x2d0) <= uVar7) goto LAB_00cf4d5c;
        *(uint *)(param_1 + 0x2d4) = uVar7 + 1;
        *plVar32 = lVar31;
        uVar7 = 1;
        lVar33 = *(long *)(param_1 + 0x2c0);
        plVar35 = (long *)(lVar33 + (ulong)(*(int *)(param_1 + 0x2d4) - 1) * 8);
        goto LAB_00cf4d74;
      }
      plVar35 = (long *)0x0;
      lVar33 = *plVar13;
      while (lVar31 != lVar33) {
        if (lVar33 == -2) {
          plVar35 = plVar13;
        }
        plVar13 = plVar13 + 1;
        if (plVar32 == plVar13) {
          if (plVar35 == (long *)0x0) goto LAB_00cf5a64;
          *plVar35 = lVar31;
          uVar7 = 1;
          *(int *)(param_1 + 0x2d8) = *(int *)(param_1 + 0x2d8) + -1;
          lVar33 = *(long *)(param_1 + 0x2c0);
          lVar20 = *(long *)(param_1 + 0x2c8);
          if (lVar20 == lVar33) goto LAB_00cf5774;
          goto LAB_00cf4d80;
        }
        lVar33 = *plVar13;
      }
      uVar7 = 0;
    }
    else {
LAB_00cf4d5c:
      auVar36 = FUN_00ffdf30(param_1 + 0x2c0,lVar31);
      plVar35 = auVar36._0_8_;
      lVar33 = *(long *)(param_1 + 0x2c0);
      uVar7 = auVar36._8_4_ & 0xff;
LAB_00cf4d74:
      lVar20 = *(long *)(param_1 + 0x2c8);
      if (lVar20 == lVar33) {
LAB_00cf5774:
        plVar32 = (long *)(lVar33 + (ulong)*(uint *)(param_1 + 0x2d4) * 8);
        plVar13 = plVar35;
      }
      else {
LAB_00cf4d80:
        plVar32 = (long *)(lVar20 + (ulong)*(uint *)(param_1 + 0x2d0) * 8);
        plVar13 = plVar35;
      }
    }
    if (plVar32 != plVar13) {
      lVar33 = *plVar13;
      while ((lVar33 + 2U < 2 && (plVar13 = plVar13 + 1, plVar13 != plVar32))) {
        lVar33 = *plVar13;
      }
    }
    if (uVar7 == 0) {
      return;
    }
    plVar13 = *(long **)(lVar31 + 0x30);
joined_r0x00cf4dbc:
    while( true ) {
      plVar32 = plVar13;
      if (plVar32 == (long *)0x0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xcf4df8);
        (*pcVar4)();
      }
      bVar3 = *(byte *)(plVar32 + -1);
      if (bVar3 - 0x19 < 10) break;
      plVar13 = (long *)plVar32[1];
      plVar35 = plVar32 + -3;
      if (bVar3 == 0x37) goto LAB_00cf4f30;
      if (bVar3 == 0x38) {
        uVar9 = plVar32[-6];
        if (*(char *)(uVar9 + 0x10) == '6') {
          uVar16 = *(uint *)(param_1 + 0x220);
          lVar33 = *(long *)(param_1 + 0x210);
          if (uVar16 != 0) {
            uVar25 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar16 - 1);
            lVar20 = uVar25 * 0x10;
            if (uVar9 == *(ulong *)(lVar33 + lVar20)) {
LAB_00cf4e38:
              lVar20 = lVar33 + lVar20;
              if (lVar20 != lVar33 + (ulong)uVar16 * 0x10) {
                uVar16 = *(uint *)(lVar20 + 8);
                *(long *)(*param_4 + (ulong)uVar16 * 8) = plVar32[-9];
                lVar33 = *param_5;
                plVar21 = (long *)(lVar33 + (ulong)uVar16 * 8);
                if (plVar21 != plVar32 + 3) {
                  if (*(long *)(lVar33 + (ulong)uVar16 * 8) != 0) {
                    FUN_00ef1b74(plVar21);
                  }
                  lVar10 = plVar32[3];
                  *(long *)(lVar33 + (ulong)uVar16 * 8) = lVar10;
                  if (lVar10 != 0) {
                    FUN_00ef4498(plVar21,lVar10,2);
                  }
                }
                uVar9 = *(ulong *)(*(long *)(param_1 + 0x270) + (ulong)*(uint *)(lVar20 + 8) * 8);
                puVar24 = (undefined8 *)
                          (*(long *)(param_1 + 0x270) + (ulong)*(uint *)(lVar20 + 8) * 8);
                if (((uint)uVar9 >> 2 & 1) == 0) {
                  lVar33 = 0;
                  if ((uVar9 & 0xfffffffffffffff8) != 0) {
                    lVar33 = 8;
                  }
                  puVar22 = (undefined8 *)((long)puVar24 + lVar33);
                }
                else {
                  puVar24 = *(undefined8 **)(uVar9 & 0xfffffffffffffff8);
                  puVar22 = puVar24 + *(uint *)((undefined8 *)(uVar9 & 0xfffffffffffffff8) + 1);
                }
                for (; puVar24 != puVar22; puVar24 = puVar24 + 1) {
                  FUN_00cd1228(*puVar24,plVar35,param_1 + 0x20);
                }
                FUN_00e7cf38(lVar31 + 0x28,plVar35);
                goto joined_r0x00cf4ff8;
              }
            }
            else if (*(ulong *)(lVar33 + lVar20) != 0xfffffffffffffff8) {
              iVar8 = 1;
              do {
                uVar2 = (int)uVar25 + iVar8;
                iVar8 = iVar8 + 1;
                uVar25 = (ulong)(uVar2 & uVar16 - 1);
                lVar20 = uVar25 * 0x10;
                if (uVar9 == *(ulong *)(lVar33 + lVar20)) goto LAB_00cf4e38;
              } while (*(ulong *)(lVar33 + lVar20) != 0xfffffffffffffff8);
            }
          }
        }
      }
    }
    lVar33 = FUN_00e7d0bc(lVar31);
    if (lVar33 == 0) {
      return;
    }
    iVar8 = FUN_00ecef9c();
    if (iVar8 == 0) {
      return;
    }
    local_4c = 0;
    local_50 = 8;
    local_48 = 0;
    local_60 = local_40;
    local_58 = local_40;
    uVar9 = FUN_00ecf01c(lVar33,0);
    if (local_60 == local_58) {
      puVar23 = local_60 + local_4c;
      if (local_60 == puVar23) {
LAB_00cf5a34:
        if (local_50 <= local_4c) goto LAB_00cf505c;
        *puVar23 = uVar9;
        puVar14 = local_60 + local_4c;
        local_4c = local_4c + 1;
        goto LAB_00cf5070;
      }
      puVar14 = (ulong *)0x0;
      uVar25 = *local_60;
      puVar27 = local_60;
      while (uVar9 != uVar25) {
        if (uVar25 == 0xfffffffffffffffe) {
          puVar14 = puVar27;
        }
        puVar27 = puVar27 + 1;
        if (puVar23 == puVar27) {
          if (puVar14 == (ulong *)0x0) goto LAB_00cf5a34;
          *puVar14 = uVar9;
          local_48 = local_48 + -1;
          if (local_60 == local_58) goto LAB_00cf5800;
          goto LAB_00cf507c;
        }
        uVar25 = *puVar27;
      }
    }
    else {
LAB_00cf505c:
      puVar14 = (ulong *)FUN_00ffdf30(&local_60,uVar9);
LAB_00cf5070:
      if (local_60 == local_58) {
LAB_00cf5800:
        puVar23 = local_60 + local_4c;
        puVar27 = puVar14;
      }
      else {
LAB_00cf507c:
        puVar23 = local_58 + local_50;
        puVar27 = puVar14;
      }
    }
    if (puVar23 != puVar27) {
      uVar9 = *puVar27;
      while ((uVar9 + 2 < 2 && (puVar27 = puVar27 + 1, puVar27 != puVar23))) {
        uVar9 = *puVar27;
      }
    }
    iVar19 = 1;
    param_2 = FUN_00ecf01c(lVar33,0);
    if (iVar8 != 1) {
      do {
        uVar9 = FUN_00ecf01c(lVar33,iVar19);
        if (local_60 == local_58) {
          puVar23 = local_60 + local_4c;
          uVar16 = uVar7;
          if (local_60 == puVar23) {
LAB_00cf56a0:
            if (local_50 <= local_4c) goto LAB_00cf50e0;
            *puVar23 = uVar9;
            puVar14 = local_60 + local_4c;
            local_4c = local_4c + 1;
            goto LAB_00cf50f8;
          }
          puVar14 = (ulong *)0x0;
          uVar25 = *local_60;
          puVar27 = local_60;
          while (uVar9 != uVar25) {
            if (uVar25 == 0xfffffffffffffffe) {
              puVar14 = puVar27;
            }
            puVar27 = puVar27 + 1;
            if (puVar23 == puVar27) {
              if (puVar14 == (ulong *)0x0) goto LAB_00cf56a0;
              *puVar14 = uVar9;
              local_48 = local_48 + -1;
              if (local_58 == local_60) goto LAB_00cf5318;
              goto LAB_00cf5104;
            }
            uVar25 = *puVar27;
          }
          uVar16 = 0;
        }
        else {
LAB_00cf50e0:
          auVar36 = FUN_00ffdf30(&local_60,uVar9);
          puVar14 = auVar36._0_8_;
          uVar16 = auVar36._8_4_ & 0xff;
LAB_00cf50f8:
          if (local_58 == local_60) {
LAB_00cf5318:
            puVar23 = local_60 + local_4c;
            puVar27 = puVar14;
          }
          else {
LAB_00cf5104:
            puVar23 = local_58 + local_50;
            puVar27 = puVar14;
          }
        }
        if (puVar23 != puVar27) {
          uVar9 = *puVar27;
          while ((uVar9 + 2 < 2 && (puVar27 = puVar27 + 1, puVar27 != puVar23))) {
            uVar9 = *puVar27;
          }
        }
        if (uVar16 != 0) {
          uVar34 = FUN_00ecf01c(lVar33,iVar19);
          puVar24 = (undefined8 *)param_6[1];
          if (puVar24 == (undefined8 *)param_6[2]) {
            lVar20 = (long)puVar24 - *param_6;
            uVar9 = lVar20 >> 6;
            if (uVar9 == 0) {
              uVar25 = 1;
LAB_00cf5788:
              uVar15 = uVar25 << 6;
              local_138 = uVar25;
LAB_00cf53dc:
              puVar24 = operator_new(uVar15);
              lVar20 = param_6[1] - *param_6;
            }
            else {
              uVar25 = uVar9 * 2;
              uVar15 = 0xffffffffffffffc0;
              local_138 = 0x3ffffffffffffff;
              if ((uVar25 < uVar9) || (0x3ffffffffffffff < uVar25)) goto LAB_00cf53dc;
              local_138 = 0;
              puVar24 = (undefined8 *)0x0;
              if (uVar25 != 0) goto LAB_00cf5788;
            }
            pvVar17 = (void *)*param_4;
            puVar22 = (undefined8 *)((long)puVar24 + lVar20);
            uVar9 = param_4[1] - (long)pvVar17;
            if ((long)uVar9 >> 3 == 0) {
              local_140 = (void *)0x0;
              lVar20 = 0;
              uVar25 = uVar9;
            }
            else {
              if (0x1fffffffffffffff < (ulong)((long)uVar9 >> 3)) goto LAB_00cf5ae4;
              local_140 = operator_new(uVar9);
              pvVar17 = (void *)*param_4;
              uVar25 = param_4[1] - (long)pvVar17;
              lVar20 = (long)uVar25 >> 3;
            }
            if (lVar20 != 0) {
              memmove(local_140,pvVar17,uVar25);
            }
            plVar32 = (long *)0x0;
            plVar13 = (long *)*param_5;
            plVar35 = (long *)param_5[1];
            local_110 = (long)plVar35 - (long)plVar13;
            if ((long)local_110 >> 3 == 0) {
              if (plVar35 == plVar13) goto LAB_00cf5840;
LAB_00cf5464:
              plVar21 = plVar32;
              do {
                if (plVar21 != (long *)0x0) {
                  lVar20 = *plVar13;
                  *plVar21 = lVar20;
                  if (lVar20 != 0) {
                    FUN_00ef4498(plVar21,lVar20,2);
                  }
                }
                plVar13 = plVar13 + 1;
                plVar21 = plVar21 + 1;
              } while (plVar35 != plVar13);
              if (puVar22 != (undefined8 *)0x0) goto LAB_00cf549c;
              if (plVar21 != plVar32) {
                plVar13 = plVar32;
                do {
                  if (*plVar13 != 0) {
                    FUN_00ef1b74(plVar13);
                  }
                  plVar13 = plVar13 + 1;
                } while (plVar21 != plVar13);
              }
LAB_00cf5848:
              if (plVar32 != (long *)0x0) {
                operator_delete(plVar32);
              }
              if (local_140 == (void *)0x0) goto LAB_00cf54f4;
              operator_delete(local_140);
              puVar30 = (undefined8 *)*param_6;
              puVar22 = (undefined8 *)param_6[1];
              if (puVar30 != puVar22) goto LAB_00cf5504;
LAB_00cf5870:
              puVar22 = puVar24 + 8;
            }
            else {
              if (0x1fffffffffffffff < (ulong)((long)local_110 >> 3)) {
LAB_00cf5ae4:
                    /* WARNING: Subroutine does not return */
                std::__throw_bad_alloc();
              }
              plVar32 = operator_new(local_110);
              plVar13 = (long *)*param_5;
              plVar35 = (long *)param_5[1];
              local_110 = (long)plVar32 + local_110;
              if (plVar35 != plVar13) goto LAB_00cf5464;
LAB_00cf5840:
              plVar21 = plVar32;
              if (puVar22 == (undefined8 *)0x0) goto LAB_00cf5848;
LAB_00cf549c:
              puVar22[1] = lVar31;
              *puVar22 = uVar34;
              puVar22[3] = (long)local_140 + uVar25;
              puVar22[2] = local_140;
              puVar22[5] = plVar32;
              puVar22[4] = (long)local_140 + uVar9;
              puVar22[7] = local_110;
              puVar22[6] = plVar21;
LAB_00cf54f4:
              puVar30 = (undefined8 *)*param_6;
              puVar22 = (undefined8 *)param_6[1];
              if (puVar30 == puVar22) goto LAB_00cf5870;
LAB_00cf5504:
              puVar28 = puVar24;
              puVar18 = puVar30;
              do {
                if (puVar28 != (undefined8 *)0x0) {
                  *puVar28 = *puVar18;
                  puVar28[1] = puVar18[1];
                  puVar28[3] = 0;
                  puVar28[4] = 0;
                  puVar28[2] = 0;
                  puVar28[2] = puVar18[2];
                  puVar18[2] = 0;
                  uVar34 = puVar28[3];
                  puVar28[3] = puVar18[3];
                  puVar18[3] = uVar34;
                  uVar34 = puVar28[4];
                  puVar28[4] = puVar18[4];
                  puVar18[4] = uVar34;
                  puVar28[6] = 0;
                  puVar28[7] = 0;
                  puVar28[5] = 0;
                  puVar28[5] = puVar18[5];
                  puVar18[5] = 0;
                  uVar34 = puVar28[6];
                  puVar28[6] = puVar18[6];
                  puVar18[6] = uVar34;
                  uVar34 = puVar28[7];
                  puVar28[7] = puVar18[7];
                  puVar18[7] = uVar34;
                }
                puVar18 = puVar18 + 8;
                puVar28 = puVar28 + 8;
              } while (puVar22 != puVar18);
              puVar18 = puVar30 + 8;
              puVar28 = (undefined8 *)*param_6;
              puVar30 = (undefined8 *)param_6[1];
              puVar22 = (undefined8 *)
                        ((long)puVar24 +
                        ((long)puVar22 - (long)puVar18 & 0xffffffffffffffc0U) + 0x80);
              if (puVar28 != puVar30) {
                do {
                  plVar13 = (long *)puVar28[5];
                  plVar32 = (long *)puVar28[6];
                  if (plVar13 != plVar32) {
                    do {
                      if (*plVar13 != 0) {
                        FUN_00ef1b74(plVar13);
                      }
                      plVar13 = plVar13 + 1;
                    } while (plVar32 != plVar13);
                    plVar32 = (long *)puVar28[5];
                  }
                  if (plVar32 != (long *)0x0) {
                    operator_delete(plVar32);
                  }
                  if ((void *)puVar28[2] != (void *)0x0) {
                    operator_delete((void *)puVar28[2]);
                  }
                  puVar28 = puVar28 + 8;
                } while (puVar30 != puVar28);
                puVar30 = (undefined8 *)*param_6;
              }
            }
            if (puVar30 != (undefined8 *)0x0) {
              operator_delete(puVar30);
            }
            *param_6 = (long)puVar24;
            param_6[1] = (long)puVar22;
            param_6[2] = (long)(puVar24 + local_138 * 8);
          }
          else {
            pvVar17 = (void *)*param_4;
            uVar9 = param_4[1] - (long)pvVar17;
            if ((long)uVar9 >> 3 == 0) {
              __dest = (void *)0x0;
              lVar20 = 0;
              uVar25 = uVar9;
            }
            else {
              if (0x1fffffffffffffff < (ulong)((long)uVar9 >> 3)) goto LAB_00cf5ae4;
              __dest = operator_new(uVar9);
              pvVar17 = (void *)*param_4;
              uVar25 = param_4[1] - (long)pvVar17;
              lVar20 = (long)uVar25 >> 3;
            }
            if (lVar20 != 0) {
              memmove(__dest,pvVar17,uVar25);
            }
            plVar13 = (long *)*param_5;
            plVar35 = (long *)param_5[1];
            plVar32 = (long *)0x0;
            local_130 = (long)plVar35 - (long)plVar13;
            if ((long)local_130 >> 3 == 0) {
              if (plVar35 == plVar13) goto LAB_00cf5360;
LAB_00cf520c:
              plVar21 = plVar32;
              do {
                if (plVar21 != (long *)0x0) {
                  lVar20 = *plVar13;
                  *plVar21 = lVar20;
                  if (lVar20 != 0) {
                    FUN_00ef4498(plVar21,lVar20,2);
                  }
                }
                plVar13 = plVar13 + 1;
                plVar21 = plVar21 + 1;
              } while (plVar35 != plVar13);
              if (puVar24 != (undefined8 *)0x0) goto LAB_00cf5244;
              if (plVar21 != plVar32) {
                plVar13 = plVar32;
                do {
                  if (*plVar13 != 0) {
                    FUN_00ef1b74(plVar13);
                  }
                  plVar13 = plVar13 + 1;
                } while (plVar21 != plVar13);
              }
LAB_00cf5368:
              if (plVar32 != (long *)0x0) {
                operator_delete(plVar32);
              }
              if (__dest != (void *)0x0) {
                operator_delete(__dest);
              }
            }
            else {
              if (0x1fffffffffffffff < (ulong)((long)local_130 >> 3)) goto LAB_00cf5ae4;
              plVar32 = operator_new(local_130);
              plVar13 = (long *)*param_5;
              plVar35 = (long *)param_5[1];
              local_130 = (long)plVar32 + local_130;
              if (plVar35 != plVar13) goto LAB_00cf520c;
LAB_00cf5360:
              plVar21 = plVar32;
              if (puVar24 == (undefined8 *)0x0) goto LAB_00cf5368;
LAB_00cf5244:
              puVar24[1] = lVar31;
              *puVar24 = uVar34;
              puVar24[3] = (long)__dest + uVar25;
              puVar24[2] = __dest;
              puVar24[5] = plVar32;
              puVar24[4] = (long)__dest + uVar9;
              puVar24[7] = local_130;
              puVar24[6] = plVar21;
            }
            param_6[1] = param_6[1] + 0x40;
          }
        }
        iVar19 = iVar19 + 1;
      } while (iVar19 != iVar8);
    }
    if (local_60 != local_58) {
      free(local_58);
    }
    param_3 = lVar31;
  } while( true );
LAB_00cf4f30:
  uVar9 = plVar32[-6];
  if (*(char *)(uVar9 + 0x10) == '6') {
    uVar16 = *(uint *)(param_1 + 0x220);
    lVar33 = *(long *)(param_1 + 0x210);
    if (uVar16 != 0) {
      uVar25 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar16 - 1);
      lVar20 = uVar25 * 0x10;
      if (uVar9 == *(ulong *)(lVar33 + lVar20)) {
LAB_00cf4f70:
        if (lVar33 + lVar20 != lVar33 + (ulong)uVar16 * 0x10) {
          uVar34 = *(undefined8 *)(*param_4 + (ulong)*(uint *)(lVar33 + lVar20 + 8) * 8);
          if (((*(long *)(param_1 + 0x1d8) != 0) &&
              (((plVar32[3] != 0 || (*(short *)((long)plVar32 + -6) < 0)) &&
               (lVar33 = FUN_00efc268(plVar35,0xb), lVar33 != 0)))) &&
             (cVar5 = FUN_00e52e40(uVar34,*(undefined8 *)(param_1 + 0x1e0),0,
                                   *(undefined8 *)(param_1 + 0x1d8),plVar35,
                                   *(undefined8 *)(param_1 + 0x18),1), cVar5 == '\0')) {
            FUN_00cf085c(*(undefined8 *)(param_1 + 0x1d8),plVar35);
          }
          FUN_00f11284(plVar35,uVar34);
          FUN_00e7cf38(lVar31 + 0x28,plVar35);
joined_r0x00cf4ff8:
          if (plVar35 == (long *)0x0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0xcf5004);
            (*pcVar4)();
          }
          plVar21 = (long *)plVar32[1];
          lVar33 = *plVar32;
          *plVar21 = lVar33;
          *(long **)(lVar33 + 8) = plVar21;
          *plVar32 = 0;
          plVar32[1] = 0;
          FUN_00f100ec(plVar35);
        }
      }
      else if (*(ulong *)(lVar33 + lVar20) != 0xfffffffffffffff8) {
        iVar8 = 1;
        do {
          uVar2 = (int)uVar25 + iVar8;
          iVar8 = iVar8 + 1;
          uVar25 = (ulong)(uVar2 & uVar16 - 1);
          lVar20 = uVar25 * 0x10;
          if (uVar9 == *(ulong *)(lVar33 + lVar20)) goto LAB_00cf4f70;
        } while (*(ulong *)(lVar33 + lVar20) != 0xfffffffffffffff8);
      }
    }
  }
  goto joined_r0x00cf4dbc;
}

