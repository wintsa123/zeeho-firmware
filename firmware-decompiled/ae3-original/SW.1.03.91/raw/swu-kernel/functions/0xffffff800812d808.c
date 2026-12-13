// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800812d808
// address: 0xffffff800812d808
// body: available
// range: 0xffffff800812d808-0xffffff800812d87b inclusive
// range: 0xffffff800812d880-0xffffff800812d8bb inclusive
// range: 0xffffff800812d8c0-0xffffff800812d8f3 inclusive
// range: 0xffffff800812d8f8-0xffffff800812d8fb inclusive
// range: 0xffffff800812d900-0xffffff800812d903 inclusive
// range: 0xffffff800812d908-0xffffff800812d953 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800812d808(long param_1,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + -8);
  iVar4 = FUN_ffffff8008684498(lVar6 + 0x18);
  if (iVar4 == 0) {
    uVar7 = 4;
    FUN_ffffff8008683fb8(param_3);
  }
  else {
    FUN_ffffff800812d3f8(param_2,param_1);
    FUN_ffffff8008683fb8(param_3);
    if (*(uint *)(param_1 + -0x14) >> 7 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800812d904);
      (*pcVar2)();
    }
    plVar5 = (long *)(param_1 + 0x10);
    if ((*(uint *)(param_1 + -0x14) & 0x7f) != 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800812d87c);
      (*pcVar2)();
    }
    do {
      if (*plVar5 != 0) {
        if (((uint)*plVar5 >> 1 & 1) == 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800812d8bc);
          (*pcVar2)();
        }
        *plVar5 = 0;
        *(int *)(param_1 + -0x14) = *(int *)(param_1 + -0x14) + -0x80;
        if (*(long *)(lVar6 + 0x58) == 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800812d8fc);
          (*pcVar2)();
        }
        *(long *)(lVar6 + 0x58) = *(long *)(lVar6 + 0x58) + -1;
      }
      plVar5 = plVar5 + 1;
    } while ((long *)(param_1 + 0x210) != plVar5);
    if (*(uint *)(param_1 + -0x14) >> 7 != 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800812d950);
      (*pcVar2)();
    }
    FUN_ffffff80081221b8(&DAT_ffffff8008a85680,0xb);
    cVar3 = FUN_ffffff8008276e40(lVar6 + 8,param_1 + -0x18);
    if (cVar3 == '\0') {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800812d954);
      (*pcVar2)();
    }
    uVar7 = 1;
    FUN_ffffff8008683fb8(lVar6 + 0x18);
  }
  uVar1 = daif;
  daif = uVar1 & 0xffffffffffffff7f;
  uVar1 = daif;
  daif = uVar1 | 0x80;
  FUN_ffffff8008683b40(param_3);
  return uVar7;
}

