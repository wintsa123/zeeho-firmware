// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008552528
// address: 0xffffff8008552528
// body: available
// range: 0xffffff8008552528-0xffffff80085526db inclusive
// range: 0xffffff80085526e0-0xffffff80085526eb inclusive
// range: 0xffffff80085526f0-0xffffff80085526f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008552528(long param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  long *plVar6;
  
  plVar1 = (long *)(param_1 + 0x130);
  FUN_ffffff8008014090();
  FUN_ffffff80085391f0(param_1);
  FUN_ffffff8008556b50(param_1);
  plVar6 = *(long **)(param_1 + 0x130);
  if (plVar6 != (long *)0x0 && plVar1 != plVar6) {
    do {
      *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + -1;
      lVar3 = *plVar6;
      plVar4 = (long *)plVar6[1];
      *plVar6 = 0;
      plVar6[1] = 0;
      *(long **)(lVar3 + 8) = plVar4;
      *plVar4 = lVar3;
      *(ulong *)(param_1 + 0x60) = *(ulong *)(param_1 + 0x60) | 0x4000;
      *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) - (int)plVar6[0x1a];
      if ((*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) &&
         (iVar2 = (int)plVar6[0x1a] + *(int *)(param_1 + 0xd8), *(int *)(param_1 + 0xd8) = iVar2,
         0x1fffff < iVar2)) {
        FUN_ffffff80084c3ca0(param_1,0x100000);
      }
      FUN_ffffff80084c9e18(plVar6);
      plVar6 = (long *)*plVar1;
    } while (plVar6 != plVar1 && plVar6 != (long *)0x0);
  }
  if ((*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) && (0xfff < *(int *)(param_1 + 0xd8))) {
    FUN_ffffff80084c3ca0(param_1);
  }
  *(undefined1 *)(param_1 + 0x43b) = 0;
  *(undefined8 *)(param_1 + 0x668) = 0;
  plVar1 = (long *)(param_1 + 0x530);
  *(undefined8 *)(param_1 + 0x670) = 0;
  FUN_ffffff80084d1548(param_1 + 0x678);
  plVar6 = *(long **)(param_1 + 0x530);
  if (plVar1 != plVar6 && plVar6 != (long *)0x0) {
    do {
      *(int *)(param_1 + 0x540) = *(int *)(param_1 + 0x540) + -1;
      lVar3 = *plVar6;
      plVar4 = (long *)plVar6[1];
      *plVar6 = 0;
      plVar6[1] = 0;
      *(long **)(lVar3 + 8) = plVar4;
      *plVar4 = lVar3;
      FUN_ffffff80084c9b70(plVar6);
      plVar6 = (long *)*plVar1;
    } while (plVar6 != plVar1 && plVar6 != (long *)0x0);
  }
  if (*(long *)(param_1 + 0x3a8) != 0) {
    FUN_ffffff80085371d0(param_1);
  }
  if (*(long *)(param_1 + 0x738) != 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80085526f4);
    (*pcVar5)();
  }
  FUN_ffffff800853f518(param_1);
  FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0x740));
  *(undefined8 *)(param_1 + 0x740) = 0;
  lVar3 = sp_el0;
  *(int *)(lVar3 + 0x10) = *(int *)(lVar3 + 0x10) + 0x200;
  FUN_ffffff80082960c0
            (*(undefined8 *)(*(long *)(param_1 + 0x28) + 0xd8),0xffffffffffffffff,
             DAT_ffffff80089beb90);
  FUN_ffffff8008026538(0xffffff8008552680,0x200);
  return;
}

