// 功能：功能未能确认；可见将 0 写入 param_3 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_ffffff8008142188
// address: 0xffffff8008142188
// body: available
// range: 0xffffff8008142188-0xffffff800814222b inclusive
// range: 0xffffff8008142230-0xffffff800814227b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008142188(ulong param_1,ulong param_2,long param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  FUN_ffffff8008014090();
  if ((param_1 < param_2) && (*(long *)(param_3 + 0x28) != 0)) {
    puVar2 = (ulong *)FUN_ffffff8008136b70(*(long *)(param_3 + 0x28),param_1);
    do {
      if (puVar2 == (ulong *)0x0) {
        *(undefined8 *)(param_3 + 0x30) = 0;
        uVar4 = param_2;
LAB_ffffff80081421ec:
        if (*(long *)(param_3 + 0x10) != 0) {
LAB_ffffff80081421f4:
          uVar3 = FUN_ffffff8008141ee8(param_1,uVar4,param_3);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
        }
      }
      else {
        if (param_1 < *puVar2) {
          *(undefined8 *)(param_3 + 0x30) = 0;
          uVar4 = *puVar2;
          if (param_2 < *puVar2) {
            uVar4 = param_2;
          }
          goto LAB_ffffff80081421ec;
        }
        *(ulong **)(param_3 + 0x30) = puVar2;
        puVar1 = puVar2 + 1;
        puVar2 = (ulong *)puVar2[2];
        uVar4 = *puVar1;
        if (param_2 < *puVar1) {
          uVar4 = param_2;
        }
        uVar3 = FUN_ffffff80081420f8(param_1,uVar4,param_3);
        if ((int)uVar3 < 1) {
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          if (*(long *)(param_3 + 0x30) == 0) goto LAB_ffffff80081421ec;
          goto LAB_ffffff80081421f4;
        }
      }
      param_1 = uVar4;
    } while (uVar4 < param_2);
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}

