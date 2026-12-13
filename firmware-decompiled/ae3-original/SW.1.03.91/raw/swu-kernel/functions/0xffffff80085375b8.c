// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80085375b8
// address: 0xffffff80085375b8
// body: available
// range: 0xffffff80085375b8-0xffffff80085376bb inclusive
// range: 0xffffff80085376c0-0xffffff80085376f3 inclusive
// range: 0xffffff80085376f8-0xffffff8008537713 inclusive
// range: 0xffffff8008537718-0xffffff800853771b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085375b8(long param_1,long param_2)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  uint uVar8;
  ulong *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  long *plVar12;
  
  FUN_ffffff8008014090();
  plVar12 = *(long **)(*(long *)(param_1 + 0x28) + 0x130);
  if ((*(long *)(param_1 + 0x70) != 0) && (DAT_ffffff8008a8b6c3 == '\0')) {
    DAT_ffffff8008a8b6c3 = 1;
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80085376f4);
    (*pcVar7)();
  }
  uVar8 = FUN_ffffff80085372a8(param_1);
  *(uint *)(param_1 + 8) = uVar8;
  lVar3 = *plVar12;
  uVar4 = *(uint *)(plVar12 + 2);
  lVar2 = plVar12[1] + (ulong)(uVar8 & *(uint *)((long)plVar12 + 0x14)) * 4;
  FUN_ffffff8008683b40(lVar2);
  if (param_2 != 0) {
    if ((*(int *)(param_1 + 8) != *(int *)(param_2 + 8)) && (DAT_ffffff8008a8b6c4 == '\0')) {
      DAT_ffffff8008a8b6c4 = 1;
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008537714);
      (*pcVar7)();
    }
    puVar9 = *(ulong **)(param_2 + 0x70);
    if (puVar9 == (ulong *)0x0) {
      uVar11 = 0;
      goto LAB_ffffff8008537698;
    }
    uVar10 = *(ulong *)(param_2 + 0x68);
    *puVar9 = uVar10;
    if ((uVar10 & 1) == 0) {
      *(ulong **)(uVar10 + 8) = puVar9;
    }
    *(undefined8 *)(param_2 + 0x70) = 0;
    if (*(int *)(param_2 + 0x80) == 1) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800853771c);
      (*pcVar7)();
    }
    piVar1 = (int *)(param_2 + 0x80);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = *piVar1 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
  plVar12 = (long *)(lVar3 + (ulong)(uVar8 & uVar4) * 8);
  uVar10 = *(ulong *)(lVar3 + (ulong)(uVar8 & uVar4) * 8);
  *(ulong *)(param_1 + 0x68) = uVar10;
  *(long **)(param_1 + 0x70) = plVar12;
  *plVar12 = param_1 + 0x68;
  if ((uVar10 & 1) == 0) {
    uVar11 = 1;
    *(long *)(uVar10 + 8) = param_1 + 0x68;
  }
  else {
    uVar11 = 1;
  }
LAB_ffffff8008537698:
  FUN_ffffff8008683fb8(lVar2);
  return uVar11;
}

