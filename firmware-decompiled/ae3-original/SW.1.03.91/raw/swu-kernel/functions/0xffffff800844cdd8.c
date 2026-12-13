// 功能：功能未能确认；可见检测 64 位加法进位、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800844cdd8
// address: 0xffffff800844cdd8
// body: available
// range: 0xffffff800844cdd8-0xffffff800844cf53 inclusive
// range: 0xffffff800844cf58-0xffffff800844d043 inclusive
// range: 0xffffff800844d048-0xffffff800844d0ab inclusive
// range: 0xffffff800844d0b0-0xffffff800844d153 inclusive
// range: 0xffffff800844d158-0xffffff800844d22b inclusive
// range: 0xffffff800844d230-0xffffff800844d263 inclusive
// range: 0xffffff800844d268-0xffffff800844d31b inclusive
// range: 0xffffff800844d320-0xffffff800844d3bb inclusive
// range: 0xffffff800844d3c0-0xffffff800844d413 inclusive
// range: 0xffffff800844d418-0xffffff800844d42b inclusive
// range: 0xffffff800844d430-0xffffff800844d4e3 inclusive
// range: 0xffffff800844d4e8-0xffffff800844d5bb inclusive
// range: 0xffffff800844d5c0-0xffffff800844d653 inclusive
// range: 0xffffff800844d658-0xffffff800844da93 inclusive
// range: 0xffffff800844da98-0xffffff800844dabb inclusive
// range: 0xffffff800844dac0-0xffffff800844db0b inclusive
// range: 0xffffff800844db10-0xffffff800844db1b inclusive
// range: 0xffffff800844db20-0xffffff800844ddab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff800844cdd8(long param_1,uint param_2,ulong param_3)

