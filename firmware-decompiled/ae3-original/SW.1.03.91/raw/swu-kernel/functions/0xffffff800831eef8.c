// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683ba8、FUN_ffffff8008684060。
// rea decompile_all
// name: FUN_ffffff800831eef8
// address: 0xffffff800831eef8
// body: available
// range: 0xffffff800831eef8-0xffffff800831ef5b inclusive
// range: 0xffffff800831ef60-0xffffff800831efaf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800831eef8(long param_1)

{
  long lVar1;
  long ***ppplVar2;
  long ****pppplVar3;
  long ***ppplVar4;
  long ****pppplVar5;
  long ****local_10;
  long ****local_8;
  
  pppplVar5 = (long ****)(param_1 + 0x148);
  FUN_ffffff8008014090();
  local_10 = (long ****)&local_10;
  local_8 = (long ****)&local_10;
  FUN_ffffff8008683ba8(pppplVar5);
  lVar1 = param_1 + 0x178;
  if (lVar1 != *(long *)(param_1 + 0x178)) {
    ppplVar2 = *(long ****)(param_1 + 0x178);
    pppplVar3 = *(long *****)(param_1 + 0x180);
    ppplVar2[1] = (long **)local_8;
    *local_8 = ppplVar2;
    *pppplVar3 = (long ***)&local_10;
    *(long *)(param_1 + 0x178) = lVar1;
    *(long *)(param_1 + 0x180) = lVar1;
    local_8 = pppplVar3;
  }
  while (FUN_ffffff8008684060(pppplVar5), pppplVar3 = local_10, &local_10 != (long *****)local_10) {
    pppplVar5 = local_10 + -10;
    FUN_ffffff8008683ba8(pppplVar5);
    ppplVar2 = *pppplVar3;
    ppplVar4 = pppplVar3[1];
    ppplVar2[1] = (long **)ppplVar4;
    *ppplVar4 = (long **)ppplVar2;
    *pppplVar3 = (long ***)pppplVar3;
    pppplVar3[1] = (long ***)pppplVar3;
    FUN_ffffff800831ed78(pppplVar3 + -0x1b);
  }
  return;
}

