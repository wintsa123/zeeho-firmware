// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x138 处的操作。
// rea decompile_all
// name: FUN_ffffff800853ae40
// address: 0xffffff800853ae40
// body: available
// range: 0xffffff800853ae40-0xffffff800853af53 inclusive
// range: 0xffffff800853af58-0xffffff800853af6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800853ae40(long param_1,long *param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  
  FUN_ffffff8008014090();
  *(undefined4 *)((long)param_2 + 0x8c) = 0;
  uVar1 = *(undefined4 *)(param_1 + 0x64c);
  *(undefined1 *)((long)param_2 + 0x34) = 0x10;
  *(undefined4 *)(param_2 + 5) = uVar1;
  *(undefined4 *)((long)param_2 + 0x2c) = uVar1;
  *(undefined1 *)((long)param_2 + 0x35) = 0;
  *(byte *)((long)param_2 + 0x86) = *(byte *)((long)param_2 + 0x86) | 2;
  *(undefined4 *)(param_2[0x18] + (ulong)*(uint *)((long)param_2 + 0xbc) + 0x20) = 0x10001;
  puVar2 = *(undefined8 **)(param_1 + 0x138);
  *param_2 = param_1 + 0x130;
  param_2[1] = (long)puVar2;
  *puVar2 = param_2;
  *(long **)(param_1 + 0x138) = param_2;
  *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + 1;
  if ((*(long *)(param_1 + 0x248) == 0) &&
     (*(long **)(param_1 + 0x248) = param_2, *(long *)(param_1 + 0x6d0) == 0)) {
    *(long **)(param_1 + 0x6d0) = param_2;
  }
  *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + (int)param_2[0x1a];
  if (*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) {
    *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) - (int)param_2[0x1a];
  }
  if (((*(byte *)(param_1 + 0x58b) & 0xf) >> 2 & 1) != 0) {
    *(byte *)(param_1 + 0x58b) = *(byte *)(param_1 + 0x58b) & 0xfb;
  }
  if ((DAT_ffffff80089c2c48 != 0) && (*(int *)(param_1 + 0x5c0) == 0)) {
    if (*(uint *)(param_1 + 0x418) < (uint)((int)DAT_ffffff80089b6a80 - *(int *)(param_1 + 0x50c)))
    {
      FUN_ffffff800854b2a8(param_1);
      return;
    }
  }
  return;
}

