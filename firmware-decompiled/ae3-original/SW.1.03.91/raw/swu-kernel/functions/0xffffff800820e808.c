// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_ffffff800820e808
// address: 0xffffff800820e808
// body: available
// range: 0xffffff800820e808-0xffffff800820e9fb inclusive
// range: 0xffffff800820ea00-0xffffff800820ea53 inclusive
// range: 0xffffff800820ea58-0xffffff800820ea83 inclusive
// range: 0xffffff800820ea88-0xffffff800820eab3 inclusive
// range: 0xffffff800820eab8-0xffffff800820eb3b inclusive
// range: 0xffffff800820eb40-0xffffff800820eddb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800820e808(long param_1,undefined8 *param_2,int param_3,int param_4)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  int *piVar7;
  int *piVar8;
  long *plVar9;
  uint uVar10;
  int local_10;
  int iStack_c;
  int local_8;
  uint uStack_4;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(param_1 + 0xc80);
  if (param_4 == 0) {
    FUN_ffffff8008683b40(param_1 + 0x9c0);
    uVar10 = (uint)(*(int *)(param_1 + 0x9d0) <= *(int *)(param_1 + 0xa28));
    FUN_ffffff8008683fb8(param_1 + 0x9c0);
LAB_ffffff800820e9a4:
    if (((uint)(*(int *)(param_1 + 0xd08) != 0) & (uVar10 ^ 1)) == 0) {
LAB_ffffff800820e89c:
      piVar7 = (int *)0x0;
      if (*(int *)(param_1 + 0xcf8) == 0) goto LAB_ffffff800820eae4;
LAB_ffffff800820e8a8:
      piVar8 = (int *)**(undefined8 **)(param_1 + 0xcf0);
      iVar4 = piVar8[1] + *piVar8;
      if (iVar4 < param_3) {
        piVar8 = piVar7;
        goto LAB_ffffff800820e9ec;
      }
      if (piVar7 == (int *)0x0 || piVar8 == (int *)0x0) {
        if (piVar7 == (int *)0x0 || piVar8 != (int *)0x0) {
          if (piVar8 == (int *)0x0) goto LAB_ffffff800820eae4;
        }
        else {
          iVar4 = piVar7[1] + *piVar7;
          piVar8 = piVar7;
        }
      }
      else if (iVar4 <= *piVar7 + piVar7[1]) {
        piVar8 = piVar7;
        iVar4 = *piVar7 + piVar7[1];
      }
    }
    else {
      piVar7 = (int *)**(undefined8 **)(param_1 + 0xd00);
      if ((*piVar7 + piVar7[1] < param_3) || (*piVar7 + piVar7[1] < *(int *)(param_1 + 0x98c))) {
        uVar10 = 0;
        goto LAB_ffffff800820e89c;
      }
      uVar10 = 0;
      piVar8 = piVar7;
      if (*(int *)(param_1 + 0xcf8) != 0) goto LAB_ffffff800820e8a8;
LAB_ffffff800820e9ec:
      if (piVar8 == (int *)0x0) {
LAB_ffffff800820eae4:
        if (0 < *(int *)(param_1 + 0xd18)) {
          lVar6 = 0;
          do {
            piVar8 = *(int **)(*(long *)(param_1 + 0xd10) + lVar6 * 8);
            lVar6 = lVar6 + 1;
            if ((param_3 <= piVar8[1] + *piVar8) && (*(int *)(param_1 + 0xa68) <= piVar8[1]))
            goto LAB_ffffff800820eb7c;
          } while ((int)lVar6 < *(int *)(param_1 + 0xd18));
        }
        for (plVar9 = *(long **)(param_1 + 0xd30); (long *)(param_1 + 0xd30) != plVar9;
            plVar9 = (long *)*plVar9) {
          piVar8 = (int *)(plVar9 + -2);
          if (((((*(uint *)(plVar9 + -1) >> 4 & 1) == 0) &&
               (param_3 <= *(int *)((long)plVar9 + -0xc) + *piVar8)) &&
              ((uVar10 == 0 || ((*(uint *)(plVar9 + -1) >> 5 & 1) == 0)))) &&
             (*(int *)(param_1 + 0xa68) <= *(int *)((long)plVar9 + -0xc)))
          goto LAB_ffffff800820eb7c;
        }
        piVar8 = (int *)0xffffffe4;
        if (*(int *)(param_1 + 0xc6c) <= *(int *)(param_1 + 0xc78)) goto LAB_ffffff800820e93c;
        local_8 = -1;
        local_10 = param_3;
        iStack_c = param_4;
        uStack_4 = uVar10;
        iVar4 = FUN_ffffff80082149f8
                          (param_1,0xffffffff,*(undefined4 *)(param_1 + 0xda8),FUN_ffffff800820e528,
                           &local_10);
        piVar8 = (int *)(long)iVar4;
        if (iVar4 == 0) {
          if ((local_8 < *(int *)(param_1 + 0x948)) || (*(int *)(param_1 + 0x994) <= local_8)) {
            lVar6 = sp_el0;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff800879d660,s_scan_for_dirty_ffffff80086b9bc8,0xba,
                       *(undefined4 *)(lVar6 + 0x408));
            FUN_ffffff8008271810();
          }
          *(int *)(param_1 + 0xda8) = local_8;
          piVar8 = (int *)FUN_ffffff8008213e18(param_1,local_8);
          if ((int *)0xfffffffffffff000 < piVar8) goto LAB_ffffff800820e93c;
          if (piVar8[3] != local_8) {
            lVar6 = sp_el0;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff800879d660,s_scan_for_dirty_ffffff80086b9bc8,0xbf,
                       *(undefined4 *)(lVar6 + 0x408));
            FUN_ffffff8008271810();
          }
          iVar4 = piVar8[1];
          if (*piVar8 + iVar4 < param_3) {
            lVar6 = sp_el0;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff800879d660,s_scan_for_dirty_ffffff80086b9bc8,0xc0,
                       *(undefined4 *)(lVar6 + 0x408));
            FUN_ffffff8008271810();
            iVar4 = piVar8[1];
          }
          if ((iVar4 < *(int *)(param_1 + 0xa68)) &&
             ((param_4 == 0 || (iVar4 + *piVar8 != *(int *)(param_1 + 0x984))))) {
            lVar6 = sp_el0;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff800879d660,s_scan_for_dirty_ffffff80086b9bc8,0xc3,
                       *(undefined4 *)(lVar6 + 0x408));
            FUN_ffffff8008271810();
          }
          if (((uint)piVar8[2] >> 4 & 1) != 0) {
            lVar6 = sp_el0;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff800879d660,s_scan_for_dirty_ffffff80086b9bc8,0xc4,
                       *(undefined4 *)(lVar6 + 0x408));
            FUN_ffffff8008271810();
          }
          if ((uVar10 != 0) && (((uint)piVar8[2] >> 5 & 1) != 0)) {
            lVar6 = sp_el0;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff800879d660,s_scan_for_dirty_ffffff80086b9bc8,0xc5,
                       *(undefined4 *)(lVar6 + 0x408));
            FUN_ffffff8008271810();
          }
        }
        else {
LAB_ffffff800820eb7c:
          if ((int *)0xfffffffffffff000 < piVar8) goto LAB_ffffff800820e93c;
        }
        if ((piVar8[1] < *(int *)(param_1 + 0xa68)) &&
           ((param_4 == 0 || (piVar8[1] + *piVar8 != *(int *)(param_1 + 0x984))))) {
          lVar6 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_ubifs_find_dirty_leb_ffffff80086b9bb0,0x14a,
                     *(undefined4 *)(lVar6 + 0x408));
          FUN_ffffff8008271810();
        }
        goto LAB_ffffff800820e8fc;
      }
      iVar4 = piVar8[1] + *piVar8;
    }
    if (iVar4 < *(int *)(param_1 + 0xa68)) {
      lVar6 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_find_dirty_leb_ffffff80086b9bb0,0x13e,
                 *(undefined4 *)(lVar6 + 0x408));
      FUN_ffffff8008271810();
    }
  }
  else {
    lVar6 = param_1 + 0x9c0;
    FUN_ffffff8008683b40(lVar6);
    iVar2 = *(int *)(param_1 + 0x9d0);
    iVar3 = *(int *)(param_1 + 0xa28);
    iVar4 = (*(int *)(param_1 + 0xd70) - *(int *)(param_1 + 0x9cc)) +
            *(int *)(param_1 + 0x9c8) + *(int *)(param_1 + 0xbf8);
    if (iVar3 < iVar2) {
      uVar10 = (uint)(param_4 == 2);
      FUN_ffffff8008683fb8(lVar6);
      if (0 < iVar4) goto LAB_ffffff800820ea30;
      param_4 = 0;
      goto LAB_ffffff800820e9a4;
    }
    FUN_ffffff8008683fb8(lVar6);
    uVar10 = 1;
    if (iVar4 <= iVar3 - iVar2) {
      param_4 = 0;
      goto LAB_ffffff800820e89c;
    }
LAB_ffffff800820ea30:
    piVar8 = (int *)FUN_ffffff8008215cf8(param_1);
    if ((piVar8 == (int *)0x0) &&
       (piVar8 = (int *)FUN_ffffff8008215e38(param_1), piVar8 == (int *)0x0))
    goto LAB_ffffff800820e9a4;
  }
