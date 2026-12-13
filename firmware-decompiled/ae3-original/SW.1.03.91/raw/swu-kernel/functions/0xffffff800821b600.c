// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xcc4 处的操作。
// rea decompile_all
// name: FUN_ffffff800821b600
// address: 0xffffff800821b600
// body: available
// range: 0xffffff800821b600-0xffffff800821b67b inclusive
// range: 0xffffff800821b680-0xffffff800821b78b inclusive
// range: 0xffffff800821b790-0xffffff800821b7f3 inclusive
// range: 0xffffff800821b7f8-0xffffff800821b943 inclusive
// range: 0xffffff800821b948-0xffffff800821bb6b inclusive
// range: 0xffffff800821bb70-0xffffff800821bb93 inclusive
// range: 0xffffff800821bb98-0xffffff800821bc0b inclusive
// range: 0xffffff800821bc10-0xffffff800821bc1b inclusive
// range: 0xffffff800821bc20-0xffffff800821bceb inclusive
// range: 0xffffff800821bcf0-0xffffff800821bdab inclusive
// range: 0xffffff800821bdb0-0xffffff800821bde3 inclusive
// range: 0xffffff800821bde8-0xffffff800821c22b inclusive
// range: 0xffffff800821c230-0xffffff800821c393 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800821b600(long param_1)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  long *plVar10;
  ulong *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  long *plVar16;
  ulong *puVar17;
  long lVar18;
  byte bVar19;
  bool bVar20;
  int local_4;
  
  lVar2 = param_1 + 0xc80;
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(lVar2);
  uVar7 = FUN_ffffff800821b248(param_1);
  puVar17 = (ulong *)(uVar7 & 0xffffffff);
  if ((int)uVar7 != 0) goto LAB_ffffff800821b654;
  uVar7 = FUN_ffffff800821ac28(param_1);
  puVar17 = (ulong *)(uVar7 & 0xffffffff);
  if ((int)uVar7 != 0) goto LAB_ffffff800821b654;
  if (*(int *)(param_1 + 0xcc4) != 0) {
    *(undefined4 *)(param_1 + 0xcc4) = 0;
    while (iVar4 = FUN_ffffff8008219a48(param_1), iVar4 != 0) {
      FUN_ffffff8008681908(lVar2);
      puVar17 = (ulong *)FUN_ffffff800821a458(param_1);
      if ((int)puVar17 != 0) goto LAB_ffffff800821b660;
      FUN_ffffff8008681820(lVar2);
    }
  }
  FUN_ffffff8008219b18(param_1);
  puVar17 = (ulong *)(uVar7 & 0xffffffff);
  if (*(int *)(param_1 + 0xcc0) == 0) goto LAB_ffffff800821b654;
  if ((*(byte *)(param_1 + 0x3e0) & 1) != 0) goto LAB_ffffff800821b6d4;
  iVar4 = FUN_ffffff8008219a48(param_1);
  if (iVar4 != 0) {
    puVar17 = (ulong *)FUN_ffffff8008219e20(param_1,0);
LAB_ffffff800821be7c:
    if (puVar17 < (ulong *)0xfffffffffffff001) {
      if (puVar17 != (ulong *)0x0) {
        iVar4 = FUN_ffffff800826f530(0,puVar17 + 2);
        if (iVar4 == 0) {
          FUN_ffffff800821a3c8(param_1,puVar17);
        }
        puVar11 = puVar17 + 3;
        puVar17 = (ulong *)*puVar17;
        iVar4 = (int)*puVar11 + 1;
        if (iVar4 < 4) {
          iVar13 = (int)puVar17[(long)iVar4 * 2 + 5];
          while (iVar13 == 0) {
            iVar4 = iVar4 + 1;
            if (iVar4 == 4) goto LAB_ffffff800821bee0;
            iVar13 = (int)puVar17[(long)iVar4 * 2 + 5];
          }
          goto LAB_ffffff800821bf88;
        }
LAB_ffffff800821bee0:
        while( true ) {
          puVar11 = puVar17 + 3;
          puVar17 = (ulong *)*puVar17;
          iVar4 = (int)*puVar11 + 1;
          if (puVar17 == (ulong *)0x0) break;
          if (iVar4 < 4) {
            iVar13 = (int)puVar17[(long)iVar4 * 2 + 5];
            while( true ) {
              if (iVar13 != 0) goto LAB_ffffff800821bf1c;
              iVar4 = iVar4 + 1;
              if (iVar4 == 4) break;
              iVar13 = (int)puVar17[(long)iVar4 * 2 + 5];
            }
          }
        }
      }
      goto LAB_ffffff800821c218;
    }
LAB_ffffff800821c214:
    if ((int)puVar17 == 0) goto LAB_ffffff800821c218;
    goto LAB_ffffff800821b654;
  }
  goto LAB_ffffff800821b9a8;
