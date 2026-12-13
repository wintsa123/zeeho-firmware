// 功能：功能未能确认；函数体调用了 FUN_ffffff80080a1938、FUN_ffffff80080a1a20。
// rea decompile_all
// name: FUN_ffffff80080a1e50
// address: 0xffffff80080a1e50
// body: available
// range: 0xffffff80080a1e50-0xffffff80080a1f43 inclusive
// range: 0xffffff80080a1f48-0xffffff80080a1f57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080a1e50(long param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  FUN_ffffff8008014090();
  lVar4 = tpidr_el1;
  uVar1 = *(uint *)(&DAT_ffffff8008978018 + lVar4);
  lVar4 = (&DAT_ffffff80089be8c8)[(int)uVar1];
  uVar5 = *(undefined8 *)(&DAT_ffffff800897f5b0 + lVar4);
  cVar2 = FUN_ffffff80080a1938
                    (uVar5,*(undefined4 *)(param_1 + 0xa4),*(undefined8 *)(param_1 + 0xb0),uVar1);
  if ((cVar2 == '\0') || (cVar2 = FUN_ffffff80080a1a20(uVar5,param_1), cVar2 == '\0')) {
    FUN_ffffff80080a2878(param_1);
  }
  else {
    cVar2 = FUN_ffffff80080abf30(*(undefined8 *)(param_1 + 200));
    if (cVar2 != '\0') {
      iVar3 = FUN_ffffff80080a2970(uVar5);
      uVar6 = uVar5;
      if (iVar3 != 0) {
        uVar6 = 0;
        FUN_ffffff80080a1100(uVar5);
      }
      FUN_ffffff80080a1438(uVar6,param_1);
      FUN_ffffff80080a1c38
                (&DAT_ffffff800897f5b0 + lVar4,param_1,(ulong)uVar1,
                 &DAT_ffffff80086987a0 + (ulong)(uVar1 >> 6) * -8 + ((ulong)uVar1 & 0x3f) * 8);
      if ((*(uint *)(param_1 + 0x3c) >> 1 & 1) != 0) {
        FUN_ffffff80080a4ec0();
      }
    }
  }
  return;
}

