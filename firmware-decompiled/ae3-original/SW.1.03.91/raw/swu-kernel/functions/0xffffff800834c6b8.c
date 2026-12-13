// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800834c6b8
// address: 0xffffff800834c6b8
// body: available
// range: 0xffffff800834c6b8-0xffffff800834c793 inclusive
// range: 0xffffff800834c798-0xffffff800834c9ab inclusive
// range: 0xffffff800834c9b0-0xffffff800834ca63 inclusive
// range: 0xffffff800834ca68-0xffffff800834cadb inclusive
// range: 0xffffff800834cae0-0xffffff800834cafb inclusive
// range: 0xffffff800834cb00-0xffffff800834cb13 inclusive
// range: 0xffffff800834cb18-0xffffff800834cb23 inclusive
// range: 0xffffff800834cb28-0xffffff800834cb9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800834c6b8(long param_1,undefined4 *param_2)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  char *pcVar7;
  code *pcVar8;
  ulong uVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  char *pcVar13;
  int iVar14;
  ulong uVar15;
  uint *puVar16;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined8 local_28;
  uint local_20;
  uint local_1c;
  uint local_18;
  ulong local_10;
  undefined1 local_1;
  
  FUN_ffffff8008014090();
  switch(*param_2) {
  case 0:
    if (((*(char *)(param_1 + 0x1b4) == '\0') && (lVar6 = *(long *)(param_2 + 6), lVar6 != 0)) &&
       (uVar5 = param_2[4], uVar5 < 0x201)) {
      if (param_2[3] == 0) {
        if ((int)param_2[1] < 0) {
          lVar3 = sp_el0;
          pcVar13 = (char *)(lVar6 + 0x1f);
          iVar14 = 0x20;
          do {
            if (uVar5 != 0) {
              bVar4 = (char *)0xfffffffffffffffe < pcVar13;
              pcVar7 = pcVar13 + 1;
              uVar15 = 0;
              if (!bVar4 || pcVar7 == (char *)0x0) {
                uVar15 = *(ulong *)(lVar3 + 8);
              }
              if (bVar4) {
                pcVar7 = (char *)0xffffffffffffffff;
              }
              if ((CARRY8((ulong)pcVar7,~uVar15) || CARRY8((ulong)(pcVar7 + ~uVar15),(ulong)bVar4))
                  && pcVar7 != (char *)(uVar15 + !bVar4)) {
                return 0xfffffff2;
              }
              uVar10 = 0;
              pcVar7 = pcVar13;
              iVar11 = iVar14;
              while( true ) {
                iVar11 = iVar11 + 0x20;
                if (((ulong)pcVar7 & (*(ulong *)(lVar3 + 8) ^ 0xffffffffffffffff)) != 0) {
                  pcVar7 = (char *)0x0;
                }
                if (*pcVar7 != '\0') {
                  param_2[3] = iVar14;
                  goto LAB_ffffff800834c9bc;
                }
                uVar5 = param_2[4];
                uVar10 = uVar10 + 1;
                if (uVar5 <= uVar10) break;
                pcVar7 = (char *)(lVar6 + (long)iVar11 + -1);
                bVar4 = (char *)0xfffffffffffffffe < pcVar7;
                pcVar1 = pcVar7 + 1;
                uVar15 = 0;
                if (!bVar4 || pcVar1 == (char *)0x0) {
                  uVar15 = *(ulong *)(lVar3 + 8);
                }
                if (bVar4) {
                  pcVar1 = (char *)0xffffffffffffffff;
                }
                if ((CARRY8((ulong)pcVar1,~uVar15) || CARRY8((ulong)(pcVar1 + ~uVar15),(ulong)bVar4)
                    ) && pcVar1 != (char *)(uVar15 + !bVar4)) {
                  return 0xfffffff2;
                }
              }
            }
            iVar14 = iVar14 + -1;
            pcVar13 = pcVar13 + -1;
            if (iVar14 == 0) {
              return 0xffffffea;
            }
          } while( true );
        }
      }
      else {
LAB_ffffff800834c9bc:
        local_20 = param_2[2];
        if ((local_20 - 1 < 0x20) && (local_1c = param_2[3], local_1c < 0x21)) {
          local_18 = param_2[4];
          iVar14 = (local_20 + 7 >> 3) * local_18 * 0x20;
          if (0x10000 < iVar14) {
            return 0xffffffe4;
          }
          local_10 = FUN_ffffff800811eb50(*(undefined8 *)(param_2 + 6),(long)iVar14);
          if (0xfffffffffffff000 < local_10) {
            return local_10;
          }
          FUN_ffffff80080780b8();
          uVar15 = 0xffffffea;
          if (*(char *)(param_1 + 0x1b4) == '\0') {
            pcVar8 = *(code **)(*(long *)(param_1 + 0x1a0) + 0x58);
            if (pcVar8 == (code *)0x0) {
              uVar15 = 0xffffffda;
            }
            else {
              uVar15 = (*pcVar8)(param_1,&local_20,param_2[1]);
              uVar15 = uVar15 & 0xffffffff;
            }
          }
          FUN_ffffff8008079870();
          FUN_ffffff8008151e68(local_10);
          return uVar15;
        }
      }
    }
    break;
  case 1:
    if (*(long *)(param_2 + 6) == 0) {
      local_10 = 0;
    }
    else {
      local_10 = FUN_ffffff80081273f8(0x10000,0x24000c0,4);
      if (local_10 == 0) {
        return 0xfffffff4;
      }
    }
    FUN_ffffff80080780b8();
    if (*(char *)(param_1 + 0x1b4) != '\0') {
      uVar15 = 0xffffffea;
      FUN_ffffff8008079870();
      goto LAB_ffffff800834c828;
    }
    pcVar8 = *(code **)(*(long *)(param_1 + 0x1a0) + 0x60);
    if (pcVar8 == (code *)0x0) {
      uVar15 = 0xffffffda;
      FUN_ffffff8008079870();
      goto LAB_ffffff800834c828;
    }
    uVar5 = (*pcVar8)(param_1,&local_20);
    uVar15 = (ulong)uVar5;
    FUN_ffffff8008079870();
    if (uVar5 != 0) goto LAB_ffffff800834c828;
    uVar12 = *(ulong *)(param_2 + 6);
    if (uVar12 != 0) {
      uVar5 = 0;
      if ((uint)param_2[4] < local_18) {
        uVar5 = 0xffffffe4;
      }
      uVar15 = (ulong)uVar5;
    }
    if ((int)param_2[1] < 0) {
      if (local_20 != 8) {
        uVar15 = 0xfffffffb;
        goto LAB_ffffff800834c828;
      }
      if ((param_2[3] != 0) && ((uint)param_2[3] < local_1c)) goto LAB_ffffff800834c820;
      if (0x20 < local_1c) {
        uVar15 = 0xffffffe4;
        goto LAB_ffffff800834c828;
      }
    }
    else if (((uint)param_2[2] < local_20) || ((uint)param_2[3] < local_1c)) {
LAB_ffffff800834c820:
      uVar15 = 0xffffffe4;
      goto LAB_ffffff800834c828;
    }
    if ((int)uVar15 == 0) {
      param_2[2] = local_20;
      param_2[3] = local_1c;
      param_2[4] = local_18;
      if (uVar12 != 0) {
        lVar6 = sp_el0;
        uVar9 = (ulong)(int)((local_20 + 7 >> 3) * local_18 * 0x20);
        bVar4 = CARRY8(uVar12,uVar9);
        uVar15 = uVar12 + uVar9;
        uVar2 = 0;
        if (!bVar4 || uVar15 == 0) {
          uVar2 = *(ulong *)(lVar6 + 8);
        }
        if (bVar4) {
          uVar15 = 0xffffffffffffffff;
        }
        if (!CARRY8(uVar15,~uVar2) && !CARRY8(uVar15 + ~uVar2,(ulong)bVar4) ||
            uVar15 == uVar2 + !bVar4) {
          uVar9 = FUN_ffffff800826fd00(uVar12,local_10);
        }
        uVar5 = 0;
        if (uVar9 != 0) {
          uVar5 = 0xfffffff2;
        }
        uVar15 = (ulong)uVar5;
      }
    }
LAB_ffffff800834c828:
    FUN_ffffff8008151e68(local_10);
    return uVar15;
  case 2:
    local_38 = param_2[2];
    uStack_34 = param_2[3];
    local_28 = 0;
    uStack_30 = 0;
    if (*(long *)(param_2 + 6) == 0) {
      puVar16 = (uint *)0x0;
    }
    else {
      lVar6 = FUN_ffffff8008299688(&local_20,*(long *)(param_2 + 6),0x1f);
      if (lVar6 < 0) {
        return 0xfffffff2;
      }
      puVar16 = &local_20;
      local_1 = 0;
    }
    FUN_ffffff80080780b8();
    if (*(char *)(param_1 + 0x1b4) == '\0') {
      pcVar8 = *(code **)(*(long *)(param_1 + 0x1a0) + 0x68);
      if (pcVar8 == (code *)0x0) {
        FUN_ffffff8008079870();
        return 0xffffffda;
      }
      uVar5 = (*pcVar8)(param_1,&local_38,puVar16);
      FUN_ffffff8008079870();
      if (uVar5 == 0) {
        param_2[2] = local_38;
        param_2[3] = uStack_34;
        return 0;
      }
      return (ulong)uVar5;
    }
    FUN_ffffff8008079870();
    break;
  case 3:
    uVar5 = param_2[3];
    FUN_ffffff80080780b8();
    if (*(char *)(param_1 + 0x1b4) == '\0') {
      pcVar8 = *(code **)(*(long *)(param_1 + 0x1a0) + 0x70);
      if (pcVar8 == (code *)0x0) {
        uVar15 = 0xffffffda;
      }
      else {
        uVar15 = 0xffffffe7;
        if (((uVar5 < 0x3f) && (*(long *)(&DAT_ffffff8008acdb28 + (ulong)uVar5 * 0x28) != 0)) &&
           (uVar15 = 0, uVar5 != *(ushort *)(param_1 + 0x168))) {
          uVar15 = (*pcVar8)(param_1,uVar5);
          uVar15 = uVar15 & 0xffffffff;
        }
      }
    }
    else {
      uVar15 = 0xffffffea;
    }
    FUN_ffffff8008079870();
    return uVar15;
  default:
    return 0xffffffda;
  }
  return 0xffffffea;
}