LAB_ffffff800821bf1c:
  puVar17 = (ulong *)FUN_ffffff8008213c20(param_1,puVar17,iVar4);
  if (0xfffffffffffff000 < puVar17) goto LAB_ffffff800821c214;
  iVar4 = 0;
  puVar11 = puVar17 + 5;
  if (1 < *(int *)((long)puVar17 + 0x1c)) {
    do {
      uVar7 = *puVar11;
      puVar11 = puVar11 + 2;
      if ((int)uVar7 != 0) goto LAB_ffffff800821bf1c;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 4);
    iVar4 = 0;
    goto LAB_ffffff800821bf1c;
  }
  do {
    uVar7 = *puVar11;
    puVar11 = puVar11 + 2;
    if ((int)uVar7 != 0) goto LAB_ffffff800821bf88;
    iVar4 = iVar4 + 1;
  } while (iVar4 != 4);
  iVar4 = 0;
LAB_ffffff800821bf88:
  puVar17 = (ulong *)FUN_ffffff8008213c88(param_1,puVar17,iVar4);
  goto LAB_ffffff800821be7c;
LAB_ffffff800821c218:
  FUN_ffffff8008219b18(param_1);
  if ((*(byte *)(param_1 + 0x3e0) & 1) != 0) {
LAB_ffffff800821b6d4:
    if ((*(uint *)(param_1 + 0xcb8) >> 1 & 1) == 0) {
      *(uint *)(param_1 + 0xcb8) = *(uint *)(param_1 + 0xcb8) | 2;
      FUN_ffffff8008212c20
                (param_1,*(undefined4 *)(param_1 + 0xd94),*(undefined4 *)(param_1 + 0xc68));
    }
    if ((((DAT_ffffff8008abc780 & 1) == 0) &&
        ((*(byte *)(*(long *)(param_1 + 0xe28) + 0xf4) & 1) == 0)) ||
       (uVar7 = FUN_ffffff800827e210(), (uVar7 & 3) != 0)) {
      plVar8 = *(long **)(param_1 + 0xd40);
      if ((long *)(param_1 + 0xd40) == plVar8) {
        iVar4 = 0;
LAB_ffffff800821b758:
        plVar8 = *(long **)(param_1 + 0xd50);
        if ((long *)(param_1 + 0xd50) == plVar8) {
LAB_ffffff800821b7c0:
          plVar8 = *(long **)(param_1 + 0xd60);
          if ((long *)(param_1 + 0xd60) == plVar8) {
LAB_ffffff800821b828:
            if (*(int *)(param_1 + 0xd08) < 1) {
              iVar13 = iVar4;
LAB_ffffff800821b898:
              iVar4 = iVar13;
              if (*(int *)(param_1 + 0xcf8) < 1) {
LAB_ffffff800821b90c:
                if (*(int *)(param_1 + 0xd18) < 1) {
                  iVar13 = *(int *)(param_1 + 0xd90);
LAB_ffffff800821b984:
                  if (iVar4 < iVar13) {
                    do {
                      *(undefined4 *)(*(long *)(param_1 + 0xda0) + (long)iVar4 * 4) =
                           *(undefined4 *)(param_1 + 0x948);
                      iVar4 = iVar4 + 1;
                    } while (iVar4 < *(int *)(param_1 + 0xd90));
                  }
                }
                else {
                  *(undefined4 *)(*(long *)(param_1 + 0xda0) + (long)iVar4 * 4) =
                       *(undefined4 *)(**(long **)(param_1 + 0xd10) + 0xc);
                  iVar13 = *(int *)(param_1 + 0xd90);
                  iVar12 = iVar4 + 1;
                  if (iVar4 + 1 < iVar13) {
                    do {
                      iVar14 = iVar12 + 1;
                      if (*(int *)(param_1 + 0xd18) <= iVar12 - iVar4) {
                        iVar4 = iVar12;
                        goto LAB_ffffff800821b984;
                      }
                      *(undefined4 *)(*(long *)(param_1 + 0xda0) + (long)iVar12 * 4) =
                           *(undefined4 *)
                            (*(long *)(*(long *)(param_1 + 0xd10) + (long)(iVar12 - iVar4) * 8) +
                            0xc);
                      iVar13 = *(int *)(param_1 + 0xd90);
                      iVar12 = iVar14;
                    } while (iVar14 < iVar13);
                  }
                }
              }
              else {
                *(undefined4 *)(*(long *)(param_1 + 0xda0) + (long)iVar13 * 4) =
                     *(undefined4 *)(**(long **)(param_1 + 0xcf0) + 0xc);
                iVar4 = iVar13 + 1;
                if (iVar13 + 1 < *(int *)(param_1 + 0xd90)) {
                  do {
                    iVar12 = iVar4 + 1;
                    if (*(int *)(param_1 + 0xcf8) <= iVar4 - iVar13) goto LAB_ffffff800821b90c;
                    *(undefined4 *)(*(long *)(param_1 + 0xda0) + (long)iVar4 * 4) =
                         *(undefined4 *)
                          (*(long *)(*(long *)(param_1 + 0xcf0) + (long)(iVar4 - iVar13) * 8) + 0xc)
                    ;
                    iVar4 = iVar12;
                  } while (iVar12 < *(int *)(param_1 + 0xd90));
                }
              }
            }
            else {
              *(undefined4 *)(*(long *)(param_1 + 0xda0) + (long)iVar4 * 4) =
                   *(undefined4 *)(**(long **)(param_1 + 0xd00) + 0xc);
              iVar13 = iVar4 + 1;
              if (iVar4 + 1 < *(int *)(param_1 + 0xd90)) {
                do {
                  iVar12 = iVar13 + 1;
                  if (*(int *)(param_1 + 0xd08) <= iVar13 - iVar4) goto LAB_ffffff800821b898;
                  *(undefined4 *)(*(long *)(param_1 + 0xda0) + (long)iVar13 * 4) =
                       *(undefined4 *)
                        (*(long *)(*(long *)(param_1 + 0xd00) + (long)(iVar13 - iVar4) * 8) + 0xc);
                  iVar13 = iVar12;
                } while (iVar12 < *(int *)(param_1 + 0xd90));
              }
            }
          }
          else {
            iVar13 = iVar4 + 1;
            *(undefined4 *)(*(long *)(param_1 + 0xda0) + (long)iVar4 * 4) =
                 *(undefined4 *)((long)plVar8 + -4);
            iVar4 = iVar13;
            if (iVar13 < *(int *)(param_1 + 0xd90)) {
              do {
                plVar8 = (long *)*plVar8;
                iVar13 = iVar4 + 1;
                if ((long *)(param_1 + 0xd60) == plVar8) goto LAB_ffffff800821b828;
                *(undefined4 *)(*(long *)(param_1 + 0xda0) + (long)iVar4 * 4) =
                     *(undefined4 *)((long)plVar8 + -4);
                iVar4 = iVar13;
              } while (iVar13 < *(int *)(param_1 + 0xd90));
            }
          }
        }
        else {
          iVar13 = iVar4 + 1;
          *(undefined4 *)(*(long *)(param_1 + 0xda0) + (long)iVar4 * 4) =
               *(undefined4 *)((long)plVar8 + -4);
          iVar4 = iVar13;
          if (iVar13 < *(int *)(param_1 + 0xd90)) {
            do {
              plVar8 = (long *)*plVar8;
              iVar13 = iVar4 + 1;
              if ((long *)(param_1 + 0xd50) == plVar8) goto LAB_ffffff800821b7c0;
              *(undefined4 *)(*(long *)(param_1 + 0xda0) + (long)iVar4 * 4) =
                   *(undefined4 *)((long)plVar8 + -4);
              iVar4 = iVar13;
            } while (iVar13 < *(int *)(param_1 + 0xd90));
          }
        }
      }
      else {
        **(undefined4 **)(param_1 + 0xda0) = *(undefined4 *)((long)plVar8 + -4);
        if (1 < *(int *)(param_1 + 0xd90)) {
          iVar4 = 1;
          do {
            plVar8 = (long *)*plVar8;
            iVar13 = iVar4 + 1;
            if ((long *)(param_1 + 0xd40) == plVar8) goto LAB_ffffff800821b758;
            *(undefined4 *)(*(long *)(param_1 + 0xda0) + (long)iVar4 * 4) =
                 *(undefined4 *)((long)plVar8 + -4);
            iVar4 = iVar13;
          } while (iVar13 < *(int *)(param_1 + 0xd90));
        }
      }
    }
    else {
      iVar4 = 0;
      if (0 < *(int *)(param_1 + 0xd90)) {
        do {
          *(undefined4 *)(*(long *)(param_1 + 0xda0) + (long)iVar4 * 4) =
               *(undefined4 *)(param_1 + 0x948);
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(param_1 + 0xd90));
      }
      for (plVar8 = *(long **)(param_1 + 0xd40); (long *)(param_1 + 0xd40) != plVar8;
          plVar8 = (long *)*plVar8) {
        lVar18 = *(long *)(param_1 + 0xda0);
        uVar6 = FUN_ffffff800827e210();
        uVar5 = *(uint *)(param_1 + 0xd90);
        uVar3 = 0;
        if (uVar5 != 0) {
          uVar3 = uVar6 / uVar5;
        }
        *(undefined4 *)(lVar18 + (ulong)(uVar6 - uVar3 * uVar5) * 4) =
             *(undefined4 *)((long)plVar8 + -4);
      }
      for (plVar8 = *(long **)(param_1 + 0xd50); (long *)(param_1 + 0xd50) != plVar8;
          plVar8 = (long *)*plVar8) {
        lVar18 = *(long *)(param_1 + 0xda0);
        uVar6 = FUN_ffffff800827e210();
        uVar5 = *(uint *)(param_1 + 0xd90);
        uVar3 = 0;
        if (uVar5 != 0) {
          uVar3 = uVar6 / uVar5;
        }
        *(undefined4 *)(lVar18 + (ulong)(uVar6 - uVar3 * uVar5) * 4) =
             *(undefined4 *)((long)plVar8 + -4);
      }
      for (plVar8 = *(long **)(param_1 + 0xd60); (long *)(param_1 + 0xd60) != plVar8;
          plVar8 = (long *)*plVar8) {
        lVar18 = *(long *)(param_1 + 0xda0);
        uVar6 = FUN_ffffff800827e210();
        uVar5 = *(uint *)(param_1 + 0xd90);
        uVar3 = 0;
        if (uVar5 != 0) {
          uVar3 = uVar6 / uVar5;
        }
        *(undefined4 *)(lVar18 + (ulong)(uVar6 - uVar3 * uVar5) * 4) =
             *(undefined4 *)((long)plVar8 + -4);
      }
      iVar4 = 0;
      if (0 < *(int *)(param_1 + 0xd08)) {
        do {
          lVar18 = *(long *)(param_1 + 0xda0);
          uVar6 = FUN_ffffff800827e210();
          uVar5 = *(uint *)(param_1 + 0xd90);
          uVar3 = 0;
          if (uVar5 != 0) {
            uVar3 = uVar6 / uVar5;
          }
          lVar1 = (long)iVar4;
          iVar4 = iVar4 + 1;
          *(undefined4 *)(lVar18 + (ulong)(uVar6 - uVar3 * uVar5) * 4) =
               *(undefined4 *)(*(long *)(*(long *)(param_1 + 0xd00) + lVar1 * 8) + 0xc);
        } while (iVar4 < *(int *)(param_1 + 0xd08));
      }
      iVar4 = 0;
      if (0 < *(int *)(param_1 + 0xcf8)) {
        do {
          lVar18 = *(long *)(param_1 + 0xda0);
          uVar6 = FUN_ffffff800827e210();
          uVar5 = *(uint *)(param_1 + 0xd90);
          uVar3 = 0;
          if (uVar5 != 0) {
            uVar3 = uVar6 / uVar5;
          }
          lVar1 = (long)iVar4;
          iVar4 = iVar4 + 1;
          *(undefined4 *)(lVar18 + (ulong)(uVar6 - uVar3 * uVar5) * 4) =
               *(undefined4 *)(*(long *)(*(long *)(param_1 + 0xcf0) + lVar1 * 8) + 0xc);
        } while (iVar4 < *(int *)(param_1 + 0xcf8));
      }
      iVar4 = 0;
      if (0 < *(int *)(param_1 + 0xd18)) {
        do {
          lVar18 = *(long *)(param_1 + 0xda0);
          uVar6 = FUN_ffffff800827e210();
          uVar5 = *(uint *)(param_1 + 0xd90);
          uVar3 = 0;
          if (uVar5 != 0) {
            uVar3 = uVar6 / uVar5;
          }
          lVar1 = (long)iVar4;
          iVar4 = iVar4 + 1;
          *(undefined4 *)(lVar18 + (ulong)(uVar6 - uVar3 * uVar5) * 4) =
               *(undefined4 *)(*(long *)(*(long *)(param_1 + 0xd10) + lVar1 * 8) + 0xc);
        } while (iVar4 < *(int *)(param_1 + 0xd18));
      }
    }
  }
