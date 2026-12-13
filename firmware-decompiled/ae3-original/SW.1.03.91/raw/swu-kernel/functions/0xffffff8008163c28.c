// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008163c28
// address: 0xffffff8008163c28
// body: available
// range: 0xffffff8008163c28-0xffffff8008163d43 inclusive
// range: 0xffffff8008163d48-0xffffff8008163f5b inclusive
// range: 0xffffff8008163f60-0xffffff8008163f83 inclusive
// range: 0xffffff8008163f88-0xffffff8008163fe3 inclusive
// range: 0xffffff8008163fe8-0xffffff8008163ff3 inclusive
// range: 0xffffff8008163ff8-0xffffff80081641ab inclusive
// range: 0xffffff80081641b0-0xffffff80081641f3 inclusive
// range: 0xffffff8008164284-0xffffff80081642a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008163c28
                (ulong param_1,undefined8 *param_2,undefined1 param_3,undefined8 param_4,
                undefined1 param_5,undefined8 param_6,undefined4 param_7)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  long lVar14;
  char *pcVar15;
  ulong uVar16;
  char *pcVar17;
  long local_8;
  
  FUN_ffffff8008014090();
  if ((undefined8 *)0xfffffffffffff000 < param_2) {
    return (ulong)param_2 & 0xffffffff;
  }
  lVar11 = sp_el0;
  if (((*(uint *)(lVar11 + 0x2c) >> 0xc & 1) != 0) &&
     (*(ulong *)(*(long *)(lVar11 + 0x610) + 0x2b8) <
      (ulong)(long)*(int *)(*(long *)(*(long *)(lVar11 + 0x5c0) + 0x50) + 4))) {
    uVar16 = 0xfffffff5;
    goto LAB_ffffff8008163ca0;
  }
  lVar11 = sp_el0;
  *(uint *)(lVar11 + 0x2c) = *(uint *)(lVar11 + 0x2c) & 0xffffefff;
  uVar8 = FUN_ffffff800801f3d0(&local_8);
  uVar16 = uVar8 & 0xffffffff;
  if ((int)uVar8 != 0) goto LAB_ffffff8008163ca0;
  lVar9 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xf0);
  if (lVar9 == 0) {
    uVar16 = 0xfffffff4;
  }
  else {
    uVar8 = FUN_ffffff8008163bb0();
    uVar16 = uVar8 & 0xffffffff;
    if ((int)uVar8 == 0) {
      if (*(int *)(lVar11 + 0x30) != 0) {
        cVar5 = FUN_ffffff800802ba38(lVar11,&DAT_ffffff80089cd650);
        if (cVar5 == '\0') {
          *(uint *)(lVar9 + 0xb8) = *(uint *)(lVar9 + 0xb8) | 2;
        }
        else {
          *(uint *)(lVar9 + 0xb8) = *(uint *)(lVar9 + 0xb8) | 4;
        }
      }
      lVar10 = sp_el0;
      if ((*(ulong *)(lVar10 + 0x3d0) & 1) != 0) {
        *(uint *)(lVar9 + 0xb8) = *(uint *)(lVar9 + 0xb8) | 8;
      }
      uVar7 = 1;
      FUN_ffffff8008683b40(*(long *)(lVar11 + 0x5f8) + 4);
      FUN_ffffff8008086b80();
      lVar10 = lVar11;
      while( true ) {
        plVar1 = (long *)(lVar10 + 0x4b0);
        lVar10 = *plVar1 + -0x4b0;
        if (lVar11 == lVar10) break;
        if (*(long *)(*plVar1 + 0x148) == *(long *)(lVar11 + 0x5f8)) {
          uVar7 = uVar7 + 1;
        }
      }
      FUN_ffffff8008086d88();
      if (uVar7 < **(uint **)(lVar11 + 0x5f8)) {
        *(uint *)(lVar9 + 0xb8) = *(uint *)(lVar9 + 0xb8) | 1;
      }
      else {
        (*(uint **)(lVar11 + 0x5f8))[4] = 1;
      }
      FUN_ffffff8008683fb8(*(long *)(lVar11 + 0x5f8) + 4);
      lVar11 = sp_el0;
      pcVar17 = (char *)0x0;
      *(byte *)(lVar11 + 0x3c8) = *(byte *)(lVar11 + 0x3c8) | 1;
      uVar16 = FUN_ffffff80081619b8(param_1 & 0xffffffff,param_2,param_7);
      if (uVar16 < 0xfffffffffffff001) {
        FUN_ffffff8008051350();
        *(ulong *)(lVar9 + 0xa8) = uVar16;
        iVar6 = (int)param_1;
        pcVar15 = (char *)*param_2;
        if ((iVar6 == -100) || (*pcVar15 == '/')) {
          pcVar17 = (char *)0x0;
          *(char **)(lVar9 + 200) = pcVar15;
LAB_ffffff8008163e48:
          *(char **)(lVar9 + 0xd0) = pcVar15;
          lVar11 = FUN_ffffff800801d2d8();
          *(long *)(lVar9 + 0x90) = lVar11;
          if (lVar11 != 0) {
            puVar12 = (undefined8 *)FUN_ffffff8008150870(_DAT_ffffff8008a9f930,0x24080c0);
            *(undefined8 **)(lVar9 + 0x80) = puVar12;
            if (puVar12 == (undefined8 *)0x0) {
              uVar16 = 0xfffffff4;
LAB_ffffff8008163f18:
              piVar2 = (int *)(lVar11 + 0x4c);
              *(undefined8 *)(lVar9 + 0x90) = 0;
              Hint_Prefetch(piVar2,2,0,1);
              do {
                iVar6 = *piVar2;
                cVar5 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar4) {
                  *piVar2 = iVar6 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              DataMemoryBarrier(2,3);
              if (iVar6 + -1 == 0) {
                FUN_ffffff800801ce90(lVar11);
              }
              if ((int)uVar16 != 0) goto LAB_ffffff8008163f40;
            }
            else {
              iVar6 = FUN_ffffff8008681e38();
              if (iVar6 != 0) {
                uVar7 = 0xfffffffc;
LAB_ffffff8008163efc:
                uVar13 = _DAT_ffffff8008a9f930;
                *(undefined8 *)(lVar9 + 0x80) = 0;
                FUN_ffffff80081518f0(uVar13,puVar12);
                uVar16 = (ulong)uVar7;
                goto LAB_ffffff8008163f18;
              }
              puVar12[8] = lVar11;
              lVar10 = sp_el0;
              puVar12[1] = 0x8000000000;
              *puVar12 = 0x7ffffff000;
              uVar13 = 0x118173;
              if ((*(uint *)(lVar10 + 0x3c0) & 0x400000) != 0) {
                uVar13 = 0x118177;
              }
              puVar12[10] = uVar13;
              uVar13 = FUN_ffffff80081363f0();
              puVar12[9] = uVar13;
              puVar12[0xf] = puVar12 + 0xf;
              puVar12[0x10] = puVar12 + 0xf;
              uVar7 = FUN_ffffff8008138b48(lVar11,puVar12);
              if (uVar7 != 0) {
                FUN_ffffff8008071a58(lVar11 + 0x68);
                goto LAB_ffffff8008163efc;
              }
              *(undefined8 *)(lVar11 + 0xb0) = 1;
              *(undefined8 *)(lVar11 + 0xd8) = 1;
              FUN_ffffff8008071a58(lVar11 + 0x68);
              *(long *)(lVar9 + 0x98) = puVar12[1] + -8;
            }
            uVar7 = FUN_ffffff8008163618(param_3,param_4);
            *(uint *)(lVar9 + 0xc0) = uVar7;
            uVar16 = (ulong)uVar7;
            if (-1 < (int)uVar7) {
              uVar7 = FUN_ffffff8008163618(param_5,param_6);
              *(uint *)(lVar9 + 0xc4) = uVar7;
              uVar16 = (ulong)uVar7;
              if (-1 < (int)uVar7) {
                uVar8 = FUN_ffffff80081634d8(lVar9);
                uVar16 = uVar8 & 0xffffffff;
                if (-1 < (int)uVar8) {
                  uVar8 = FUN_ffffff8008162b68(1,lVar9 + 200,lVar9);
                  uVar16 = uVar8 & 0xffffffff;
                  if (-1 < (int)uVar8) {
                    *(undefined8 *)(lVar9 + 0xe8) = *(undefined8 *)(lVar9 + 0x98);
                    uVar8 = FUN_ffffff8008162880
                                      (*(undefined4 *)(lVar9 + 0xc4),param_5,param_6,lVar9);
                    uVar16 = uVar8 & 0xffffffff;
                    if (-1 < (int)uVar8) {
                      uVar8 = FUN_ffffff8008162880
                                        (*(undefined4 *)(lVar9 + 0xc0),param_3,param_4,lVar9);
                      uVar16 = uVar8 & 0xffffffff;
                      if (-1 < (int)uVar8) {
                        lVar11 = sp_el0;
                        FUN_ffffff8008162298(lVar9,*(undefined8 *)(lVar9 + 0xa8));
                        FUN_ffffff8008086b80();
                        uVar13 = FUN_ffffff800803fea0(*(undefined8 *)(lVar11 + 0x418));
                        iVar6 = FUN_ffffff80080400d8(lVar11,0,uVar13);
                        FUN_ffffff8008086d88();
                        uVar7 = FUN_ffffff8008162418(lVar9);
                        uVar16 = (ulong)uVar7;
                        if (-1 < (int)uVar7) {
                          lVar11 = sp_el0;
                          if ((*(uint *)(lVar11 + 0x30) >> 7 & 1) == 0) {
                            if ((*(uint *)(lVar11 + 0x30) & 0x10001) == 1) {
                              FUN_ffffff8008030948(5,lVar11,0);
                            }
                          }
                          else {
                            *(long *)(lVar11 + 0x6d8) = (long)iVar6;
                            FUN_ffffff8008031468(0x405);
                          }
                          lVar11 = sp_el0;
                          *(undefined4 *)(*(long *)(lVar11 + 0x5f8) + 0x10) = 0;
                          *(byte *)(lVar11 + 0x3c8) = *(byte *)(lVar11 + 0x3c8) & 0xfe;
                          FUN_ffffff8008162628(lVar9);
                          FUN_ffffff8008151e68(pcVar17);
                          FUN_ffffff800816c2b8(param_2);
                          if (local_8 == 0) {
                            return uVar16;
                          }
                          FUN_ffffff800817cb50();
                          return uVar16;
                        }
                      }
                    }
                  }
                }
              }
            }
            lVar11 = *(long *)(lVar9 + 0x90);
            if (lVar11 != 0) {
              lVar10 = sp_el0;
              lVar14 = *(long *)(lVar9 + 0x88);
              if (*(long *)(lVar10 + 0x358) != 0 && lVar14 != 0) {
                plVar1 = (long *)(*(long *)(lVar10 + 0x358) + 0x2a8);
                *(undefined8 *)(lVar9 + 0x88) = 0;
                Hint_Prefetch(plVar1,2,0,1);
                do {
                  cVar5 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
                  if (bVar4) {
                    *plVar1 = *plVar1 - lVar14;
                    cVar5 = ExclusiveMonitorsStatus();
                  }
                } while (cVar5 != '\0');
                lVar11 = *(long *)(lVar9 + 0x90);
              }
              FUN_ffffff800801d400(lVar11);
            }
            goto LAB_ffffff8008163f40;
          }
        }
        else {
          if (*pcVar15 == '\0') {
            pcVar15 = (char *)FUN_ffffff800827e740
                                        (0x24000d0,s__dev_fd__d_ffffff80087981c0,
                                         param_1 & 0xffffffff);
          }
          else {
            pcVar15 = (char *)FUN_ffffff800827e740
                                        (0x24000d0,s__dev_fd__d__s_ffffff80087981d0,
                                         param_1 & 0xffffffff);
          }
          pcVar17 = pcVar15;
          if (pcVar15 != (char *)0x0) {
            lVar11 = sp_el0;
            iVar3 = iVar6 + 0x3f;
            if (-1 < iVar6) {
              iVar3 = iVar6;
            }
            if ((*(ulong *)(*(long *)(*(long *)(*(long *)(lVar11 + 0x600) + 0x20) + 0x10) +
                           (long)(iVar3 >> 6) * 8) >> (param_1 & 0x3f) & 1) != 0) {
              *(uint *)(lVar9 + 0xd8) = *(uint *)(lVar9 + 0xd8) | 4;
            }
            *(char **)(lVar9 + 200) = pcVar15;
            goto LAB_ffffff8008163e48;
          }
        }
        uVar16 = 0xfffffff4;
      }
LAB_ffffff8008163f40:
      lVar11 = sp_el0;
      *(undefined4 *)(*(long *)(lVar11 + 0x5f8) + 0x10) = 0;
      *(byte *)(lVar11 + 0x3c8) = *(byte *)(lVar11 + 0x3c8) & 0xfe;
    }
    else {
      pcVar17 = (char *)0x0;
    }
    FUN_ffffff8008162628(lVar9);
    FUN_ffffff8008151e68(pcVar17);
  }
  if (local_8 != 0) {
    FUN_ffffff800817cc58();
  }
LAB_ffffff8008163ca0:
  FUN_ffffff800816c2b8(param_2);
  return uVar16 & 0xffffffff;
}