{
  uint *puVar1;
  ulong uVar2;
  long *plVar3;
  undefined4 uVar4;
  code *pcVar5;
  bool bVar6;
  int iVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined *puVar11;
  int *piVar12;
  undefined8 *puVar13;
  undefined **ppuVar14;
  ulong uVar15;
  ulong uVar16;
  ulong *puVar17;
  long *plVar18;
  uint uVar19;
  long lVar20;
  long lVar21;
  int iVar22;
  ulong *puVar23;
  int local_28;
  undefined4 local_24;
  int local_20 [8];
  
  FUN_ffffff8008014090();
  uVar16 = _DAT_ffffff8008ad2460;
  uVar8 = _DAT_ffffff8008ab1330;
  if (param_2 == 0x209) {
    return 0;
  }
  uVar19 = (uint)param_3;
  if (param_2 < 0x20a) {
    if (param_2 == 0x106) {
      if ((_DAT_ffffff8008ad2460 == 0) || (0xfffffffffffff000 < _DAT_ffffff8008ad2460)) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087d62e0);
        return 0xfffffffffffffff2;
      }
      FUN_ffffff800830e768(_DAT_ffffff8008ad2460);
      FUN_ffffff8008310450(uVar16);
      return 0;
    }
    if (param_2 < 0x106) {
      if (param_2 == 0x103) {
        *(undefined4 *)(_DAT_ffffff8008ad2458 + 0x130) = 0;
        uVar8 = FUN_ffffff8008683c10(0xffffff8008ad2560);
        if (*(int *)(_DAT_ffffff8008ad2458 + 300) != 0) {
          *(undefined4 *)(_DAT_ffffff8008ad2458 + 0x130) = 1;
        }
        FUN_ffffff8008684008(0xffffff8008ad2560,uVar8);
        lVar20 = (long)(int)(uVar19 * 0xfa);
        bVar6 = *(int *)(_DAT_ffffff8008ad2458 + 300) == 0;
        if ((bVar6 || lVar20 != 0) && (bVar6 && lVar20 != 0)) {
          FUN_ffffff800806dd28(&local_28,0);
          while( true ) {
            FUN_ffffff800806df28(&DAT_ffffff8008a620d0,&local_28,2);
            bVar6 = *(int *)(_DAT_ffffff8008ad2458 + 300) != 0;
            if ((bVar6 && lVar20 == 0) || (bVar6 || lVar20 == 0)) break;
            lVar20 = FUN_ffffff8008682bc0(lVar20);
          }
          FUN_ffffff800806dd70(&DAT_ffffff8008a620d0,&local_28);
        }
        puVar1 = (uint *)(_DAT_ffffff8008ad2458 + 0x130);
        *(undefined4 *)(_DAT_ffffff8008ad2458 + 300) = 0;
        return (ulong)*puVar1;
      }
      if (param_2 < 0x103) {
        if (param_2 == 0x101) {
          local_28 = 0;
          local_24 = 0;
          local_20[0] = 0;
          lVar20 = sp_el0;
          bVar6 = 0xfffffffffffffff3 < param_3;
          uVar16 = param_3 + 0xc;
          uVar2 = 0;
          if (!bVar6 || uVar16 == 0) {
            uVar2 = *(ulong *)(lVar20 + 8);
          }
          if (bVar6) {
            uVar16 = 0xffffffffffffffff;
          }
          if (((CARRY8(uVar16,~uVar2) || CARRY8(uVar16 + ~uVar2,(ulong)bVar6)) &&
               uVar16 != uVar2 + !bVar6) ||
             (lVar20 = FUN_ffffff800826fd00(param_3,&local_28,0xc), lVar20 != 0)) {
            return 0xfffffffffffffff2;
          }
          return 0;
        }
        if (param_2 == 0x102) {
          *(undefined4 *)(_DAT_ffffff8008ad2458 + 0x128) = 0;
          uVar8 = FUN_ffffff8008683c10(0xffffff8008ad2560);
          if (*(int *)(_DAT_ffffff8008ad2458 + 0x124) != 0) {
            *(undefined4 *)(_DAT_ffffff8008ad2458 + 0x128) = 1;
          }
          FUN_ffffff8008684008(0xffffff8008ad2560,uVar8);
          lVar20 = (long)(int)(uVar19 * 0xfa);
          bVar6 = *(int *)(_DAT_ffffff8008ad2458 + 0x124) == 0;
          if ((bVar6 || lVar20 != 0) && (bVar6 && lVar20 != 0)) {
            FUN_ffffff800806dd28(&local_28,0);
            while( true ) {
              FUN_ffffff800806df28(&DAT_ffffff8008a620d0,&local_28,2);
              bVar6 = *(int *)(_DAT_ffffff8008ad2458 + 0x124) != 0;
              if ((bVar6 && lVar20 == 0) || (bVar6 || lVar20 == 0)) break;
              lVar20 = FUN_ffffff8008682bc0(lVar20);
            }
            FUN_ffffff800806dd70(&DAT_ffffff8008a620d0,&local_28);
          }
          puVar1 = (uint *)(_DAT_ffffff8008ad2458 + 0x128);
          *(undefined4 *)(_DAT_ffffff8008ad2458 + 0x124) = 0;
          return (ulong)*puVar1;
        }
      }
      else {
        if (param_2 == 0x104) {
          FUN_ffffff8008318f20(_DAT_ffffff8008ad2460);
          FUN_ffffff8008318d20(_DAT_ffffff8008ad2460);
          return 0;
        }
        if (param_2 == 0x105) {
          iVar7 = FUN_ffffff800830e0c8(_DAT_ffffff8008ad2460);
          if (iVar7 == 0) {
            iVar7 = FUN_ffffff800830eaa0(uVar16);
            if (iVar7 == 0) {
              return 0;
            }
            FUN_ffffff8008310450(uVar16);
          }
          FUN_ffffff80080fcfec(&DAT_ffffff80087d65c8);
          return 0;
        }
      }
    }
    else {
      if (0x205 < param_2) {
        if (param_2 == 0x207) {
          iVar7 = FUN_ffffff8008071798(_DAT_ffffff8008ad2458 + 0x80);
          lVar20 = _DAT_ffffff8008ad2458;
          if (iVar7 == 0) {
            iVar7 = *(int *)(_DAT_ffffff8008ad2458 + 0x138) + -1;
            *(int *)(_DAT_ffffff8008ad2458 + 0x138) = iVar7;
            if (iVar7 == 0) {
              iVar7 = FUN_ffffff800844c8d8();
              uVar16 = (ulong)iVar7;
              if ((long)uVar16 < 0) {
                FUN_ffffff80080fcfec(&DAT_ffffff80087d61b8);
                FUN_ffffff8008071928(_DAT_ffffff8008ad2458 + 0x80);
                return 0xfffffffffffffff2;
              }
              lVar20 = _DAT_ffffff8008ad2458;
            }
            else {
              uVar16 = 0;
            }
            FUN_ffffff8008071928(lVar20 + 0x80);
            return uVar16;
          }
        }
        else {
          if (0x207 < param_2) {
            lVar20 = sp_el0;
            bVar6 = 0xfffffffffffffff3 < param_3;
            uVar16 = param_3 + 0xc;
            uVar2 = 0;
            if (!bVar6 || uVar16 == 0) {
              uVar2 = *(ulong *)(lVar20 + 8);
            }
            if (bVar6) {
              uVar16 = 0xffffffffffffffff;
            }
            if ((CARRY8(uVar16,~uVar2) || CARRY8(uVar16 + ~uVar2,(ulong)bVar6)) &&
                uVar16 != uVar2 + !bVar6) {
              piVar12 = &local_28;
              lVar20 = 0xc;
            }
            else {
              lVar20 = FUN_ffffff800826f680(&local_28,param_3,0xc);
              if (lVar20 == 0) {
                local_20[0] = FUN_ffffff800844cd18(local_28);
                local_24 = 0;
                uVar8 = FUN_ffffff8008683c10(0xffffff8008ad2560);
                if (((undefined8 **)DAT_ffffff8008a621a0 != &DAT_ffffff8008a621a0) &&
                   (*(int *)((long)DAT_ffffff8008a621a0 + 0x1c) == 1)) {
                  local_24 = *(undefined4 *)(DAT_ffffff8008a621a0 + -1);
                }
                FUN_ffffff8008684008(0xffffff8008ad2560,uVar8);
                lVar20 = sp_el0;
                bVar6 = 0xfffffffffffffff3 < param_3;
                uVar16 = param_3 + 0xc;
                uVar2 = 0;
                if (!bVar6 || uVar16 == 0) {
                  uVar2 = *(ulong *)(lVar20 + 8);
                }
                if (bVar6) {
                  uVar16 = 0xffffffffffffffff;
                }
                if (((CARRY8(uVar16,~uVar2) || CARRY8(uVar16 + ~uVar2,(ulong)bVar6)) &&
                     uVar16 != uVar2 + !bVar6) ||
                   (lVar20 = FUN_ffffff800826fd00(param_3,&local_28,0xc), lVar20 != 0)) {
                  FUN_ffffff80080fcfec(&DAT_ffffff80087d62b8,0x208);
                  return 0xfffffffffffffff2;
                }
                return 0;
              }
              piVar12 = (int *)((long)local_20 + (4 - lVar20));
            }
            FUN_ffffff8008270600(piVar12,0,lVar20);
            FUN_ffffff80080fcfec(&DAT_ffffff80087d6290,0x208);
            return 0xfffffffffffffff2;
          }
          iVar7 = FUN_ffffff8008071798(_DAT_ffffff8008ad2458 + 0x80);
          lVar20 = _DAT_ffffff8008ad2458;
          if (iVar7 == 0) {
            iVar7 = *(int *)(_DAT_ffffff8008ad2458 + 0x138) + 1;
            *(int *)(_DAT_ffffff8008ad2458 + 0x138) = iVar7;
            if (iVar7 == 1) {
              *(undefined4 *)(lVar20 + 0x13c) = 0;
              FUN_ffffff800844c768();
              lVar20 = _DAT_ffffff8008ad2458;
            }
            FUN_ffffff8008071928(lVar20 + 0x80);
            return 0;
          }
        }
        return 0xfffffffffffffe00;
      }
      if (0x1ff < param_2) {
LAB_ffffff800844d418:
        FUN_ffffff80080fcfec(&DAT_ffffff80087d6338);
        return 0;
      }
      if (param_2 == 0x107) {
        iVar7 = FUN_ffffff800844bc20(param_3 & 0xffffffff);
        if (iVar7 == 0) {
          return 0;
        }
        FUN_ffffff80080fcfec(s_set_ve_freq_fail_cedar_ve__ffffff80087d6318);
        return 0;
      }
    }
  }
  else {
    if (param_2 == 0x500) {
      *(undefined4 *)(_DAT_ffffff8008ad2458 + 0x144) = 0;
      uVar8 = FUN_ffffff8008683c10(0xffffff8008ad2560);
      if (*(int *)(_DAT_ffffff8008ad2458 + 0x140) != 0) {
        *(undefined4 *)(_DAT_ffffff8008ad2458 + 0x144) = 1;
      }
      FUN_ffffff8008684008(0xffffff8008ad2560,uVar8);
      lVar20 = (long)(int)(uVar19 * 0xfa);
      bVar6 = *(int *)(_DAT_ffffff8008ad2458 + 0x140) == 0;
      if ((bVar6 || lVar20 != 0) && (bVar6 && lVar20 != 0)) {
        FUN_ffffff800806dd28(&local_28,0);
        while( true ) {
          FUN_ffffff800806df28(&DAT_ffffff8008a620d0,&local_28,2);
          bVar6 = *(int *)(_DAT_ffffff8008ad2458 + 0x140) != 0;
          if ((bVar6 && lVar20 == 0) || (bVar6 || lVar20 == 0)) break;
          lVar20 = FUN_ffffff8008682bc0(lVar20);
        }
        FUN_ffffff800806dd70(&DAT_ffffff8008a620d0,&local_28);
      }
      puVar1 = (uint *)(_DAT_ffffff8008ad2458 + 0x144);
      *(undefined4 *)(_DAT_ffffff8008ad2458 + 0x140) = 0;
      return (ulong)*puVar1;
    }
    if (0x500 < param_2) {
      if (param_2 == 0x504) {
        if (_DAT_ffffff8008ad2578 != 0) {
          FUN_ffffff8008681820(0xffffff8008ad2538);
          lVar20 = sp_el0;
          bVar6 = 0xfffffffffffffff7 < param_3;
          uVar16 = param_3 + 8;
          uVar2 = 0;
          if (!bVar6 || uVar16 == 0) {
            uVar2 = *(ulong *)(lVar20 + 8);
          }
          if (bVar6) {
            uVar16 = 0xffffffffffffffff;
          }
          if ((CARRY8(uVar16,~uVar2) || CARRY8(uVar16 + ~uVar2,(ulong)bVar6)) &&
              uVar16 != uVar2 + !bVar6) {
            piVar12 = &local_28;
            lVar20 = 8;
          }
          else {
            lVar20 = FUN_ffffff800826f680(&local_28,param_3,8);
            if (lVar20 == 0) {
              if ((byte)local_28 < 0x10) {
                DAT_ffffff8008ad2468 = (byte)local_28;
                *(ulong *)(&DAT_ffffff8008ad24b0 + (long)(int)(uint)(byte)local_28 * 8) =
                     _DAT_ffffff8008ad2530 + (ulong)(byte)local_28 * 0x400;
                *(undefined4 *)(&DAT_ffffff8008ad246c + (long)(int)(uint)(byte)local_28 * 4) =
                     local_24;
                return 0;
              }
              FUN_ffffff80080fcfec(&DAT_ffffff80087d63f0,(ulong)(byte)local_28,0x10);
              FUN_ffffff8008681908(0xffffff8008ad2538);
              return 0xfffffffffffffff2;
            }
            piVar12 = (int *)((long)local_20 - lVar20);
          }
          FUN_ffffff8008270600(piVar12,0,lVar20);
          puVar11 = &DAT_ffffff80087d63b8;
LAB_ffffff800844d63c:
          FUN_ffffff80080fcfec(puVar11);
          FUN_ffffff8008681908(0xffffff8008ad2538);
          return 0xfffffffffffffff2;
        }
      }
      else {
        if (param_2 < 0x505) {
          if (param_2 == 0x502) {
            *(undefined1 *)(_DAT_ffffff8008ad2458 + 600) = 1;
            plVar18 = (long *)FUN_ffffff8008150a88(uVar8,0x24000c0,0x40);
            if (plVar18 == (long *)0x0) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087d6490);
              return 0xfffffffffffffff2;
            }
            lVar20 = sp_el0;
            bVar6 = 0xfffffffffffffff7 < param_3;
            uVar16 = param_3 + 8;
            uVar2 = 0;
            if (!bVar6 || uVar16 == 0) {
              uVar2 = *(ulong *)(lVar20 + 8);
            }
            if (bVar6) {
              uVar16 = 0xffffffffffffffff;
            }
            if ((CARRY8(uVar16,~uVar2) || CARRY8(uVar16 + ~uVar2,(ulong)bVar6)) &&
                uVar16 != uVar2 + !bVar6) {
              piVar12 = &local_28;
              lVar20 = 8;
            }
            else {
              lVar20 = FUN_ffffff800826f680(&local_28,param_3,8);
              if (lVar20 == 0) {
                *(int *)(plVar18 + 2) = local_28;
                lVar20 = FUN_ffffff80083a7940(local_28);
                plVar18[4] = lVar20;
                lVar20 = FUN_ffffff80083a6ca0(lVar20,*(undefined8 *)(_DAT_ffffff8008ad2458 + 0x70));
                plVar18[5] = lVar20;
                puVar13 = (undefined8 *)FUN_ffffff80083a6920(lVar20,0);
                puVar10 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x10);
                if (puVar10 == (undefined8 *)0x0) {
                  FUN_ffffff80080fcfec(&DAT_ffffff80087d6508);
                }
                iVar7 = FUN_ffffff80082806b8(puVar10,*(undefined4 *)(puVar13 + 1),0x24000c0);
                if (iVar7 != 0) {
                  FUN_ffffff80080fcfec(&DAT_ffffff80087d6508);
                }
                puVar17 = (ulong *)*puVar10;
                puVar23 = (ulong *)*puVar13;
                if (*(int *)(puVar13 + 1) != 0) {
                  uVar19 = 0;
                  do {
                    uVar19 = uVar19 + 1;
                    uVar4 = *(undefined4 *)((long)puVar23 + 0xc);
                    uVar16 = puVar23[1];
                    *puVar17 = *puVar17 & 3 | *puVar23 & 0xfffffffffffffffc;
                    *(int *)(puVar17 + 1) = (int)uVar16;
                    *(undefined4 *)((long)puVar17 + 0xc) = uVar4;
                    puVar17 = (ulong *)FUN_ffffff800827fcd8(puVar17);
                    puVar23 = (ulong *)FUN_ffffff800827fcd8(puVar23);
                  } while (uVar19 < *(uint *)(puVar13 + 1));
                  puVar17 = (ulong *)*puVar10;
                }
                lVar20 = _DAT_ffffff8008ad2458;
                plVar18[6] = (long)puVar10;
                iVar7 = *(int *)(puVar10 + 1);
                lVar20 = *(long *)(lVar20 + 0x70);
                if ((lVar20 == 0) ||
                   (ppuVar14 = *(undefined ***)(lVar20 + 0x218), ppuVar14 == (undefined **)0x0)) {
                  ppuVar14 = &PTR_FUN_ffffff80089c80f8;
                }
                iVar22 = 0;
                puVar23 = puVar17;
                if (0 < iVar7) {
                  do {
                    iVar22 = iVar22 + 1;
                    puVar23 = (ulong *)FUN_ffffff800827fcd8(puVar23);
                  } while (iVar7 != iVar22);
                }
                iVar7 = (*(code *)ppuVar14[6])(lVar20,puVar17,iVar7,0,0);
                if (iVar7 < 0) {
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800844dc20);
                  (*pcVar5)();
                }
                if (iVar7 == 1) {
                  lVar20 = sp_el0;
                  lVar21 = *(long *)(*(long *)plVar18[6] + 0x10);
                  plVar18[3] = lVar21;
                  local_24 = (undefined4)lVar21;
                  bVar6 = 0xfffffffffffffff7 < param_3;
                  uVar16 = param_3 + 8;
                  uVar2 = 0;
                  if (!bVar6 || uVar16 == 0) {
                    uVar2 = *(ulong *)(lVar20 + 8);
                  }
                  if (bVar6) {
                    uVar16 = 0xffffffffffffffff;
                  }
                  if ((!CARRY8(uVar16,~uVar2) && !CARRY8(uVar16 + ~uVar2,(ulong)bVar6) ||
                       uVar16 == uVar2 + !bVar6) &&
                     (lVar21 = FUN_ffffff800826fd00(param_3,&local_28,8), lVar21 == 0)) {
                    lVar21 = _DAT_ffffff8008ad2458 + 0x230;
                    *(undefined4 *)(plVar18 + 7) = *(undefined4 *)(lVar20 + 0x40c);
                    FUN_ffffff8008681820(lVar21);
                    lVar20 = _DAT_ffffff8008ad2458 + 0x220;
                    lVar21 = _DAT_ffffff8008ad2458 + 0x230;
                    puVar13 = *(undefined8 **)(_DAT_ffffff8008ad2458 + 0x228);
                    *(long **)(_DAT_ffffff8008ad2458 + 0x228) = plVar18;
                    *plVar18 = lVar20;
                    plVar18[1] = (long)puVar13;
                    *puVar13 = plVar18;
                    FUN_ffffff8008681908(lVar21);
                    return 0;
                  }
                  FUN_ffffff80080fcfec(&DAT_ffffff80087d6540);
                }
                else {
                  FUN_ffffff80080fcfec(&DAT_ffffff80087d6520);
                }
                if (plVar18[4] == 0) {
                  FUN_ffffff8008151e68(plVar18);
                  return 0;
                }
                if (plVar18[5] != 0) {
                  puVar13 = (undefined8 *)plVar18[6];
                  if (puVar13 != (undefined8 *)0x0) {
                    lVar20 = *(long *)(_DAT_ffffff8008ad2458 + 0x70);
                    if ((lVar20 == 0) ||
                       (ppuVar14 = *(undefined ***)(lVar20 + 0x218), ppuVar14 == (undefined **)0x0))
                    {
                      ppuVar14 = &PTR_FUN_ffffff80089c80f8;
                    }
                    if ((code *)ppuVar14[7] != (code *)0x0) {
                      (*(code *)ppuVar14[7])(lVar20,*puVar13,*(undefined4 *)(puVar13 + 1),0,0);
                    }
                    FUN_ffffff80083a6990(plVar18[5],plVar18[6],0);
                    FUN_ffffff8008280070(plVar18[6]);
                    FUN_ffffff8008151e68(plVar18[6]);
                  }
                  FUN_ffffff80083a6bf8(plVar18[4],plVar18[5]);
                }
                FUN_ffffff80083a79b0(plVar18[4]);
                return 0xffffffffffffffff;
              }
              piVar12 = (int *)((long)local_20 - lVar20);
            }
            FUN_ffffff8008270600(piVar12,0,lVar20);
            FUN_ffffff80080fcfec(&DAT_ffffff80087d64d0);
            return 0xfffffffffffffff2;
          }
          if (param_2 == 0x503) {
            lVar20 = sp_el0;
            bVar6 = 0xfffffffffffffff7 < param_3;
            uVar16 = param_3 + 8;
            uVar2 = 0;
            if (!bVar6 || uVar16 == 0) {
              uVar2 = *(ulong *)(lVar20 + 8);
            }
            if (bVar6) {
              uVar16 = 0xffffffffffffffff;
            }
            if ((CARRY8(uVar16,~uVar2) || CARRY8(uVar16 + ~uVar2,(ulong)bVar6)) &&
                uVar16 != uVar2 + !bVar6) {
              piVar12 = &local_28;
              lVar20 = 8;
            }
            else {
              lVar20 = FUN_ffffff800826f680(&local_28,param_3,8);
              if (lVar20 == 0) {
                FUN_ffffff8008681820(_DAT_ffffff8008ad2458 + 0x230);
                plVar18 = *(long **)(_DAT_ffffff8008ad2458 + 0x220);
                if ((long *)(_DAT_ffffff8008ad2458 + 0x220) != plVar18) {
                  lVar20 = sp_el0;
                  do {
                    if (((int)plVar18[2] == local_28) &&
                       ((int)plVar18[7] == *(int *)(lVar20 + 0x40c))) {
                      lVar20 = plVar18[4];
                      if (lVar20 != 0) {
                        lVar21 = plVar18[5];
                        if (lVar21 != 0) {
                          puVar13 = (undefined8 *)plVar18[6];
                          if (puVar13 != (undefined8 *)0x0) {
                            lVar20 = *(long *)(_DAT_ffffff8008ad2458 + 0x70);
                            if ((lVar20 == 0) ||
                               (ppuVar14 = *(undefined ***)(lVar20 + 0x218),
                               ppuVar14 == (undefined **)0x0)) {
                              ppuVar14 = &PTR_FUN_ffffff80089c80f8;
                            }
                            if ((code *)ppuVar14[7] != (code *)0x0) {
                              (*(code *)ppuVar14[7])
                                        (lVar20,*puVar13,*(undefined4 *)(puVar13 + 1),0,0);
                              lVar21 = plVar18[5];
                              puVar13 = (undefined8 *)plVar18[6];
                            }
                            FUN_ffffff80083a6990(lVar21,puVar13,0);
                            FUN_ffffff8008280070(plVar18[6]);
                            FUN_ffffff8008151e68(plVar18[6]);
                            lVar20 = plVar18[4];
                            lVar21 = plVar18[5];
                          }
                          FUN_ffffff80083a6bf8(lVar20,lVar21);
                          lVar20 = plVar18[4];
                        }
                        FUN_ffffff80083a79b0(lVar20);
                      }
                      lVar20 = *plVar18;
                      plVar3 = (long *)plVar18[1];
                      *(long **)(lVar20 + 8) = plVar3;
                      *plVar3 = lVar20;
                      *plVar18 = 0x100100;
                      plVar18[1] = 0x200200;
                      FUN_ffffff8008151e68(plVar18);
                      break;
                    }
                    plVar18 = (long *)*plVar18;
                  } while (plVar18 != (long *)(_DAT_ffffff8008ad2458 + 0x220));
                }
                FUN_ffffff8008681908(_DAT_ffffff8008ad2458 + 0x230);
                return 0;
              }
              piVar12 = (int *)((long)local_20 - lVar20);
            }
            FUN_ffffff8008270600(piVar12,0,lVar20);
            FUN_ffffff80080fcfec(&DAT_ffffff80087d6568);
            return 0xfffffffffffffff2;
          }
          goto LAB_ffffff800844d238;
        }
        if (param_2 == 0x506) {
          if (_DAT_ffffff8008ad2578 != 0) {
            lVar20 = sp_el0;
            lVar21 = *(long *)(&DAT_ffffff8008ad24b0 + (ulong)DAT_ffffff8008ad2468 * 8);
            uVar15 = (ulong)*(uint *)(&DAT_ffffff8008ad246c + (ulong)DAT_ffffff8008ad2468 * 4);
            bVar6 = CARRY8(param_3,uVar15);
            uVar16 = param_3 + uVar15;
            uVar2 = 0;
            if (!bVar6 || uVar16 == 0) {
              uVar2 = *(ulong *)(lVar20 + 8);
            }
            if (bVar6) {
              uVar16 = 0xffffffffffffffff;
            }
            uVar9 = uVar15;
            if (!CARRY8(uVar16,~uVar2) && !CARRY8(uVar16 + ~uVar2,(ulong)bVar6) ||
                uVar16 == uVar2 + !bVar6) {
              uVar9 = FUN_ffffff800826f680(lVar21,param_3,uVar15);
            }
            if (uVar9 == 0) {
              FUN_ffffff8008681908(0xffffff8008ad2538);
              return 0;
            }
            FUN_ffffff8008270600(lVar21 + (uVar15 - uVar9),0,uVar9);
            puVar11 = &DAT_ffffff80087d6430;
            goto LAB_ffffff800844d63c;
          }
        }
        else if (param_2 < 0x506) {
          if (_DAT_ffffff8008ad2578 != 0) {
            *(undefined8 *)(&DAT_ffffff8008ad24b0 + (param_3 & 0xff) * 8) = 0;
            return 0;
          }
        }
        else if (param_2 != 0x600) goto LAB_ffffff800844d238;
      }
      return 0;
    }
    if (param_2 == 0x310) {
      lVar20 = *(long *)(param_1 + 200);
      if (uVar19 == 1) {
        FUN_ffffff8008681820(_DAT_ffffff8008ad2458 + 0x158);
      }
      else if (uVar19 == 2) {
        FUN_ffffff8008681820(_DAT_ffffff8008ad2458 + 0x1a8);
      }
      else if (uVar19 == 4) {
        FUN_ffffff8008681820(_DAT_ffffff8008ad2458 + 0x180);
      }
      else if (uVar19 == 8) {
        FUN_ffffff8008681820(_DAT_ffffff8008ad2458 + 0x1d0);
      }
      else if (uVar19 == 0x10) {
        FUN_ffffff8008681820(_DAT_ffffff8008ad2458 + 0x1f8);
      }
      else {
        FUN_ffffff80080fcfec(&DAT_ffffff80087d6368,param_3 & 0xffffffff);
      }
      if ((*(uint *)(lVar20 + 0x30) & uVar19) != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087d6388);
      }
      FUN_ffffff8008681820(lVar20 + 8);
      *(uint *)(lVar20 + 0x30) = *(uint *)(lVar20 + 0x30) | uVar19;
      FUN_ffffff8008681908(lVar20 + 8);
      return 0;
    }
    if (param_2 < 0x311) {
      if (param_2 == 0x20a) goto LAB_ffffff800844d418;
      if (param_2 == 0x20c) {
        *(uint *)(_DAT_ffffff8008ad2458 + 0x138) = uVar19;
        return 0;
      }
    }
    else {
      if (param_2 == 0x311) {
        lVar20 = *(long *)(param_1 + 200);
        if ((*(uint *)(lVar20 + 0x30) & uVar19) == 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087d6468,*(uint *)(lVar20 + 0x30),param_3 & 0xffffffff);
          return 0xffffffffffffffff;
        }
        FUN_ffffff8008681820(lVar20 + 8);
        *(uint *)(lVar20 + 0x30) = *(uint *)(lVar20 + 0x30) & (uVar19 ^ 0xffffffff);
        FUN_ffffff8008681908(lVar20 + 8);
        if (uVar19 == 1) {
          FUN_ffffff8008681908(_DAT_ffffff8008ad2458 + 0x158);
          return 0;
        }
        if (uVar19 == 2) {
          FUN_ffffff8008681908(_DAT_ffffff8008ad2458 + 0x1a8);
          return 0;
        }
        if (uVar19 == 4) {
          FUN_ffffff8008681908(_DAT_ffffff8008ad2458 + 0x180);
          return 0;
        }
        if (uVar19 == 8) {
          FUN_ffffff8008681908(_DAT_ffffff8008ad2458 + 0x1d0);
          return 0;
        }
        if (uVar19 == 0x10) {
          FUN_ffffff8008681908(_DAT_ffffff8008ad2458 + 0x1f8);
          return 0;
        }
        FUN_ffffff80080fcfec(&DAT_ffffff80087d6368,param_3 & 0xffffffff);
        return 0;
      }
      if (param_2 == 0x400) {
        return 0;
      }
    }
  }
LAB_ffffff800844d238:
  FUN_ffffff80080fcfec(&DAT_ffffff80087d65a0,param_2);
  return 0xffffffffffffffff;
}