LAB_ffffff800821b9a8:
  if ((*(long *)(param_1 + 0xce0) == 0) ||
     ((*(ulong *)(*(long *)(param_1 + 0xce0) + 0x10) & 1) == 0)) {
LAB_ffffff800821b9b8:
    lVar18 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_lpt_start_commit_ffffff80086ba058,0x4fa,
               *(undefined4 *)(lVar18 + 0x408));
    FUN_ffffff8008271810();
  }
  else {
    plVar8 = (long *)FUN_ffffff8008219bd0();
    *(long **)(param_1 + 0xce8) = plVar8;
    if (plVar8 == (long *)0x0) goto LAB_ffffff800821b9b8;
    iVar4 = 1;
    while( true ) {
      if (((uint)plVar8[2] >> 2 & 1) != 0) {
        lVar18 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_get_cnodes_to_commit_ffffff80086ba030,0x73,
                   *(undefined4 *)(lVar18 + 0x408));
        FUN_ffffff8008271810();
      }
      plVar16 = (long *)*plVar8;
      plVar8[2] = plVar8[2] | 4;
      if (plVar16 == (long *)0x0) break;
      iVar13 = (int)plVar8[3] + 1;
      if (iVar13 < 4) {
        do {
          lVar18 = (long)iVar13;
          iVar13 = iVar13 + 1;
          plVar10 = (long *)plVar16[lVar18 * 2 + 6];
          if ((plVar10 != (long *)0x0) && ((plVar10[2] & 1U) != 0)) {
            if ((*(int *)((long)plVar10 + 0x1c) == 0) ||
               (plVar10 = (long *)FUN_ffffff8008219bd0(), plVar10 != (long *)0x0))
            goto LAB_ffffff800821bd9c;
            goto LAB_ffffff800821bdc0;
          }
        } while (iVar13 != 4);
      }
      plVar10 = plVar16;
LAB_ffffff800821bd9c:
      plVar8[1] = (long)plVar10;
      iVar4 = iVar4 + 1;
      plVar8 = plVar10;
    }
