// 功能：功能未能确认；可见将 1 写入 plVar11 偏移 6 处的操作。
// rea decompile_all
// name: FUN_ffffff80085c9388
// address: 0xffffff80085c9388
// body: available
// range: 0xffffff80085c9388-0xffffff80085c9443 inclusive
// range: 0xffffff80085c9448-0xffffff80085c96bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff80085c9388(long param_1,long *param_2,uint param_3,int param_4,long *param_5,int param_6)

{
  long lVar1;
  undefined1 uVar2;
  bool bVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    return 0xffffffed;
  }
  FUN_ffffff8008683f08();
  plVar11 = *(long **)(param_1 + 0x18);
  if (plVar11 == (long *)0x0) {
LAB_ffffff80085c941c:
    FUN_ffffff80086842f0(param_1 + 0xe8);
    return 0xfffffffd;
  }
  if (param_2[1] != plVar11[1] || *param_2 != *plVar11) {
    do {
      plVar11 = (long *)plVar11[3];
      if (plVar11 == (long *)0x0) goto LAB_ffffff80085c941c;
    } while (*param_2 != *plVar11 || param_2[1] != plVar11[1]);
  }
  FUN_ffffff8008683ea0();
  plVar5 = (long *)plVar11[4];
  lVar6 = plVar11[7];
  iVar4 = (int)lVar6;
  if (plVar5 != (long *)0x0) {
    while( true ) {
      if (lVar6 == 0) {
        *(bool *)((long)plVar5 + 0x29) = plVar5[4] != 0;
        plVar5 = (long *)*plVar5;
      }
      else {
        bVar3 = false;
        if ((long)iVar4 == plVar5[3]) {
          bVar3 = plVar5[4] == 0;
        }
        *(bool *)((long)plVar5 + 0x29) = bVar3;
        plVar5 = (long *)*plVar5;
      }
      if (plVar5 == (long *)0x0) break;
      lVar6 = plVar11[7];
    }
  }
  lVar6 = plVar11[6];
  if (param_6 == 0) {
    plVar11[(long)(int)param_3 + 7] = plVar11[(long)(int)param_3 + 7] + 1;
  }
  if (0 < param_4) {
    uVar10 = -(ulong)(param_3 >> 0x1f) & 0xfffffff800000000 | (ulong)param_3 << 3;
    iVar4 = 0;
    plVar5 = param_5;
    do {
      plVar8 = (long *)plVar11[4];
      if (plVar8 == (long *)0x0) {
        plVar8 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2088020,0x30);
        if (plVar8 == (long *)0x0) {
LAB_ffffff80085c95f4:
          if (param_6 == 0) {
            plVar11[(long)(int)param_3 + 7] = plVar11[(long)(int)param_3 + 7] + -1;
          }
          if (0 < iVar4) {
            plVar5 = param_5;
            do {
              plVar8 = plVar5 + 2;
              FUN_ffffff80085c8938(plVar11,(ulong)param_3,plVar5);
              plVar5 = plVar8;
            } while (param_5 + ((ulong)(iVar4 - 1) + 1) * 2 != plVar8);
          }
          uVar7 = 0xffffff97;
          goto LAB_ffffff80085c9644;
        }
        lVar1 = plVar5[1];
        plVar8[1] = *plVar5;
        plVar8[2] = lVar1;
        plVar11[4] = (long)plVar8;
      }
      else {
        plVar9 = plVar8;
        if (!(plVar5[1] == plVar8[2] && *plVar5 == plVar8[1])) {
          do {
            plVar8 = (long *)*plVar9;
            if (plVar8 == (long *)0x0) {
              plVar8 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2088020,0x30);
              if (plVar8 == (long *)0x0) goto LAB_ffffff80085c95f4;
              lVar1 = plVar5[1];
              plVar8[1] = *plVar5;
              plVar8[2] = lVar1;
              *plVar9 = (long)plVar8;
              break;
            }
            plVar9 = plVar8;
          } while (*plVar5 != plVar8[1] || plVar5[1] != plVar8[2]);
        }
      }
      iVar4 = iVar4 + 1;
      plVar5 = plVar5 + 2;
      *(long *)((long)plVar8 + uVar10 + 0x18) = *(long *)((long)plVar8 + uVar10 + 0x18) + 1;
    } while (param_4 != iVar4);
  }
  if (((int)lVar6 == 0) == (plVar11[7] != 0)) {
    iVar4 = FUN_ffffff80085c7c18(plVar11);
    if (iVar4 == 0) {
      uVar7 = 0;
      goto LAB_ffffff80085c9644;
    }
  }
  else {
    if (plVar11[7] == 0) {
      if (plVar11[8] != 0) {
        *(undefined4 *)(plVar11 + 6) = 1;
      }
    }
    else {
      *(undefined4 *)(plVar11 + 6) = 0;
    }
    uVar2 = *(undefined1 *)(param_1 + 0x2c);
    *(undefined1 *)((long)plVar11 + 0x34) = uVar2;
    *(undefined1 *)(param_1 + 0x2e) = uVar2;
    for (plVar5 = (long *)plVar11[4]; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
      *(undefined1 *)((long)plVar5 + 0x2a) = 0;
    }
  }
  uVar7 = 0;
  FUN_ffffff80085c9010(param_1);
LAB_ffffff80085c9644:
  FUN_ffffff80086842b0((long)plVar11 + 0x84);
  FUN_ffffff80086842f0(param_1 + 0xe8);
  return uVar7;
}

