// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084dc8d0
// address: 0xffffff80084dc8d0
// body: available
// range: 0xffffff80084dc8d0-0xffffff80084dc96f inclusive
// range: 0xffffff80084dc974-0xffffff80084dc9c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084dc8d0(long param_1)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  char *pcVar6;
  
  FUN_ffffff8008014090();
  pcVar6 = *(char **)(param_1 + 0x20);
  iVar3 = FUN_ffffff80084f9280();
  if (iVar3 == 0) {
    return;
  }
  if (pcVar6 == (char *)0x0) {
    pcVar4 = &DAT_ffffff800879ae00;
    pcVar6 = (char *)0xffffff8008ad6730;
  }
  else {
    if (*(long *)(pcVar6 + 0x4b8) == 0) {
      if ((*pcVar6 == '\0') ||
         (lVar5 = FUN_ffffff8008270800(pcVar6,0x25), pcVar4 = pcVar6, lVar5 != 0)) {
        pcVar4 = s__unnamed_net_device__ffffff80087e39f8;
      }
    }
    else {
      pcVar4 = (char *)FUN_ffffff8008371378();
    }
    pcVar6 = pcVar6 + 0xf0;
  }
  if (*(long *)(param_1 + 0x18) == 0) {
    lVar5 = -0x7ff75298d0;
  }
  else {
    lVar5 = *(long *)(param_1 + 0x18) + 0x160;
  }
  lVar1 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc);
  FUN_ffffff80080fcfec
            (s__s__caps___pNF___pNF__len__d_dat_ffffff80087e3a10,pcVar4,pcVar6,lVar5,
             *(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x7c),
             *(undefined2 *)(lVar1 + 2),*(undefined2 *)(lVar1 + 6),*(byte *)(param_1 + 0x89) & 3);
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80084dc970);
  (*pcVar2)();
}