LAB_ffffff800821bdc0:
    plVar8[1] = *(long *)(param_1 + 0xce8);
    if (*(int *)(param_1 + 0xcbc) + *(int *)(param_1 + 0xcc0) != iVar4) {
      lVar18 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_get_cnodes_to_commit_ffffff80086ba030,0x80,
                 *(undefined4 *)(lVar18 + 0x408));
      FUN_ffffff8008271810();
    }
    if (iVar4 == 0) goto LAB_ffffff800821b9b8;
  }
  uVar7 = FUN_ffffff800821b350(param_1,0,0);
  puVar17 = (ulong *)(uVar7 & 0xffffffff);
  if ((int)uVar7 != 0) {
LAB_ffffff800821b654:
    FUN_ffffff8008681908(lVar2);
LAB_ffffff800821b660:
    return (ulong)puVar17 & 0xffffffff;
  }
  plVar8 = *(long **)(param_1 + 0xce8);
  if (plVar8 == (long *)0x0) {
LAB_ffffff800821be38:
    FUN_ffffff8008270300
              (*(undefined8 *)(param_1 + 0xd88),*(undefined8 *)(param_1 + 0xd80),
               (long)*(int *)(param_1 + 0x92c) * 0xc);
    *(uint *)(param_1 + 0xcb8) = *(uint *)(param_1 + 0xcb8) & 0xfffffffc;
    puVar17 = (ulong *)(uVar7 & 0xffffffff);
    goto LAB_ffffff800821b654;
  }
  local_4 = *(int *)(param_1 + 0xcb0);
  iVar13 = *(int *)(param_1 + 0xcb4);
  bVar19 = *(byte *)(param_1 + 0x3e0) & 1 ^ 1;
  iVar4 = iVar13;
  if ((*(byte *)(param_1 + 0x3e0) & 1) != 0) {
    iVar12 = *(int *)(param_1 + 0x984);
    iVar4 = iVar13 + *(int *)(param_1 + 0xc68);
    if (iVar12 < iVar4) goto LAB_ffffff800821ba30;
    *(int *)(param_1 + 0xd94) = local_4;
    *(int *)(param_1 + 0xd98) = iVar13;
    bVar19 = 1;
    FUN_ffffff800821b350(param_1);
  }
  iVar12 = *(int *)(param_1 + 0x984);
  iVar13 = iVar4;
