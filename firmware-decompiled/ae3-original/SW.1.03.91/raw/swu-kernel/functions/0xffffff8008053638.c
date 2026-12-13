// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008053638
// address: 0xffffff8008053638
// body: available
// range: 0xffffff8008053638-0xffffff80080536f3 inclusive
// range: 0xffffff80080536f8-0xffffff8008053853 inclusive
// range: 0xffffff8008053858-0xffffff8008053c6b inclusive
// range: 0xffffff8008053c70-0xffffff8008053ccb inclusive
// range: 0xffffff8008053cd0-0xffffff8008053deb inclusive
// range: 0xffffff8008053df0-0xffffff8008053e1b inclusive
// range: 0xffffff8008053e20-0xffffff8008053e33 inclusive
// range: 0xffffff8008053e38-0xffffff8008053ec3 inclusive
// range: 0xffffff8008053ec8-0xffffff8008053f73 inclusive
// range: 0xffffff8008053f78-0xffffff800805419b inclusive
// range: 0xffffff80080541a0-0xffffff800805428f inclusive
// range: 0xffffff8008054294-0xffffff80080542a7 inclusive
// range: 0xffffff80080542b0-0xffffff800805432b inclusive
// range: 0xffffff8008054330-0xffffff8008054387 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ffffff8008053638(ulong *param_1,undefined8 param_2)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  int *piVar14;
  ulong uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long *plVar18;
  ulong uVar19;
  int *piVar20;
  undefined8 uVar21;
  long lVar22;
  long lVar23;
  undefined8 *puVar24;
  long *plVar25;
  long *plVar26;
  undefined8 *puVar27;
  undefined *puVar28;
  long *plVar29;
  ulong *local_30;
  ulong *local_28;
  ulong *local_18;
  long local_10;
  int *local_8;
  
  FUN_ffffff8008014090();
  local_10 = 0;
  local_8 = (int *)0x0;
  lVar13 = *(long *)PTR_DAT_ffffff80089cf408;
  plVar29 = (long *)PTR_DAT_ffffff80089cf408;
  while (lVar13 != 0) {
    lVar13 = FUN_ffffff8008125258(8);
    plVar29[4] = lVar13;
    if (lVar13 == 0) goto LAB_ffffff80080538a8;
    lVar13 = FUN_ffffff8008125258(8);
    plVar29[5] = lVar13;
    if (lVar13 == 0) goto LAB_ffffff80080538a8;
    lVar13 = FUN_ffffff8008125258(8);
    plVar29[6] = lVar13;
    if (lVar13 == 0) goto LAB_ffffff80080538a8;
    lVar13 = FUN_ffffff8008125258(8);
    plVar29[7] = lVar13;
    if (lVar13 == 0) goto LAB_ffffff80080538a8;
    iVar5 = -1;
    while (iVar5 = FUN_ffffff80082858d0(param_1,4,(long)(iVar5 + 1)), iVar5 < DAT_ffffff80089bda00)
    {
      lVar13 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xa8);
      if (lVar13 == 0) goto LAB_ffffff80080538a8;
      *(long *)((&DAT_ffffff80089be8c8)[iVar5] + plVar29[4]) = lVar13;
      lVar13 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0xc);
      if (lVar13 == 0) goto LAB_ffffff80080538a8;
      *(long *)((&DAT_ffffff80089be8c8)[iVar5] + plVar29[5]) = lVar13;
      lVar13 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x28);
      if (lVar13 == 0) goto LAB_ffffff80080538a8;
      lVar22 = (&DAT_ffffff80089be8c8)[iVar5];
      *(long *)lVar13 = lVar13;
      *(long *)(lVar22 + plVar29[6]) = lVar13;
      lVar13 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x38);
      if (lVar13 == 0) goto LAB_ffffff80080538a8;
      *(long *)((&DAT_ffffff80089be8c8)[iVar5] + plVar29[7]) = lVar13;
    }
    plVar29 = plVar29 + 8;
    lVar13 = *plVar29;
  }
  local_10 = FUN_ffffff8008125258(8);
  if (local_10 == 0) {
LAB_ffffff80080538a8:
    uVar6 = 0xfffffff4;
    goto LAB_ffffff80080538ac;
  }
  piVar14 = (int *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1350,0x24000c0,0x730);
  if (piVar14 == (int *)0x0) {
LAB_ffffff80080542c8:
    uVar6 = 0xfffffff4;
    local_8 = (int *)0x0;
  }
  else {
    iVar5 = FUN_ffffff800804cb90();
    if (iVar5 != 0) {
      FUN_ffffff8008151e68(piVar14);
      goto LAB_ffffff80080542c8;
    }
    iVar5 = -1;
    local_8 = piVar14;
    while (iVar5 = FUN_ffffff80082858d0(param_1,4,(long)(iVar5 + 1)), iVar5 < DAT_ffffff80089bda00)
    {
      lVar13 = 0;
      lVar22 = *(long *)PTR_DAT_ffffff80089cf408;
      plVar29 = (long *)PTR_DAT_ffffff80089cf408;
      while (lVar22 != 0) {
        lVar13 = FUN_ffffff8008053318(plVar29,param_1,param_2,lVar13,iVar5);
        if ((long *)PTR_DAT_ffffff80089cf408 == plVar29) {
          *(long *)((&DAT_ffffff80089be8c8)[iVar5] + local_10) = lVar13;
        }
        if ((*(uint *)(plVar29 + 3) & 1) != 0) {
          *(uint *)(lVar13 + 0x50) = *(uint *)(lVar13 + 0x50) | 0x2000;
        }
        plVar29 = plVar29 + 8;
        lVar22 = *plVar29;
      }
    }
    iVar5 = -1;
    while( true ) {
      uVar15 = FUN_ffffff80082858d0(param_1,4,(long)(iVar5 + 1));
      iVar5 = (int)uVar15;
      if (DAT_ffffff80089bda00 <= iVar5) break;
      plVar29 = *(long **)((&DAT_ffffff80089be8c8)[iVar5] + local_10);
      if (plVar29 != (long *)0x0) {
        iVar12 = iVar5 + 0x3f;
        if (-1 < iVar5) {
          iVar12 = iVar5;
        }
        do {
          uVar6 = FUN_ffffff800828b4a8(plVar29[0x14] & 0xf);
          *(undefined4 *)(plVar29 + 0x13) = uVar6;
          if ((*(uint *)(plVar29 + 10) >> 0xd & 1) == 0) {
            plVar25 = (long *)plVar29[0x10];
            FUN_ffffff800804c770(iVar5,plVar25,plVar29 + 2);
            piVar14 = (int *)(plVar29[2] + 8);
            Hint_Prefetch(piVar14,2,0,1);
            do {
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar14,0x10);
              if (bVar3) {
                *piVar14 = *piVar14 + 1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            plVar26 = plVar29 + 0x14;
            iVar8 = FUN_ffffff80082858d0(plVar26,4,0);
            if (iVar8 == iVar5) {
              iVar8 = -1;
              _DAT_ffffff8008aa2990 = 0;
              local_30 = (ulong *)0x0;
              local_28 = (ulong *)0x0;
              while( true ) {
                uVar17 = FUN_ffffff80082858d0(plVar26,4,(long)(iVar8 + 1));
                iVar8 = (int)uVar17;
                if (DAT_ffffff80089bda00 <= iVar8) break;
                iVar9 = iVar8 + 0x3f;
                if (-1 < iVar8) {
                  iVar9 = iVar8;
                }
                if ((*(ulong *)(&DAT_ffffff8008aa2990 + (long)(iVar9 >> 6) * 8) >> (uVar17 & 0x3f) &
                    1) == 0) {
                  iVar10 = -1;
                  iVar9 = FUN_ffffff800804c770(uVar17,plVar25,&local_18);
                  *(undefined8 *)(local_18[2] + 0x30) = 0xf;
                  while (iVar10 = FUN_ffffff80082858d0(plVar26,4,(long)(iVar10 + 1)),
                        iVar10 < DAT_ffffff80089bda00) {
                    lVar13 = *(long *)(*(long *)((&DAT_ffffff80089be8c8)[iVar10] + *plVar25) + 8);
                    if (lVar13 == 0) {
                      iVar11 = iVar10;
                    }
                    else {
                      iVar11 = FUN_ffffff80082858d0(lVar13 + 0xa0,4,0);
                    }
                    if (iVar9 == iVar11) {
                      FUN_ffffff800826f480(iVar10,&DAT_ffffff8008aa2990);
                      FUN_ffffff800826f480(iVar10,local_18 + 4);
                    }
                  }
                  if (local_30 == (ulong *)0x0) {
                    local_30 = local_18;
                  }
                  if (local_28 == (ulong *)0x0) {
                    local_28 = local_18;
                  }
                  else {
                    *local_28 = (ulong)local_18;
                    local_28 = local_18;
                  }
                }
              }
              *local_28 = (ulong)local_30;
            }
          }
          else {
            plVar25 = plVar29 + 0x14;
            plVar26 = (long *)plVar29[0x10];
            _DAT_ffffff8008aa2990 = 0;
            uVar7 = FUN_ffffff8008271588(iVar5 + -1,plVar25,iVar5,0);
            if ((int)uVar7 < 4) {
              puVar27 = (undefined8 *)0x0;
              local_30 = (undefined8 *)0x0;
              local_28 = (undefined8 *)0x0;
LAB_ffffff8008053b08:
              do {
                uVar1 = uVar7 + 0x3f;
                if (-1 < (int)uVar7) {
                  uVar1 = uVar7;
                }
                if ((*(ulong *)(&DAT_ffffff8008aa2990 + (long)((int)uVar1 >> 6) * 8) >>
                     (uVar7 & 0x3f) & 1) != 0) goto LAB_ffffff8008053ae8;
                lVar13 = *(long *)((&DAT_ffffff80089be8c8)[(int)uVar7] + *plVar26);
                if ((*(ulong *)(lVar13 + 0xa0 + (long)((int)uVar1 >> 6) * 8) >> (uVar7 & 0x3f) & 1)
                    == 0) goto LAB_ffffff8008053ae8;
                puVar16 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x28);
                if (puVar16 == (undefined8 *)0x0) {
                  if (puVar27 != (undefined8 *)0x0) {
                    puVar16 = puVar27;
                    do {
                      puVar24 = (undefined8 *)*puVar16;
                      FUN_ffffff8008151e68(puVar16);
                      puVar16 = puVar24;
                    } while (puVar24 != puVar27);
                  }
                  uVar6 = 0xfffffff4;
                  goto LAB_ffffff8008053f38;
                }
                lVar13 = *(long *)(lVar13 + 8);
                puVar24 = puVar16 + 4;
                if (lVar13 == 0) {
                  FUN_ffffff800826f480(uVar7,puVar24);
                  uVar17 = puVar16[4];
                }
                else {
                  uVar17 = *(ulong *)(lVar13 + 0xa0);
                  puVar16[4] = uVar17;
                }
                _DAT_ffffff8008aa2990 = _DAT_ffffff8008aa2990 | uVar17;
                piVar14 = *(int **)((&DAT_ffffff80089be8c8)[(int)uVar7] + plVar26[3]);
                puVar16[2] = piVar14;
                Hint_Prefetch(piVar14,2,0,1);
                do {
                  iVar8 = *piVar14;
                  cVar2 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(piVar14,0x10);
                  if (bVar3) {
                    *piVar14 = iVar8 + 1;
                    cVar2 = ExclusiveMonitorsStatus();
                  }
                } while (cVar2 != '\0');
                DataMemoryBarrier(2,3);
                if (iVar8 + 1 == 1) {
                  uVar17 = 0xffffffff;
                  plVar18 = (long *)plVar29[0x10];
                  while( true ) {
                    uVar19 = FUN_ffffff80082858d0(puVar24,4,(long)((int)uVar17 + 1));
                    uVar17 = uVar19 & 0xffffffff;
                    if (DAT_ffffff80089bda00 <= (int)uVar19) break;
                    lVar13 = *(long *)(*(long *)((&DAT_ffffff80089be8c8)[(int)uVar19] + *plVar18) +
                                      8);
                    if ((lVar13 != 0) && (((puVar16[4] ^ *(ulong *)(lVar13 + 0xa0)) & 0xf) == 0)) {
                      FUN_ffffff800826f480(uVar19,puVar16[2] + 0x30);
                      uVar17 = uVar19 & 0xffffffff;
                    }
                  }
                  lVar13 = puVar16[2];
                  if (((*(ulong *)(lVar13 + 0x30) & 0xf) == 0) && (DAT_ffffff8008a8b514 == '\0')) {
                    DAT_ffffff8008a8b514 = 1;
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008053f74);
                    (*pcVar4)();
                  }
                  uVar17 = puVar16[4];
                }
                else {
                  uVar17 = puVar16[4];
                  lVar13 = puVar16[2];
                }
                uVar17 = FUN_ffffff800828b4a8(uVar17 & 0xf);
                *(ulong *)(lVar13 + 8) = (uVar17 & 0xffffffff) << 10;
                *(undefined8 *)(puVar16[2] + 0x10) = 0x400;
                *(undefined8 *)(puVar16[2] + 0x18) = 0x400;
                if ((local_28 == (undefined8 *)0x0) &&
                   ((1L << (uVar15 & 0x3f) &
                    *(ulong *)((long)puVar24 +
                              (-(ulong)((uint)(iVar12 >> 6) >> 0x1f) & 0xfffffff800000000 |
                              (ulong)(uint)(iVar12 >> 6) << 3))) != 0)) {
                  local_28 = puVar16;
                }
                else {
                  iVar8 = FUN_ffffff80082714a8(0xffffffff,puVar24,puVar16[2] + 0x30);
                  if (iVar5 == iVar8) {
                    local_28 = puVar16;
                  }
                }
                if (puVar27 == (undefined8 *)0x0) {
                  puVar27 = puVar16;
                }
                if (local_30 != (undefined8 *)0x0) {
                  *local_30 = (ulong)puVar16;
                }
                *puVar16 = puVar27;
                uVar7 = FUN_ffffff8008271588(uVar7,plVar25,iVar5,1);
                local_30 = puVar16;
              } while ((int)uVar7 < 4);
              goto LAB_ffffff8008053c60;
            }
            local_28 = (undefined8 *)0x0;
LAB_ffffff8008053c60:
            plVar29[2] = (long)local_28;
          }
          plVar29 = (long *)*plVar29;
        } while (plVar29 != (long *)0x0);
      }
    }
    puVar27 = &DAT_ffffff80089be8c8;
    uVar15 = 3;
    do {
      iVar5 = (int)uVar15;
      if (((*param_1 >> (uVar15 & 0x3f) & 1) != 0) &&
         (plVar29 = *(long **)(puVar27[3] + local_10), plVar29 != (long *)0x0)) {
        puVar28 = PTR_DAT_ffffff80089cf408;
        do {
          pcVar4 = *(code **)(puVar28 + 0x10);
          if (((pcVar4 != (code *)0x0) && (lVar13 = (*pcVar4)(uVar15), lVar13 != 0)) &&
             (iVar12 = FUN_ffffff80082714a8
                                 (0xffffffff,plVar29[2] + 0x20,*(long *)(plVar29[2] + 0x10) + 0x30),
             iVar12 == iVar5)) {
            if ((plVar29[1] == 0) || (*(long *)(*(long *)(plVar29[1] + 0x10) + 0x18) != 0)) {
              lVar13 = plVar29[2];
              piVar14 = (int *)(*pcVar4)();
              uVar7 = FUN_ffffff800828b4a8(*(ulong *)(lVar13 + 0x20) & 0xf);
              if (1 < uVar7) {
                local_18 = (ulong *)(*(ulong *)(lVar13 + 0x20) ^
                                    *(ulong *)(&DAT_ffffff8008698798 + (ulong)(iVar5 + 1) * 8));
                iVar12 = -1;
                while (iVar12 = FUN_ffffff80082858d0(&local_18,4,(long)(iVar12 + 1)),
                      iVar12 < DAT_ffffff80089bda00) {
                  piVar20 = (int *)(*pcVar4)();
                  iVar8 = *piVar20;
                  if (iVar8 != *piVar14) {
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008054370);
                    (*pcVar4)();
                  }
                  if (iVar8 != 0) {
                    if (**(long **)(piVar20 + 2) != **(long **)(piVar14 + 2)) {
LAB_ffffff8008054270:
                    /* WARNING: Does not return */
                      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008054274);
                      (*pcVar4)();
                    }
                    iVar9 = 0;
                    while (iVar9 = iVar9 + 1, iVar9 != iVar8) {
                      if ((*(long **)(piVar20 + 2))[iVar9] != (*(long **)(piVar14 + 2))[iVar9])
                      goto LAB_ffffff8008054270;
                    }
                  }
                  uVar7 = piVar20[4];
                  if (uVar7 != piVar14[4]) {
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008054378);
                    (*pcVar4)();
                  }
                  if (uVar7 != 0) {
                    plVar25 = *(long **)(piVar20 + 6);
                    plVar26 = *(long **)(piVar14 + 6);
                    if (*plVar25 != *plVar26) {
LAB_ffffff8008054368:
                    /* WARNING: Does not return */
                      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800805436c);
                      (*pcVar4)();
                    }
                    if (plVar26[1] != plVar25[1]) {
LAB_ffffff8008054370:
                    /* WARNING: Does not return */
                      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008054374);
                      (*pcVar4)();
                    }
                    uVar17 = 0;
                    while( true ) {
                      uVar1 = (int)uVar17 + 1;
                      uVar17 = (ulong)uVar1;
                      if (uVar7 == uVar1) break;
                      uVar19 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | uVar17 << 4;
                      if (*(long *)((long)plVar25 + uVar19) != *(long *)((long)plVar26 + uVar19))
                      goto LAB_ffffff8008054368;
                      if (*(long *)((long)plVar25 + uVar19 + 8) !=
                          *(long *)((long)plVar26 + uVar19 + 8)) goto LAB_ffffff8008054370;
                    }
                  }
                }
              }
              lVar13 = plVar29[2];
              uVar21 = (*pcVar4)(uVar15);
              *(undefined8 *)(lVar13 + 0x18) = uVar21;
            }
            else {
              FUN_ffffff80080fcfec(&DAT_ffffff8008789a60,uVar15);
            }
          }
          plVar25 = (long *)plVar29[0x10];
          if ((*(long **)(*plVar25 + puVar27[3]) != plVar29) && (DAT_ffffff8008a8b515 == '\0')) {
            DAT_ffffff8008a8b515 = 1;
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80080542a8);
            (*pcVar4)();
          }
          *(undefined8 *)(puVar27[3] + *plVar25) = 0;
          lVar13 = puVar27[3];
          if (**(int **)(plVar25[1] + lVar13) != 0) {
            *(undefined8 *)(lVar13 + plVar25[1]) = 0;
            lVar13 = puVar27[3];
          }
          if (*(int *)(*(long *)(plVar25[2] + lVar13) + 8) != 0) {
            *(undefined8 *)(plVar25[2] + lVar13) = 0;
            lVar13 = puVar27[3];
          }
          if (**(int **)(plVar25[3] + lVar13) != 0) {
            *(undefined8 *)(plVar25[3] + lVar13) = 0;
          }
          plVar25 = (long *)plVar29[2];
          if (plVar25 == (long *)0x0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008054290);
            (*pcVar4)();
          }
          do {
            uVar6 = FUN_ffffff800828b4a8(plVar25[4] & 0xf);
            *(undefined4 *)((long)plVar25 + 0xc) = uVar6;
            plVar25 = (long *)*plVar25;
          } while (plVar25 != (long *)plVar29[2]);
          iVar12 = FUN_ffffff80082714a8(0xffffffff,plVar25 + 4,plVar25[2] + 0x30);
          if (iVar12 == iVar5) {
            FUN_ffffff80080646a8(plVar29,uVar15);
          }
          plVar29 = (long *)*plVar29;
          puVar28 = puVar28 + 0x40;
        } while (plVar29 != (long *)0x0);
      }
      uVar15 = (ulong)(iVar5 - 1U);
      puVar27 = puVar27 + -1;
    } while (iVar5 - 1U != 0xffffffff);
    FUN_ffffff8008086b80();
    iVar5 = -1;
    while (iVar5 = FUN_ffffff80082858d0(param_1,4,(long)(iVar5 + 1)), iVar5 < DAT_ffffff80089bda00)
    {
      if (local_8[0x1ca] < 0) {
        lVar13 = (&DAT_ffffff80089be8c8)[iVar5];
LAB_ffffff8008054070:
        local_8[0x1ca] = iVar5;
      }
      else {
        lVar13 = (&DAT_ffffff80089be8c8)[iVar5];
        if (*(ulong *)(&DAT_ffffff8008983fc8 + (&DAT_ffffff80089be8c8)[local_8[0x1ca]]) <
            *(ulong *)(&DAT_ffffff8008983fc8 + lVar13)) goto LAB_ffffff8008054070;
      }
      if ((local_8[0x1cb] < 0) ||
         (*(ulong *)(&DAT_ffffff8008983fc8 + lVar13) <
          *(ulong *)(&DAT_ffffff8008983fc8 + (&DAT_ffffff80089be8c8)[local_8[0x1cb]]))) {
        local_8[0x1cb] = iVar5;
      }
      FUN_ffffff800804d2f0(*(undefined8 *)(local_10 + lVar13),local_8,iVar5);
    }
    FUN_ffffff8008086d88();
    uVar6 = 0;
