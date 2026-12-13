// 功能：功能未能确认；可见使用内存屏障、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80081f8c60
// address: 0xffffff80081f8c60
// body: available
// range: 0xffffff80081f8c60-0xffffff80081f8e2b inclusive
// range: 0xffffff80081f8e30-0xffffff80081f8e3b inclusive
// range: 0xffffff80081f8e40-0xffffff80081f8eb3 inclusive
// range: 0xffffff80081f8eb8-0xffffff80081f90b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80081f8c60(undefined8 param_1,long param_2)

{
  long lVar1;
  int *piVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  uint uVar9;
  bool bVar10;
  int iVar11;
  long lVar12;
  undefined4 *puVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  int local_2c;
  int local_20;
  ulong local_18;
  undefined4 local_4;
  
  FUN_ffffff8008014090();
  lVar5 = *(long *)(param_2 + 0x10);
  lVar15 = **(long **)(param_2 + 8);
  lVar17 = *(long *)(lVar15 + 0x290);
  lVar19 = *(long *)(*(long *)(lVar15 + 0x28) + 0x458);
  *(long *)(lVar15 + 0x290) = lVar5;
  if ((*(byte *)(lVar19 + 0x3e0) >> 3 & 1) == 0) goto LAB_ffffff80081f8ca8;
  lVar1 = lVar15 + 0x248;
  iVar11 = FUN_ffffff8008680bd0(lVar1);
  if (iVar11 == 0) goto LAB_ffffff80081f8ca8;
  if (lVar5 != lVar17 + 1) {
    *(undefined8 *)(lVar15 + 0x298) = 1;
    if ((*(byte *)(lVar15 + 0x244) >> 2 & 1) != 0) {
      *(byte *)(lVar15 + 0x244) = *(byte *)(lVar15 + 0x244) & 0xfb;
    }
LAB_ffffff80081f8d0c:
    FUN_ffffff8008681908(lVar1);
    goto LAB_ffffff80081f8ca8;
  }
  if ((*(byte *)(lVar15 + 0x244) >> 2 & 1) == 0) {
    uVar18 = *(long *)(lVar15 + 0x298) + 1;
    *(ulong *)(lVar15 + 0x298) = uVar18;
    if (uVar18 < 3) goto LAB_ffffff80081f8d0c;
    *(byte *)(lVar15 + 0x244) = *(byte *)(lVar15 + 0x244) | 4;
  }
  iVar11 = FUN_ffffff8008680bd0(lVar19 + 0x498);
  if (iVar11 == 0) {
    puVar13 = (undefined4 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1350,0x2400240,0x428);
    if (puVar13 == (undefined4 *)0x0) goto LAB_ffffff80081f8d0c;
    bVar10 = true;
    *(undefined8 *)(puVar13 + 0x102) = 0;
  }
  else {
    puVar13 = (undefined4 *)(lVar19 + 0x4c0);
    bVar10 = false;
  }
  puVar13[0x104] = *(undefined4 *)(lVar19 + 0x494);
  uVar18 = *(ulong *)(param_2 + 0x10);
  uVar16 = *(undefined8 *)(lVar15 + 0x38);
  if ((uVar18 & 0xe0000000) != 0) {
    lVar5 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_data_key_init_ffffff80086b8a18,0x119,
               *(undefined4 *)(lVar5 + 0x408));
    FUN_ffffff8008271810();
  }
  *puVar13 = (int)uVar16;
  puVar13[1] = (uint)uVar18 | 0x20000000;
  lVar17 = *(long *)(puVar13 + 0x102);
  plVar4 = *(long **)(param_2 + 8);
  lVar5 = *(long *)(param_2 + 0x10);
  lVar15 = *plVar4;
  local_4 = 0;
  iVar11 = FUN_ffffff8008204c80(lVar19,puVar13);
  if (iVar11 == 0) {
    if (puVar13[0x108] != 0) {
      *(byte *)(lVar15 + 0x244) = *(byte *)(lVar15 + 0x244) & 0xfb;
      *(undefined8 *)(lVar15 + 0x298) = 1;
    }
    iVar6 = puVar13[0x107];
    if (iVar6 == 0) {
LAB_ffffff80081f8e98:
      bVar8 = false;
      *(undefined8 *)(lVar15 + 0x298) = 0;
      *(byte *)(lVar15 + 0x244) = *(byte *)(lVar15 + 0x244) & 0xfb;
    }
    else {
      if (puVar13[0x106] != 0) {
        if (lVar17 == 0) {
          uVar9 = puVar13[0x106] - 1;
          uVar18 = -(ulong)(uVar9 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar9 << 5;
          iVar11 = (*(int *)((long)puVar13 + uVar18 + 0x1c) +
                   *(int *)((long)puVar13 + uVar18 + 0x20)) - puVar13[7];
          puVar13[0x104] = iVar11;
          if (iVar11 < 1) {
            lVar12 = sp_el0;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff800879d660,s_ubifs_do_bulk_read_ffffff80086b8b58,0x2f3,
                       *(undefined4 *)(lVar12 + 0x408));
            FUN_ffffff8008271810();
            iVar11 = puVar13[0x104];
          }
          if (*(int *)(lVar19 + 0x984) < iVar11) {
            lVar12 = sp_el0;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff800879d660,s_ubifs_do_bulk_read_ffffff80086b8b58,0x2f4,
                       *(undefined4 *)(lVar12 + 0x408));
            FUN_ffffff8008271810();
            iVar11 = puVar13[0x104];
          }
          lVar12 = FUN_ffffff8008150d68((long)iVar11,0x2400240);
          *(long *)(puVar13 + 0x102) = lVar12;
          if (lVar12 == 0) goto LAB_ffffff80081f8e98;
        }
        iVar11 = FUN_ffffff8008204f40(lVar19,puVar13);
        if (iVar11 != 0) goto LAB_ffffff80081f8df4;
      }
      iVar11 = FUN_ffffff80081f76d8(lVar19,param_2,puVar13,&local_4);
      if (iVar11 != 0) goto LAB_ffffff80081f8df4;
      bVar8 = true;
      FUN_ffffff80080fe170(param_2);
      if (*(long *)(lVar15 + 0x48) != 0) {
        uVar18 = *(long *)(lVar15 + 0x48) + -1 >> 0xc;
        if (iVar6 < 2) {
          local_20 = 1;
        }
        else {
          local_20 = 1;
          local_18 = lVar5 + 1;
          if (local_18 <= uVar18) {
            while( true ) {
              puVar14 = (undefined8 *)FUN_ffffff80080ffc18(plVar4,local_18,7,0x2400140);
              if (puVar14 == (undefined8 *)0x0) break;
              puVar3 = puVar14;
              if ((puVar14[4] & 1) != 0) {
                puVar3 = (undefined8 *)(puVar14[4] - 1);
              }
              if (((uint)*puVar3 >> 3 & 1) == 0) {
                local_2c = FUN_ffffff80081f76d8(lVar19,puVar14,puVar13,&local_4);
              }
              else {
                DataMemoryBarrier(2,1);
                local_2c = 0;
              }
              FUN_ffffff80080fe170(puVar14);
              if ((puVar14[4] & 1) != 0) {
                puVar14 = (undefined8 *)(puVar14[4] - 1);
              }
              piVar2 = (int *)((long)puVar14 + 0x1c);
              Hint_Prefetch(piVar2,2,0,1);
              do {
                iVar11 = *piVar2;
                cVar7 = '\x01';
                bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar8) {
                  *piVar2 = iVar11 + -1;
                  cVar7 = ExclusiveMonitorsStatus();
                }
              } while (cVar7 != '\0');
              DataMemoryBarrier(2,3);
              if (iVar11 + -1 == 0) {
                FUN_ffffff8008110880(puVar14);
              }
              local_18 = local_18 + 1;
              if (((local_2c != 0) || (local_20 = local_20 + 1, iVar6 == local_20)) ||
                 (uVar18 < local_18)) break;
            }
          }
        }
        bVar8 = true;
        *(long *)(lVar15 + 0x290) = lVar5 + -1 + (long)local_20;
      }
    }
  }
  else {
LAB_ffffff80081f8df4:
    bVar8 = false;
    FUN_ffffff8008223a40(lVar19,s_ignoring_error__d_and_skipping_b_ffffff800879d7c8,iVar11);
  }
  if (lVar17 == 0) {
    FUN_ffffff8008151e68(*(undefined8 *)(puVar13 + 0x102));
  }
  if (bVar10) {
    FUN_ffffff8008151e68(puVar13);
  }
  else {
    FUN_ffffff8008681908(lVar19 + 0x498);
  }
  FUN_ffffff8008681908(lVar1);
  if (bVar8) {
    return 0;
  }
LAB_ffffff80081f8ca8:
  FUN_ffffff80081f7968(param_2);
  FUN_ffffff80080fe170(param_2);
  return 0;
}