LAB_ffffff800821ba30:
  iVar4 = *(int *)(param_1 + 0xc64) + iVar13;
  bVar20 = iVar4 <= iVar12;
  if (bVar20) {
    *(int *)(param_1 + 0xd7c) = iVar13;
    *(int *)(param_1 + 0xd78) = local_4;
    FUN_ffffff800821b350(param_1,1);
    iVar12 = *(int *)(param_1 + 0x984);
    iVar13 = iVar4;
  }
  iVar4 = *(int *)(param_1 + 0xc5c);
  iVar14 = *(int *)(param_1 + 0xc60);
  if (*(int *)((long)plVar8 + 0x1c) == 0) goto LAB_ffffff800821bb58;
  do {
    *(int *)(param_1 + 0xcbc) = *(int *)(param_1 + 0xcbc) + -1;
LAB_ffffff800821ba6c:
    while (iVar12 < iVar13 + iVar4) {
      uVar5 = *(int *)(param_1 + 0x974) + -1 + iVar13 & -*(int *)(param_1 + 0x974);
      FUN_ffffff8008219c68(param_1,local_4,iVar12 - uVar5,uVar5 - iVar13);
      FUN_ffffff800821b350(param_1,2,*(int *)(param_1 + 0x984) - iVar13);
      uVar9 = FUN_ffffff8008219850(param_1,&local_4);
      puVar17 = (ulong *)(uVar9 & 0xffffffff);
      if ((int)uVar9 != 0) {
LAB_ffffff800821c334:
        FUN_ffffff80082239b8
                  (param_1,s_LPT_out_of_space_at_LEB__d__d_ne_ffffff80087a0020,local_4,iVar13,iVar4,
                   bVar20,bVar19,puVar17);
        FUN_ffffff8008221188(param_1);
        FUN_ffffff800821b1c8(param_1);
        FUN_ffffff8008271810();
        goto LAB_ffffff800821b654;
      }
      if ((local_4 < *(int *)(param_1 + 0x930)) || (*(int *)(param_1 + 0x934) < local_4)) {
        lVar18 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_layout_cnodes_ffffff80086ba048,0xf1,
                   *(undefined4 *)(lVar18 + 0x408));
        FUN_ffffff8008271810();
        if (bVar19 != 0) goto LAB_ffffff800821bae8;
LAB_ffffff800821bbc0:
        iVar13 = *(int *)(param_1 + 0xc68);
        *(int *)(param_1 + 0xd94) = local_4;
        *(undefined4 *)(param_1 + 0xd98) = 0;
        FUN_ffffff800821b350(param_1,1,iVar13);
      }
      else {
        if (bVar19 == 0) goto LAB_ffffff800821bbc0;
LAB_ffffff800821bae8:
        if (bVar20 != false) {
          bVar20 = true;
          bVar19 = 1;
          iVar12 = iVar4;
          iVar14 = 0;
          goto LAB_ffffff800821bafc;
        }
        iVar13 = *(int *)(param_1 + 0xc64);
        *(int *)(param_1 + 0xd78) = local_4;
        *(undefined4 *)(param_1 + 0xd7c) = 0;
        bVar20 = true;
        FUN_ffffff800821b350(param_1,1,iVar13);
      }
      bVar19 = 1;
      iVar12 = *(int *)(param_1 + 0x984);
    }
    iVar12 = iVar13 + iVar4;
    iVar14 = iVar13;
