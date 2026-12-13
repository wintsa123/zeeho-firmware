// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081e66d0
// address: 0xffffff80081e66d0
// body: available
// range: 0xffffff80081e66d0-0xffffff80081e6773 inclusive
// range: 0xffffff80081e6778-0xffffff80081e67a3 inclusive
// range: 0xffffff80081e67a8-0xffffff80081e683f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80081e66d0(long param_1,int *param_2)

{
  code *pcVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  
  lVar6 = param_1 + -0x88;
  FUN_ffffff8008014090();
  FUN_ffffff8008683b40(lVar6);
  if ((*param_2 != 0) && (*param_2 != *(int *)(param_1 + -0x6c))) goto LAB_ffffff80081e6714;
  plVar2 = (long *)FUN_ffffff80081e6630(param_1,param_2);
  if (plVar2 == (long *)0x0) {
    if (*(int *)(param_1 + -0x70) < 8) {
      *(int *)(param_1 + -0x70) = *(int *)(param_1 + -0x70) + 1;
      FUN_ffffff8008683fb8(lVar6);
      plVar5 = (long *)FUN_ffffff8008150870(_DAT_ffffff8008abc458,0x2400040);
      if (plVar5 == (long *)0x0) {
        FUN_ffffff8008683b40(lVar6);
        *(int *)(param_1 + -0x70) = *(int *)(param_1 + -0x70) + -1;
        FUN_ffffff8008683fb8(lVar6);
        return;
      }
      FUN_ffffff8008683b40(lVar6);
      plVar2 = (long *)FUN_ffffff80081e6630(param_1,param_2);
      if (plVar2 != (long *)0x0) {
        plVar4 = (long *)*plVar5;
        *(int *)(param_1 + -0x70) = *(int *)(param_1 + -0x70) + -1;
        if (plVar5 != plVar4) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80081e6840);
          (*pcVar1)();
        }
        FUN_ffffff80081518f0(_DAT_ffffff8008abc458,plVar5);
        goto LAB_ffffff80081e6744;
      }
    }
    else {
      plVar5 = *(long **)(param_1 + -0x78);
    }
    *(int *)((long)plVar5 + 0x14) = param_2[2];
    *(int *)(plVar5 + 3) = param_2[3];
    *(int *)(plVar5 + 2) = param_2[1];
    plVar2 = plVar5;
  }
LAB_ffffff80081e6744:
  if (*(long **)(param_1 + -0x80) != plVar2) {
    lVar3 = *plVar2;
    plVar5 = (long *)plVar2[1];
    *(long **)(lVar3 + 8) = plVar5;
    *plVar5 = lVar3;
    lVar3 = *(long *)(param_1 + -0x80);
    *(long **)(lVar3 + 8) = plVar2;
    *plVar2 = lVar3;
    plVar2[1] = param_1 + -0x80;
    *(long **)(param_1 + -0x80) = plVar2;
  }
LAB_ffffff80081e6714:
  FUN_ffffff8008683fb8(lVar6);
  return;
}

