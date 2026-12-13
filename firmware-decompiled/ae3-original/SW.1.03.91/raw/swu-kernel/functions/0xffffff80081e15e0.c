// 功能：功能未能确认；可见将 1 写入 plVar8 偏移 3 处的操作。
// rea decompile_all
// name: FUN_ffffff80081e15e0
// address: 0xffffff80081e15e0
// body: available
// range: 0xffffff80081e15e0-0xffffff80081e164b inclusive
// range: 0xffffff80081e1650-0xffffff80081e181b inclusive
// range: 0xffffff80081e1820-0xffffff80081e182b inclusive
// range: 0xffffff80081e1830-0xffffff80081e186b inclusive
// range: 0xffffff80081e1870-0xffffff80081e18e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff80081e15e0(undefined8 param_1,undefined8 *param_2,long param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  undefined1 auStack_28 [40];
  
  lVar1 = (long)param_2 + 0x24;
  FUN_ffffff8008014090();
  FUN_ffffff8008683b40(lVar1);
  do {
    iVar5 = *(int *)(param_2 + 1);
    iVar4 = *(int *)((long)param_2 + 0xc);
    if (iVar5 < 1) {
      iVar6 = 0;
    }
    else {
      iVar6 = 0;
      lVar7 = *(long *)(param_2[8] + (long)iVar4 * 0x58);
      while (param_3 != lVar7) {
        iVar6 = iVar6 + 1;
        iVar2 = 0;
        if (iVar5 != 0) {
          iVar2 = (iVar4 + 1) / iVar5;
        }
        iVar4 = (iVar4 + 1) - iVar2 * iVar5;
        if (iVar6 == iVar5) goto LAB_ffffff80081e1678;
        lVar7 = *(long *)(param_2[8] + (long)iVar4 * 0x58);
      }
      *(int *)((long)param_2 + 0xc) = iVar4;
    }
    if (iVar5 != iVar6) {
      plVar8 = (long *)(param_2[8] + (long)iVar4 * 0x58);
      iVar5 = *(int *)((long)plVar8 + 0xc);
      if (iVar5 == 0) {
        *(int *)(param_2 + 3) = *(int *)(param_2 + 3) + -1;
        iVar5 = *(int *)((long)plVar8 + 0xc);
      }
      *(int *)((long)plVar8 + 0xc) = iVar5 + 1;
      if ((int)plVar8[3] == 0) goto LAB_ffffff80081e1820;
      *(int *)(plVar8 + 4) = (int)plVar8[4] + 1;
      FUN_ffffff8008683fb8(lVar1);
      if ((int)plVar8[3] != 0) {
        FUN_ffffff800806dd28(auStack_28,0);
        while (FUN_ffffff800806df28(plVar8 + 5,auStack_28,2), (int)plVar8[3] != 0) {
          FUN_ffffff800867fc20();
        }
        FUN_ffffff800806dd70(plVar8 + 5,auStack_28);
      }
      goto LAB_ffffff80081e175c;
    }
LAB_ffffff80081e1678:
    if (*(int *)(param_2 + 3) != 0) break;
    *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + 1;
    FUN_ffffff8008683fb8(lVar1);
    if (*(int *)(param_2 + 3) == 0) {
      FUN_ffffff800806dd28(auStack_28,0);
      while (FUN_ffffff800806df28(param_2 + 5,auStack_28,2), *(int *)(param_2 + 3) == 0) {
        FUN_ffffff800867fc20();
      }
      FUN_ffffff800806dd70(param_2 + 5,auStack_28);
    }
    FUN_ffffff8008683b40(lVar1);
    *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + -1;
  } while( true );
  iVar4 = *(int *)(param_2 + 2);
  if (iVar5 < 1) {
    plVar8 = (long *)(param_2[8] + (long)iVar4 * 0x58);
  }
  else {
    lVar7 = param_2[8];
    plVar8 = (long *)(lVar7 + (long)iVar4 * 0x58);
    if (*(int *)((long)plVar8 + 0xc) != 0) {
      iVar6 = 0;
      do {
        iVar6 = iVar6 + 1;
        iVar2 = 0;
        if (iVar5 != 0) {
          iVar2 = (iVar4 + 1) / iVar5;
        }
        iVar4 = (iVar4 + 1) - iVar2 * iVar5;
        if (iVar6 == iVar5) {
          plVar8 = (long *)(lVar7 + (long)iVar4 * 0x58);
          break;
        }
        plVar8 = (long *)(lVar7 + (long)iVar4 * 0x58);
      } while (*(int *)((long)plVar8 + 0xc) != 0);
    }
  }
  *(int *)(param_2 + 3) = *(int *)(param_2 + 3) + -1;
  iVar6 = 0;
  if (iVar5 != 0) {
    iVar6 = (iVar4 + 1) / iVar5;
  }
  *(int *)(param_2 + 2) = (iVar4 + 1) - iVar6 * iVar5;
  *(undefined4 *)((long)plVar8 + 0xc) = 1;
  *(undefined4 *)(plVar8 + 3) = 1;
  *(undefined4 *)((long)plVar8 + 0x1c) = 0;
  *plVar8 = param_3;
  *(undefined4 *)(plVar8 + 4) = 0;
  FUN_ffffff8008683fb8(lVar1);
  uVar3 = FUN_ffffff80081e1370(param_1,param_3,param_4,plVar8 + 2,plVar8[10]);
  *(undefined4 *)(plVar8 + 1) = uVar3;
  FUN_ffffff8008683b40(lVar1);
  if ((int)plVar8[1] < 0) {
    *(int *)((long)plVar8 + 0x1c) = (int)plVar8[1];
  }
  *(undefined4 *)(plVar8 + 3) = 0;
  if ((int)plVar8[4] == 0) {
LAB_ffffff80081e1820:
    FUN_ffffff8008683fb8(lVar1);
  }
  else {
    FUN_ffffff8008683fb8(lVar1);
    FUN_ffffff800806db08(plVar8 + 5,3,0,0);
  }
LAB_ffffff80081e175c:
  if (*(int *)((long)plVar8 + 0x1c) != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff800879bd38,*param_2,param_3);
  }
  return plVar8;
}