LAB_ffffff800820e8fc:
  puVar5 = (undefined8 *)
           FUN_ffffff8008216c30(param_1,piVar8,0x80000001,0x80000001,piVar8[2] | 0x10,0);
  piVar8 = (int *)((ulong)puVar5 & 0xffffffff);
  if (puVar5 < (undefined8 *)0xfffffffffffff001) {
    uVar1 = puVar5[1];
    piVar8 = (int *)0x0;
    *param_2 = *puVar5;
    param_2[1] = uVar1;
    uVar1 = puVar5[3];
    param_2[2] = puVar5[2];
    param_2[3] = uVar1;
  }
LAB_ffffff800820e93c:
  if (*(int *)(param_1 + 0xc80) == 1) {
    lVar6 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_release_lprops_ffffff80086b9bd8,0x113,
               *(undefined4 *)(lVar6 + 0x408));
    FUN_ffffff8008271810();
  }
  if ((*(int *)(param_1 + 0x9c8) < 0) || (*(int *)(param_1 + 0x944) < *(int *)(param_1 + 0x9c8))) {
    lVar6 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_release_lprops_ffffff80086b9bd8,0x115,
               *(undefined4 *)(lVar6 + 0x408));
    FUN_ffffff8008271810();
  }
  FUN_ffffff8008681908(param_1 + 0xc80);
  return (ulong)piVar8 & 0xffffffff;
}

