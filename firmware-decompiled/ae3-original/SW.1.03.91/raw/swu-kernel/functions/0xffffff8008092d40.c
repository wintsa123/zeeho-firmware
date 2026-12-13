// 功能：功能未能确认；函数体调用了 FUN_ffffff8008680010、FUN_ffffff80082858d0。
// rea decompile_all
// name: FUN_ffffff8008092d40
// address: 0xffffff8008092d40
// body: available
// range: 0xffffff8008092d40-0xffffff8008092e8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008092d40(char param_1)

{
  int iVar1;
  char cVar2;
  undefined8 *puVar3;
  long lVar4;
  uint uVar5;
  bool bVar6;
  
  FUN_ffffff8008014090();
  bVar6 = DAT_ffffff80089d4c08 != 0 && DAT_ffffff80089bd9d8 != 0;
  puVar3 = (undefined8 *)sp_el0;
  *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + 1;
  lVar4 = tpidr_el1;
  cVar2 = (&DAT_ffffff800897cca4)[lVar4];
  iVar1 = *(int *)(puVar3 + 2);
  *(int *)(puVar3 + 2) = iVar1 + -1;
  if ((iVar1 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
    FUN_ffffff8008680010();
  }
  if (bVar6 != (cVar2 != '\0')) {
    uVar5 = 0xffffffff;
    while( true ) {
      uVar5 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar5 + 1));
      if (DAT_ffffff80089bda00 <= uVar5) break;
      (&DAT_ffffff800897cca4)[(&DAT_ffffff80089be8c8)[uVar5]] = bVar6;
      (&DAT_ffffff800897df24)[(&DAT_ffffff80089be8c8)[uVar5]] = bVar6;
      (&DAT_ffffff800897f19c)[(&DAT_ffffff80089be8c8)[uVar5]] = bVar6;
      if (param_1 != '\0') {
        (&DAT_ffffff800897cca5)[(&DAT_ffffff80089be8c8)[uVar5]] = 1;
        (&DAT_ffffff800897df25)[(&DAT_ffffff80089be8c8)[uVar5]] = 1;
        (&DAT_ffffff800897f19d)[(&DAT_ffffff80089be8c8)[uVar5]] = 1;
      }
    }
  }
  return;
}

