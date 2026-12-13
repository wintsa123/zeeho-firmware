// 功能：功能未能确认；可见将 param_4 写入 piVar8 偏移 0x1c 处的操作。
// rea decompile_all
// name: FUN_ffffff8008459a50
// address: 0xffffff8008459a50
// body: available
// range: 0xffffff8008459a50-0xffffff8008459c3b inclusive
// range: 0xffffff8008459c40-0xffffff8008459de3 inclusive
// range: 0xffffff8008459de8-0xffffff8008459e33 inclusive
// range: 0xffffff8008459e38-0xffffff8008459fcb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008459a50(undefined8 param_1,ulong *param_2,uint param_3,undefined8 param_4)

{
  long *plVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  int *piVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  undefined4 *puVar16;
  ulong uVar17;
  undefined *puVar18;
  ulong local_20;
  ulong local_18 [3];
  
  FUN_ffffff8008014090();
  local_20 = DAT_ffffff80089bd8c8 & 0xf & *param_2;
  FUN_ffffff80082858d0(&local_20,4,0);
  lVar7 = FUN_ffffff800845b7b0();
  if (lVar7 == 0) {
    return 0xfffffffffffffdfb;
  }
  lVar15 = *(long *)(lVar7 + 0x98);
  if (lVar15 == 0) {
    uVar17 = 0xffffffffffffffed;
    goto LAB_ffffff8008459b14;
  }
  piVar8 = (int *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x78);
  if (piVar8 == (int *)0x0) {
    uVar17 = 0xfffffffffffffff4;
    goto LAB_ffffff8008459b14;
  }
  uVar17 = 0xfffffffffffffff4;
  uVar9 = FUN_ffffff800828b4a8(*param_2 & 0xf);
  lVar11 = (uVar9 & 0xffffffff) << 3;
  lVar10 = FUN_ffffff8008150d68(lVar11,0x24080c0);
  *(long *)(piVar8 + 0x12) = lVar10;
  if (lVar10 != 0) {
    lVar11 = FUN_ffffff8008150d68(lVar11,0x24080c0);
    *(long *)(piVar8 + 0x14) = lVar11;
    if (lVar11 != 0) {
      iVar4 = *(int *)(lVar15 + 8);
      if (iVar4 == -2) {
        uVar17 = (ulong)(uint)piVar8[6];
      }
      else {
        uVar17 = (ulong)(uint)piVar8[6];
        lVar11 = lVar15;
        do {
          if (iVar4 != -1) {
            uVar14 = (int)uVar17 + 1;
            uVar17 = (ulong)uVar14;
            piVar8[6] = uVar14;
          }
          iVar4 = *(int *)(lVar11 + 0x14);
          lVar11 = lVar11 + 0xc;
        } while (iVar4 != -2);
      }
      lVar11 = FUN_ffffff8008150d68(uVar17 << 2,0x24000c0);
      *(long *)(piVar8 + 8) = lVar11;
      if (lVar11 != 0) {
        uVar17 = *param_2;
        piVar8[6] = piVar8[6] + -1;
        *(ulong *)(piVar8 + 10) = uVar17;
        if (param_3 != 0) {
          *(undefined8 *)(piVar8 + 0x1c) = param_4;
          iVar4 = -1;
          do {
            while( true ) {
              iVar4 = FUN_ffffff80082858d0(piVar8 + 10,4,(long)(iVar4 + 1));
              if (DAT_ffffff80089bda00 <= iVar4) {
                uVar17 = 0xffffffffffffffea;
                goto LAB_ffffff8008459c20;
              }
              lVar11 = FUN_ffffff80083786a0();
              if (lVar11 != 0) break;
              FUN_ffffff8008371700
                        (*(long *)(piVar8 + 2) + 0x18,s_No_cpu_device_for_cpu__d_ffffff80087d8a50,
                         iVar4);
            }
            uVar9 = FUN_ffffff800838a088();
            iVar5 = (int)uVar9;
            if (0 < iVar5) {
              uVar17 = 0xfffffffffffffff4;
              puVar12 = (undefined4 *)
                        FUN_ffffff8008150d68
                                  (-(uVar9 >> 0x1f & 1) & 0xfffffff800000000 |
                                   (uVar9 & 0xffffffff) << 3,0x24080c0);
              if (puVar12 == (undefined4 *)0x0) goto LAB_ffffff8008459c20;
              FUN_ffffff8008086b80();
              local_18[0] = 0;
              puVar16 = puVar12;
              iVar4 = 0;
              goto LAB_ffffff8008459ec4;
            }
          } while (iVar5 == 0);
          uVar17 = (ulong)iVar5;
          goto LAB_ffffff8008459c20;
        }
        puVar18 = (undefined *)0xffffff8008a641f0;
        goto LAB_ffffff8008459c4c;
      }
      uVar17 = 0xfffffffffffffff4;
      goto LAB_ffffff8008459c28;
    }
    goto LAB_ffffff8008459c30;
  }
LAB_ffffff8008459b0c:
  FUN_ffffff8008151e68(piVar8);
LAB_ffffff8008459b14:
  FUN_ffffff800845b880(lVar7);
  return uVar17;
LAB_ffffff8008459ec4:
  uVar9 = FUN_ffffff800838a1c8(lVar11,local_18);
  if (0xfffffffffffff000 < uVar9) goto code_r0xffffff8008459ed8;
  if (iVar5 <= iVar4) {
    FUN_ffffff8008086d88();
    uVar17 = 0xfffffffffffffff5;
    FUN_ffffff8008151e68(puVar12);
    goto LAB_ffffff8008459c20;
  }
  uVar9 = local_18[0] / 1000000;
  uVar17 = FUN_ffffff8008389b60();
  uVar17 = uVar17 / 1000 & 0xffffffff;
  puVar16[1] = (int)(((uVar9 & 0xffffffff) * (ulong)param_3 * uVar17 * uVar17) / 1000000000);
  *puVar16 = (int)(local_18[0] / 1000);
  puVar16 = puVar16 + 2;
  iVar4 = iVar4 + 1;
  local_18[0] = local_18[0] + 1;
  goto LAB_ffffff8008459ec4;
code_r0xffffff8008459ed8:
  FUN_ffffff8008086d88();
  if (iVar5 == iVar4) {
    piVar8[0x18] = iVar5;
    puVar18 = &DAT_ffffff8008a641c0;
    *(undefined4 **)(piVar8 + 0x16) = puVar12;
    *(long *)(piVar8 + 0x1a) = lVar11;
LAB_ffffff8008459c4c:
    FUN_ffffff8008681820(&DAT_ffffff8008a64220);
    iVar4 = FUN_ffffff8008273088(0xffffff8008ad28b0,0,0,0,0x24000c0);
    FUN_ffffff8008681908(&DAT_ffffff8008a64220);
    if (iVar4 < 0) {
      uVar17 = (ulong)iVar4;
    }
    else {
      *piVar8 = iVar4;
      uVar17 = 0;
      uVar14 = 0xffffffff;
      do {
        uVar6 = *(uint *)(lVar15 + 8);
        uVar13 = 0;
        lVar11 = lVar15;
        if (uVar6 == 0xfffffffe) {
          *(undefined4 *)(*(long *)(piVar8 + 8) + uVar17 * 4) = 0;
LAB_ffffff8008459dd0:
          FUN_ffffff80080fcfec(&DAT_ffffff80087d8a70,s___cpufreq_cooling_register_ffffff80086fab28);
          uVar14 = 0;
        }
        else {
          do {
            if (((uVar6 != 0xffffffff && uVar13 < uVar6) && uVar6 <= uVar14) &&
                ((uVar6 == 0xffffffff || uVar13 >= uVar6) || uVar14 != uVar6)) {
              uVar13 = uVar6;
            }
            uVar6 = *(uint *)(lVar11 + 0x14);
            lVar11 = lVar11 + 0xc;
          } while (uVar6 != 0xfffffffe);
          *(uint *)(*(long *)(piVar8 + 8) + uVar17 * 4) = uVar13;
          uVar14 = uVar13;
          if (uVar13 == 0) goto LAB_ffffff8008459dd0;
        }
        uVar13 = (int)uVar17 + 1;
        uVar17 = (ulong)uVar13;
      } while (uVar13 <= (uint)piVar8[6]);
      FUN_ffffff800827cb48(local_18,0x14,s_thermal_cpufreq__d_ffffff80087d8a98,*piVar8);
      uVar17 = FUN_ffffff8008455ba8(param_1,local_18,piVar8,puVar18);
      if (uVar17 < 0xfffffffffffff001) {
        iVar4 = **(int **)(piVar8 + 8);
        *(ulong *)(piVar8 + 2) = uVar17;
        piVar8[5] = iVar4;
        FUN_ffffff8008681820(&DAT_ffffff8008a64220);
        FUN_ffffff8008681820(&DAT_ffffff8008a64138);
        piVar3 = DAT_ffffff8008a64160;
        plVar1 = (long *)(DAT_ffffff8008a64160 + 2);
        DAT_ffffff8008a64160 = piVar8 + 0xc;
        *plVar1 = (long)(piVar8 + 0xc);
        *(int **)(piVar8 + 0xc) = piVar3;
        *(int ***)(piVar8 + 0xe) = &DAT_ffffff8008a64160;
        FUN_ffffff8008681908(&DAT_ffffff8008a64138);
        iVar4 = _DAT_ffffff8008ad28d8 + 1;
        bVar2 = _DAT_ffffff8008ad28d8 == 0;
        _DAT_ffffff8008ad28d8 = iVar4;
        if (bVar2) {
          FUN_ffffff800845db48(&PTR_LAB_ffffff8008a64248,1);
        }
        FUN_ffffff8008681908(&DAT_ffffff8008a64220);
        goto LAB_ffffff8008459b14;
      }
      iVar4 = *piVar8;
      FUN_ffffff8008681820(&DAT_ffffff8008a64220);
      FUN_ffffff8008272408(0xffffff8008ad28b0,iVar4);
      FUN_ffffff8008681908(&DAT_ffffff8008a64220);
    }
    FUN_ffffff8008151e68(*(undefined8 *)(piVar8 + 0x16));
  }
  else {
    uVar17 = (ulong)(int)uVar9;
    FUN_ffffff8008151e68(puVar12);
    if ((int)uVar9 == 0) {
      puVar18 = &DAT_ffffff8008a641c0;
      goto LAB_ffffff8008459c4c;
    }
  }
LAB_ffffff8008459c20:
  FUN_ffffff8008151e68(*(undefined8 *)(piVar8 + 8));
LAB_ffffff8008459c28:
  FUN_ffffff8008151e68(*(undefined8 *)(piVar8 + 0x14));
LAB_ffffff8008459c30:
  FUN_ffffff8008151e68(*(undefined8 *)(piVar8 + 0x12));
  goto LAB_ffffff8008459b0c;
}