LAB_ffffff800821bafc:
    iVar13 = iVar12;
    if (*plVar8 == 0) {
      *(int *)(param_1 + 0xca8) = local_4;
      *(int *)(param_1 + 0xcac) = iVar14;
    }
    else {
      *(int *)(*plVar8 + (long)(int)plVar8[3] * 0x10 + 0x28) = local_4;
      *(int *)(*plVar8 + (long)(int)plVar8[3] * 0x10 + 0x2c) = iVar14;
    }
    FUN_ffffff800821b350(param_1,1,iVar4);
    plVar8 = (long *)plVar8[1];
    if ((plVar8 == (long *)0x0) || (plVar8 == *(long **)(param_1 + 0xce8))) {
      if (bVar19 == 0) {
        iVar12 = *(int *)(param_1 + 0xc68);
        if (*(int *)(param_1 + 0x984) < iVar12 + iVar13) {
          uVar5 = *(int *)(param_1 + 0x974) + -1 + iVar13 & -*(int *)(param_1 + 0x974);
          FUN_ffffff8008219c68(param_1,local_4,*(int *)(param_1 + 0x984) - uVar5,uVar5 - iVar13);
          FUN_ffffff800821b350(param_1,2,*(int *)(param_1 + 0x984) - iVar13);
          uVar9 = FUN_ffffff8008219850(param_1,&local_4);
          puVar17 = (ulong *)(uVar9 & 0xffffffff);
          if ((int)uVar9 != 0) goto LAB_ffffff800821c334;
          if ((local_4 < *(int *)(param_1 + 0x930)) || (*(int *)(param_1 + 0x934) < local_4)) {
            lVar18 = sp_el0;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff800879d660,s_layout_cnodes_ffffff80086ba048,0x11c,
                       *(undefined4 *)(lVar18 + 0x408));
            FUN_ffffff8008271810();
            iVar12 = *(int *)(param_1 + 0xc68);
            iVar15 = 0;
            iVar14 = iVar12;
          }
          else {
            iVar12 = *(int *)(param_1 + 0xc68);
            iVar15 = 0;
            iVar14 = iVar12;
          }
        }
        else {
          iVar14 = iVar12 + iVar13;
          iVar15 = iVar13;
        }
        iVar13 = iVar14;
        *(int *)(param_1 + 0xd94) = local_4;
        *(int *)(param_1 + 0xd98) = iVar15;
        FUN_ffffff800821b350(param_1,1,iVar12);
      }
      if (bVar20 == false) {
        iVar12 = *(int *)(param_1 + 0xc64);
        if (*(int *)(param_1 + 0x984) < iVar12 + iVar13) {
          uVar5 = *(int *)(param_1 + 0x974) + -1 + iVar13 & -*(int *)(param_1 + 0x974);
          FUN_ffffff8008219c68(param_1,local_4,*(int *)(param_1 + 0x984) - uVar5,uVar5 - iVar13);
          FUN_ffffff800821b350(param_1,2,*(int *)(param_1 + 0x984) - iVar13);
          uVar9 = FUN_ffffff8008219850(param_1,&local_4);
          puVar17 = (ulong *)(uVar9 & 0xffffffff);
          if ((int)uVar9 != 0) {
            bVar19 = 1;
            goto LAB_ffffff800821c334;
          }
          if ((local_4 < *(int *)(param_1 + 0x930)) || (*(int *)(param_1 + 0x934) < local_4)) {
            lVar18 = sp_el0;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff800879d660,s_layout_cnodes_ffffff80086ba048,0x130,
                       *(undefined4 *)(lVar18 + 0x408));
            FUN_ffffff8008271810();
            iVar12 = *(int *)(param_1 + 0xc64);
            iVar14 = 0;
            iVar4 = iVar12;
          }
          else {
            iVar12 = *(int *)(param_1 + 0xc64);
            iVar14 = 0;
            iVar4 = iVar12;
          }
        }
        else {
          iVar4 = iVar12 + iVar13;
          iVar14 = iVar13;
        }
        iVar13 = iVar4;
        *(int *)(param_1 + 0xd78) = local_4;
        *(int *)(param_1 + 0xd7c) = iVar14;
        FUN_ffffff800821b350(param_1,1,iVar12);
      }
      uVar5 = *(int *)(param_1 + 0x974) + -1 + iVar13 & -*(int *)(param_1 + 0x974);
      FUN_ffffff8008219c68(param_1,local_4,*(int *)(param_1 + 0x984) - uVar5,uVar5 - iVar13);
      FUN_ffffff800821b350(param_1,4,uVar5 - iVar13);
      uVar5 = FUN_ffffff800821b350(param_1,3,uVar5);
      if (uVar5 == 0) goto LAB_ffffff800821be38;
      puVar17 = (ulong *)(ulong)uVar5;
      goto LAB_ffffff800821b654;
    }
    iVar12 = *(int *)(param_1 + 0x984);
    iVar4 = *(int *)(param_1 + 0xc5c);
    iVar14 = *(int *)(param_1 + 0xc60);
  } while (*(int *)((long)plVar8 + 0x1c) != 0);
LAB_ffffff800821bb58:
  iVar4 = iVar14;
  *(int *)(param_1 + 0xcc0) = *(int *)(param_1 + 0xcc0) + -1;
  goto LAB_ffffff800821ba6c;
}

