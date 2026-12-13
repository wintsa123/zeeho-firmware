// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008311b40
// address: 0xffffff8008311b40
// body: available
// range: 0xffffff8008311b40-0xffffff8008311c1b inclusive
// range: 0xffffff8008311c20-0xffffff8008311de3 inclusive
// range: 0xffffff8008311dec-0xffffff8008311ebb inclusive
// range: 0xffffff8008311ec0-0xffffff8008312173 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008311b40(long param_1,long *param_2)

{
  byte bVar1;
  code *pcVar2;
  undefined4 uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long *plVar9;
  uint uVar10;
  long extraout_x1;
  long extraout_x1_00;
  int iVar11;
  long lVar12;
  int iVar13;
  
  FUN_ffffff8008014090();
  plVar4 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xe8);
  if (plVar4 == (long *)0x0) {
    return -0xc;
  }
  lVar5 = FUN_ffffff800811e878(*(undefined8 *)param_2[2],0x24000c0);
  *plVar4 = lVar5;
  if (lVar5 == 0) {
    lVar5 = -0xc;
    goto LAB_ffffff8008311c94;
  }
  lVar5 = param_2[2];
  plVar4[1] = *(long *)(lVar5 + 8);
  if ((param_1 != 0) && (*(long *)(param_1 + 0x90) != 0)) {
    plVar4[3] = *(long *)(*(long *)(param_1 + 0x90) + 0x10);
  }
  plVar4[2] = (long)param_2;
  plVar4[0xd] = *(long *)(lVar5 + 0x20);
  bVar1 = *(byte *)(lVar5 + 0x18);
  plVar4[0x10] = 0;
  plVar4[0x11] = -1;
  *(byte *)(plVar4 + 7) = bVar1;
  *param_2 = (long)plVar4;
  lVar6 = FUN_ffffff8008150d68((ulong)bVar1 << 3,0x24080c0);
  plVar4[5] = lVar6;
  if (lVar6 == 0) {
    lVar5 = -0xc;
  }
  else {
    if ((char)plVar4[7] == '\0') {
      uVar8 = 0;
      iVar13 = 0;
    }
    else {
      iVar11 = 0;
      do {
        lVar5 = (long)iVar11;
        iVar13 = iVar11 + 1;
        uVar7 = FUN_ffffff800811e878
                          (*(undefined8 *)(*(long *)(param_2[2] + 0x10) + lVar5 * 8),0x24000c0);
        *(undefined8 *)(lVar6 + lVar5 * 8) = uVar7;
        lVar6 = plVar4[5];
        if (*(long *)(lVar6 + lVar5 * 8) == 0) {
          lVar5 = -0xc;
          iVar13 = iVar11;
          goto joined_r0xffffff8008311c68;
        }
        iVar11 = iVar13;
      } while (iVar13 < (int)(uint)*(byte *)(plVar4 + 7));
      uVar8 = (ulong)*(byte *)(plVar4 + 7);
    }
    lVar6 = FUN_ffffff8008150d68(uVar8 << 3,0x24080c0);
    plVar4[6] = lVar6;
    if (lVar6 == 0) {
      lVar5 = -0xc;
      lVar6 = 0;
    }
    else {
      plVar4[0x17] = 0;
      if (param_2 == (long *)0x0) {
        uRam0000000000000008 = 0;
LAB_ffffff8008311d08:
        FUN_ffffff800830db88();
        lVar12 = *plVar4;
        lVar5 = -0x11;
        lVar6 = FUN_ffffff800830fc80(lVar12);
        if (lVar6 == 0) {
          lVar5 = plVar4[1];
          if ((*(long *)(lVar5 + 0x68) == 0) ||
             (((*(long *)(lVar5 + 0x48) != 0 || (*(long *)(lVar5 + 0x50) != 0)) &&
              (*(long *)(lVar5 + 0x40) != 0)))) {
            if (*(long *)(lVar5 + 0x58) == 0) {
              uVar10 = (uint)*(byte *)(plVar4 + 7);
              if ((*(byte *)(plVar4 + 7) < 2) || (*(long *)(lVar5 + 0x60) != 0)) {
                if (*(long *)(lVar5 + 0x70) == 0) goto LAB_ffffff8008311d98;
                goto LAB_ffffff8008312014;
              }
              lVar5 = -0x16;
              FUN_ffffff80080fcfec(&DAT_ffffff80087b0118,s___clk_core_init_ffffff80086dc5e0,lVar12);
            }
            else if (*(long *)(lVar5 + 0x60) == 0) {
              lVar5 = -0x16;
              FUN_ffffff80080fcfec(&DAT_ffffff80087b00e0,s___clk_core_init_ffffff80086dc5e0,lVar12);
            }
            else {
              uVar10 = (uint)*(byte *)(plVar4 + 7);
              if ((*(long *)(lVar5 + 0x70) == 0) || (*(long *)(lVar5 + 0x68) != 0)) {
LAB_ffffff8008311d98:
                iVar13 = 0;
                if (uVar10 != 0) {
                  do {
                    if (*(long *)(plVar4[5] + (long)iVar13 * 8) == 0) {
                      FUN_ffffff80080fcfec
                                (s__s__invalid_NULL_in__s_s__parent_ffffff80087b0190,
                                 s___clk_core_init_ffffff80086dc5e0,*plVar4);
                    /* WARNING: Does not return */
                      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008311de4);
                      (*pcVar2)();
                    }
                    iVar13 = iVar13 + 1;
                  } while (iVar13 < (int)uVar10);
                }
                lVar5 = FUN_ffffff8008310098(plVar4);
                plVar4[4] = lVar5;
                if (lVar5 == 0) {
                  if ((char)plVar4[7] == '\0') {
                    plVar4[0x15] = (long)_DAT_ffffff8008accc68;
                    lVar5 = 0;
                    if (_DAT_ffffff8008accc68 != (long *)0x0) {
                      _DAT_ffffff8008accc68[1] = (long)(plVar4 + 0x15);
                      lVar5 = plVar4[4];
                    }
                    _DAT_ffffff8008accc68 = plVar4 + 0x15;
                    plVar4[0x16] = (long)&DAT_ffffff8008accc68;
                    *(undefined1 *)(plVar4 + 0xe) = 0;
                  }
                  else {
                    plVar4[0x15] = (long)_DAT_ffffff8008accc60;
                    lVar5 = 0;
                    if (_DAT_ffffff8008accc60 != (long *)0x0) {
                      _DAT_ffffff8008accc60[1] = (long)(plVar4 + 0x15);
                      lVar5 = plVar4[4];
                    }
                    _DAT_ffffff8008accc60 = plVar4 + 0x15;
                    plVar4[0x16] = (long)&DAT_ffffff8008accc60;
                    *(undefined1 *)(plVar4 + 0xe) = 1;
                  }
                }
                else {
                  lVar6 = *(long *)(lVar5 + 0xa0);
                  plVar4[0x15] = lVar6;
                  if (lVar6 != 0) {
                    *(long **)(lVar6 + 8) = plVar4 + 0x15;
                  }
                  *(long *)(lVar5 + 0xa0) = (long)(plVar4 + 0x15);
                  plVar4[0x16] = lVar5 + 0xa0;
                  lVar5 = plVar4[4];
                  *(undefined1 *)(plVar4 + 0xe) = *(undefined1 *)(lVar5 + 0x70);
                }
                lVar6 = plVar4[1];
                if (*(code **)(lVar6 + 0x78) == (code *)0x0) {
                  if (lVar5 == 0) {
                    plVar4[0x12] = 0;
                  }
                  else {
                    plVar4[0x12] = *(long *)(lVar5 + 0x90);
                  }
                }
                else {
                  if (lVar5 == 0) {
                    uVar7 = 0;
                  }
                  else {
                    uVar7 = *(undefined8 *)(lVar5 + 0x90);
                  }
                  lVar5 = (**(code **)(lVar6 + 0x78))(plVar4[2],uVar7);
                  plVar4[0x12] = lVar5;
                  lVar6 = plVar4[1];
                }
                if (*(code **)(lVar6 + 0x80) == (code *)0x0) {
                  *(undefined4 *)(plVar4 + 0x13) = 0;
                }
                else {
                  uVar3 = (**(code **)(lVar6 + 0x80))(plVar4[2]);
                  *(undefined4 *)(plVar4 + 0x13) = uVar3;
                  lVar6 = plVar4[1];
                }
                if (*(code **)(lVar6 + 0x40) == (code *)0x0) {
                  if (plVar4[4] == 0) {
                    lVar5 = 0;
                  }
                  else {
                    lVar5 = *(long *)(plVar4[4] + 0x40);
                  }
                }
                else {
                  lVar5 = plVar4[4];
                  if (lVar5 == 0) {
                    uVar7 = 0;
                  }
                  else {
                    uVar7 = *(undefined8 *)(lVar5 + 0x40);
                    if ((*(char *)(lVar5 + 0x38) != '\0') && (*(long *)(lVar5 + 0x20) == 0)) {
                      uVar7 = 0;
                    }
                  }
                  lVar5 = (**(code **)(lVar6 + 0x40))(plVar4[2],uVar7);
                }
                lVar6 = plVar4[0xd];
                plVar4[8] = lVar5;
                plVar4[9] = lVar5;
                if (((uint)lVar6 >> 0xb & 1) != 0) {
                  FUN_ffffff800830de38(plVar4);
                  uVar7 = FUN_ffffff800830d918();
                  FUN_ffffff800830e850(plVar4);
                  FUN_ffffff800830da28(uVar7);
                  lVar6 = extraout_x1_00;
                }
                if (_DAT_ffffff8008accc60 != (long *)0x0) {
                  plVar9 = _DAT_ffffff8008accc60 + -0x15;
                  do {
                    if (plVar9 == (long *)0x0) break;
                    lVar12 = plVar9[0x15];
                    lVar5 = FUN_ffffff8008310098(plVar9,lVar6);
                    lVar6 = 0;
                    if (lVar5 != 0) {
                      FUN_ffffff8008310850(plVar9);
                      FUN_ffffff800830e7e0(plVar9,lVar5,0);
                      FUN_ffffff800830cc38(plVar9);
                      FUN_ffffff800830ec38(plVar9,0);
                      lVar6 = extraout_x1;
                    }
                    plVar9 = (long *)(lVar12 + -0xa8);
                  } while (lVar12 != 0);
                }
                if (*(code **)(plVar4[1] + 0x90) != (code *)0x0) {
                  (**(code **)(plVar4[1] + 0x90))(plVar4[2]);
                }
                *(undefined4 *)(plVar4 + 0x1c) = 1;
                FUN_ffffff800830e018();
                FUN_ffffff8008681820(&DAT_ffffff8008a338c8);
                plVar4[0x1a] = (long)_DAT_ffffff8008accc50;
                if (_DAT_ffffff8008accc50 != (long *)0x0) {
                  *(long **)((long)_DAT_ffffff8008accc50 + 8) = plVar4 + 0x1a;
                }
                iVar13 = _DAT_ffffff8008accc58;
                _DAT_ffffff8008accc50 = plVar4 + 0x1a;
                plVar4[0x1b] = (long)&DAT_ffffff8008accc50;
                if (iVar13 != 0) {
                  FUN_ffffff800830f1b8(plVar4,_DAT_ffffff8008accc48);
                }
                FUN_ffffff8008681908(&DAT_ffffff8008a338c8);
                return param_2[1];
              }
LAB_ffffff8008312014:
              lVar5 = -0x16;
              FUN_ffffff80080fcfec(&DAT_ffffff80087b0158,s___clk_core_init_ffffff80086dc5e0,lVar12);
            }
          }
          else {
            lVar5 = -0x16;
            FUN_ffffff80080fcfec(&DAT_ffffff80087b0088,s___clk_core_init_ffffff80086dc5e0,lVar12);
          }
        }
        FUN_ffffff800830e018();
        FUN_ffffff8008311ad8(param_2[1]);
        param_2[1] = 0;
        lVar6 = plVar4[6];
      }
      else {
        if (param_2 < (long *)0xfffffffffffff001) {
          plVar9 = (long *)FUN_ffffff8008311830(param_2,0,0);
          param_2[1] = (long)plVar9;
          if (plVar9 < (long *)0xfffffffffffff001) goto LAB_ffffff8008311d08;
          lVar6 = plVar4[6];
          param_2 = plVar9;
        }
        else {
          param_2[1] = (long)param_2;
        }
        lVar5 = (long)(int)param_2;
      }
    }
    FUN_ffffff8008151e68(lVar6);
    lVar6 = plVar4[5];
joined_r0xffffff8008311c68:
    while (iVar13 = iVar13 + -1, iVar13 != -1) {
      FUN_ffffff800811e790(*(undefined8 *)(lVar6 + (long)iVar13 * 8));
      lVar6 = plVar4[5];
    }
    FUN_ffffff8008151e68(lVar6);
  }
  FUN_ffffff800811e790(*plVar4);
LAB_ffffff8008311c94:
  FUN_ffffff8008151e68(plVar4);
  return lVar5;
}

