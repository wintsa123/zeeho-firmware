// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800813a874
// address: 0xffffff800813a874
// body: available
// range: 0xffffff800813a874-0xffffff800813a90b inclusive
// range: 0xffffff800813a910-0xffffff800813a95b inclusive
// range: 0xffffff800813a960-0xffffff800813a963 inclusive
// range: 0xffffff800813a968-0xffffff800813a99b inclusive
// range: 0xffffff800813a9a0-0xffffff800813a9f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff800813a874(long *param_1)

{
  ulong *puVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  
  FUN_ffffff8008014090();
  iVar3 = FUN_ffffff8008071b28(param_1 + 0xd);
  if (iVar3 != 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800813a964);
    (*pcVar2)();
  }
  FUN_ffffff8008681820(&DAT_ffffff80089e4d98);
  lVar6 = *param_1;
  if (lVar6 == 0) {
    return 0;
  }
  puVar1 = (ulong *)sp_el0;
  if ((*puVar1 & 1) == 0) {
    lVar4 = lVar6;
    do {
      lVar4 = *(long *)(lVar4 + 0x10);
      if (lVar4 == 0) {
        puVar1 = (ulong *)sp_el0;
        goto LAB_ffffff800813a920;
      }
    } while ((*puVar1 & 1) == 0);
  }
  goto LAB_ffffff800813a8e4;
  while( true ) {
    if (((*(long *)(lVar6 + 0xa0) != 0) &&
        (lVar4 = *(long *)(*(long *)(lVar6 + 0xa0) + 0xf0), lVar4 != 0)) &&
       (((uint)*(undefined8 *)(lVar4 + 0x70) >> 2 & 1) == 0)) {
      iVar3 = FUN_ffffff800826f530(2,lVar4 + 0x70);
      if (iVar3 != 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800813a9f8);
        (*pcVar2)();
      }
      FUN_ffffff8008681dc8(lVar4 + 0x28);
    }
    lVar6 = *(long *)(lVar6 + 0x10);
    if (lVar6 == 0) break;
LAB_ffffff800813a920:
    if ((*puVar1 & 1) != 0) goto LAB_ffffff800813a8e4;
  }
  lVar6 = *param_1;
  if (lVar6 == 0) {
    return 0;
  }
  puVar1 = (ulong *)sp_el0;
  uVar5 = *puVar1;
  while ((uVar5 & 1) == 0) {
    if (*(long *)(lVar6 + 0x88) != 0) {
      for (plVar7 = *(long **)(lVar6 + 0x78); (long *)(lVar6 + 0x78) != plVar7;
          plVar7 = (long *)*plVar7) {
        plVar8 = (long *)plVar7[-1];
        lVar4 = *plVar8;
        if ((*(ulong *)(lVar4 + 0x40) & 1) == 0) {
          FUN_ffffff8008681dc8(lVar4 + 8);
          lVar4 = *plVar8;
          uVar5 = *(ulong *)(lVar4 + 0x40);
          *(ulong *)(lVar4 + 0x40) = uVar5 | 1;
          if ((uVar5 & 1) != 0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800813a9e0);
            (*pcVar2)();
          }
        }
      }
    }
    lVar6 = *(long *)(lVar6 + 0x10);
    if (lVar6 == 0) {
      return 0;
    }
    uVar5 = *puVar1;
  }
LAB_ffffff800813a8e4:
  FUN_ffffff800813a770(param_1);
  return 0xfffffffc;
}