LAB_ffffff8008053f38:
    if (*local_8 == 0) {
      FUN_ffffff800804cb50(local_8 + 2);
    }
  }
  FUN_ffffff8008125298(local_10);
LAB_ffffff80080538ac:
  lVar13 = *(long *)PTR_DAT_ffffff80089cf408;
  plVar29 = (long *)PTR_DAT_ffffff80089cf408;
  while (lVar13 != 0) {
    iVar5 = -1;
    while( true ) {
      iVar5 = FUN_ffffff80082858d0(param_1,4,(long)(iVar5 + 1));
      lVar13 = plVar29[4];
      if (DAT_ffffff80089bda00 <= iVar5) break;
      if (lVar13 != 0) {
        lVar23 = (&DAT_ffffff80089be8c8)[iVar5];
        lVar22 = *(long *)(lVar13 + lVar23);
        if (((lVar22 != 0) && ((*(uint *)(lVar22 + 0x50) >> 0xd & 1) != 0)) &&
           (plVar25 = *(long **)(lVar22 + 0x10), plVar25 != (long *)0x0)) {
          plVar26 = plVar25;
          do {
            plVar18 = (long *)*plVar26;
            FUN_ffffff8008151e68(plVar26);
            plVar26 = plVar18;
          } while (plVar25 != plVar18);
          lVar23 = (&DAT_ffffff80089be8c8)[iVar5];
          lVar13 = plVar29[4];
        }
        FUN_ffffff8008151e68(*(undefined8 *)(lVar23 + lVar13));
      }
      if (plVar29[5] != 0) {
        FUN_ffffff8008151e68(*(undefined8 *)((&DAT_ffffff80089be8c8)[iVar5] + plVar29[5]));
      }
      if (plVar29[6] != 0) {
        FUN_ffffff8008151e68(*(undefined8 *)((&DAT_ffffff80089be8c8)[iVar5] + plVar29[6]));
      }
      if (plVar29[7] != 0) {
        FUN_ffffff8008151e68(*(undefined8 *)((&DAT_ffffff80089be8c8)[iVar5] + plVar29[7]));
      }
    }
    FUN_ffffff8008125298();
    plVar29[4] = 0;
    FUN_ffffff8008125298(plVar29[5]);
    plVar29[5] = 0;
    FUN_ffffff8008125298(plVar29[6]);
    plVar29[6] = 0;
    FUN_ffffff8008125298(plVar29[7]);
    plVar29[7] = 0;
    plVar29 = plVar29 + 8;
    lVar13 = *plVar29;
  }
  return uVar6;
LAB_ffffff8008053ae8:
  uVar7 = FUN_ffffff8008271588(uVar7,plVar25,iVar5,1);
  if (3 < (int)uVar7) goto LAB_ffffff8008053c60;
  goto LAB_ffffff8008053b08;
}

