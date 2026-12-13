// 功能：功能未能确认；可见将 0 写入 param_2 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff80085a01ac
// address: 0xffffff80085a01ac
// body: available
// range: 0xffffff80085a01ac-0xffffff80085a02d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085a01ac(long param_1,undefined2 *param_2,undefined4 *param_3,int param_4)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  
  FUN_ffffff8008014090();
  lVar5 = *(long *)(param_1 + 0x20);
  puVar6 = (undefined8 *)0x0;
  if ((1 << (ulong)(*(byte *)(lVar5 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    puVar6 = *(undefined8 **)(lVar5 + 0x2a8);
  }
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *param_2 = 10;
  if (param_4 == 0) {
    if (*(long *)(lVar5 + 0x48) != 0 || *(long *)(lVar5 + 0x50) != 0) {
      puVar6 = (undefined8 *)(lVar5 + 0x48);
    }
    uVar1 = puVar6[1];
    *(undefined8 *)(param_2 + 4) = *puVar6;
    *(undefined8 *)(param_2 + 8) = uVar1;
    param_2[1] = *(undefined2 *)(lVar5 + 0x2b8);
LAB_ffffff80085a02a8:
    uVar2 = *(uint *)(lVar5 + 0x14);
    uVar3 = FUN_ffffff80085ddc70();
  }
  else {
    if ((*(short *)(lVar5 + 0xc) == 0) ||
       ((0x84 >> (*(byte *)(lVar5 + 0x12) & 0x1f) & (uint)(param_4 == 1)) != 0)) {
      return 0xffffff95;
    }
    param_2[1] = *(short *)(lVar5 + 0xc);
    uVar1 = *(undefined8 *)(lVar5 + 0x40);
    *(undefined8 *)(param_2 + 4) = *(undefined8 *)(lVar5 + 0x38);
    *(undefined8 *)(param_2 + 8) = uVar1;
    if ((*(byte *)((long)puVar6 + 0x46) >> 1 & 1) == 0) goto LAB_ffffff80085a02a8;
    *(undefined4 *)(param_2 + 2) = *(undefined4 *)(puVar6 + 6);
    uVar2 = *(uint *)(lVar5 + 0x14);
    uVar3 = FUN_ffffff80085ddc70();
  }
  if ((uVar3 >> 5 & 1) == 0) {
    uVar4 = uVar3 & 2;
    if ((uVar3 >> 1 & 1) == 0) goto LAB_ffffff80085a0268;
    if ((uVar3 & 0x30) == 0) {
      uVar4 = 0;
      goto LAB_ffffff80085a0268;
    }
  }
  uVar4 = uVar2;
LAB_ffffff80085a0268:
  *(uint *)(param_2 + 0xc) = uVar4;
  *param_3 = 0x1c;
  return 0;
}

