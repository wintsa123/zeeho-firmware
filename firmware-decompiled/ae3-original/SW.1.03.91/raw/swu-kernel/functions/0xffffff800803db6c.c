// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff800803db6c
// address: 0xffffff800803db6c
// body: available
// range: 0xffffff800803db6c-0xffffff800803db6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff800803db6c(undefined2 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar3;
  undefined8 *puVar2;
  long lVar4;
  undefined4 uVar5;
  
  FUN_ffffff8008014090();
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0xffffffff;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  uVar1 = DAT_ffffff80089b6a80;
  *(undefined2 **)(param_1 + 0x10) = param_1 + 0x10;
  *(undefined4 *)(param_1 + 6) = 0xffffffff;
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 4;
  *(undefined2 **)(param_1 + 0x14) = param_1 + 0x10;
  *(undefined8 *)(param_1 + 0xc) = uVar1;
  *(undefined2 **)(param_1 + 0x1c) = param_1 + 0x1c;
  *(undefined2 **)(param_1 + 0x20) = param_1 + 0x1c;
  puVar2 = (undefined8 *)(param_1 + 0x54);
  do {
    puVar3 = puVar2 + 1;
    *puVar2 = 0;
    puVar2 = puVar3;
  } while (puVar3 != (undefined8 *)(param_1 + 0x154));
  FUN_ffffff80080921b8(param_1 + 0x24,0x80000,0,0);
  *(code **)(param_1 + 0x30) = FUN_ffffff8008039190;
  *(undefined2 **)(param_1 + 0x34) = param_1;
  FUN_ffffff80080921b8(param_1 + 0x3c,0,0,0);
  *(code **)(param_1 + 0x48) = FUN_ffffff800803b5b0;
  *(undefined2 **)(param_1 + 0x4c) = param_1;
  FUN_ffffff8008071340(param_1 + 0x158,s__pool_>attach_mutex_ffffff8008788820,&DAT_ffffff8008aa0810)
  ;
  *(undefined2 **)(param_1 + 0x16c) = param_1 + 0x16c;
  *(undefined2 **)(param_1 + 0x170) = param_1 + 0x16c;
  FUN_ffffff8008272a18(param_1 + 0x178);
  *(undefined8 *)(param_1 + 0x194) = 0;
  *(undefined8 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 1;
  lVar4 = FUN_ffffff800803db10(0x24000c0);
  *(long *)(param_1 + 400) = lVar4;
  uVar5 = 0xfffffff4;
  if (lVar4 != 0) {
    uVar5 = 0;
  }
  return uVar5;
}

