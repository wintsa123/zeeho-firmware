// 功能：功能未能确认；函数体调用了 FUN_ffffff80081518f0、FUN_ffffff80083e5910。
// rea decompile_all
// name: FUN_ffffff80083e59c8
// address: 0xffffff80083e59c8
// body: available
// range: 0xffffff80083e59c8-0xffffff80083e5c23 inclusive
// range: 0xffffff80083e5c28-0xffffff80083e5c5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083e59c8(ulong *param_1)

{
  ulong *puVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  
  FUN_ffffff8008014090();
  puVar1 = (ulong *)param_1[7];
  puVar2 = (ulong *)*puVar1;
  while (param_1 + 7 != puVar1) {
    puVar3 = (undefined8 *)puVar1[1];
    puVar2[1] = (ulong)puVar3;
    *puVar3 = puVar2;
    *puVar1 = (ulong)&DAT_dead000000000100;
    puVar1[1] = (ulong)&DAT_dead000000000200;
    FUN_ffffff80081518f0(param_1[0x15],puVar1 + -4);
    puVar1 = puVar2;
    puVar2 = (ulong *)*puVar2;
  }
  puVar1 = (ulong *)param_1[5];
  puVar2 = (ulong *)*puVar1;
  while (param_1 + 5 != puVar1) {
    puVar3 = (undefined8 *)puVar1[1];
    puVar2[1] = (ulong)puVar3;
    *puVar3 = puVar2;
    *puVar1 = (ulong)&DAT_dead000000000100;
    puVar1[1] = (ulong)&DAT_dead000000000200;
    FUN_ffffff80081518f0(param_1[0x15],puVar1 + -4);
    puVar1 = puVar2;
    puVar2 = (ulong *)*puVar2;
  }
  puVar1 = (ulong *)param_1[1];
  puVar2 = (ulong *)*puVar1;
  while (param_1 + 1 != puVar1) {
    puVar3 = (undefined8 *)puVar1[1];
    puVar2[1] = (ulong)puVar3;
    *puVar3 = puVar2;
    *puVar1 = (ulong)&DAT_dead000000000100;
    puVar1[1] = (ulong)&DAT_dead000000000200;
    FUN_ffffff80081518f0(param_1[0x15],puVar1 + -4);
    puVar1 = puVar2;
    puVar2 = (ulong *)*puVar2;
  }
  puVar1 = (ulong *)param_1[3];
  puVar2 = (ulong *)*puVar1;
  while (param_1 + 3 != puVar1) {
    puVar3 = (undefined8 *)puVar1[1];
    puVar2[1] = (ulong)puVar3;
    *puVar3 = puVar2;
    *puVar1 = (ulong)&DAT_dead000000000100;
    puVar1[1] = (ulong)&DAT_dead000000000200;
    FUN_ffffff80081518f0(param_1[0x15],puVar1 + -4);
    puVar1 = puVar2;
    puVar2 = (ulong *)*puVar2;
  }
  puVar1 = (ulong *)param_1[9];
  puVar2 = (ulong *)*puVar1;
  while (param_1 + 9 != puVar1) {
    puVar3 = (undefined8 *)puVar1[1];
    puVar2[1] = (ulong)puVar3;
    *puVar3 = puVar2;
    *puVar1 = (ulong)&DAT_dead000000000100;
    puVar1[1] = (ulong)&DAT_dead000000000200;
    FUN_ffffff80081518f0(param_1[0x15],puVar1 + -4);
    puVar1 = puVar2;
    puVar2 = (ulong *)*puVar2;
  }
  puVar1 = (ulong *)*param_1;
  while (puVar1 != (ulong *)0x0) {
    do {
      puVar2 = puVar1;
      puVar1 = (ulong *)puVar2[2];
      if ((ulong *)puVar2[2] != (ulong *)0x0) {
        while( true ) {
          puVar2 = puVar1;
          if ((ulong *)puVar2[2] == (ulong *)0x0) break;
          puVar1 = (ulong *)puVar2[2];
        }
      }
      puVar1 = (ulong *)puVar2[1];
    } while ((ulong *)puVar2[1] != (ulong *)0x0);
    puVar1 = (ulong *)(*puVar2 & 0xfffffffffffffffc);
    if (puVar1 != (ulong *)0x0) {
      if ((ulong *)puVar1[2] == puVar2) {
        puVar1[2] = 0;
      }
      else {
        puVar1[1] = 0;
      }
    }
    FUN_ffffff80083e5910(param_1 + 0x15,puVar2 + -4,0);
  }
  FUN_ffffff8008127258(param_1[0x15]);
  FUN_ffffff8008151e68(param_1);
  return;
}

