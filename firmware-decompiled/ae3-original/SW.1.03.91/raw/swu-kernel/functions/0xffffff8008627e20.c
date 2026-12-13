// 功能：功能未能确认；可见将 7 写入 lVar4 偏移 0x32 处的操作。
// rea decompile_all
// name: FUN_ffffff8008627e20
// address: 0xffffff8008627e20
// body: available
// range: 0xffffff8008627e20-0xffffff8008627e9b inclusive
// range: 0xffffff8008627ea0-0xffffff8008627f4b inclusive
// range: 0xffffff8008627f50-0xffffff8008627f93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff8008627e20(long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined2 local_18;
  undefined2 uStack_16;
  undefined2 uStack_14;
  uint local_12;
  undefined4 local_e;
  undefined2 local_a;
  ushort local_8;
  undefined1 local_6;
  ushort local_5;
  
  FUN_ffffff8008014090();
  lVar5 = *(long *)(param_1 + 0x20);
  FUN_ffffff80084c5920(lVar5,0);
  if ((*(char *)(lVar5 + 0x12) != '\x06') || ((*(ulong *)(lVar5 + 0x2c0) & 1) == 0)) {
    FUN_ffffff80084c63a8(lVar5);
    uVar2 = FUN_ffffff80085ed908(param_1,param_2,param_3,param_4);
    return uVar2;
  }
  uVar1 = *(ushort *)(lVar5 + 0x2e0);
  lVar4 = **(long **)(lVar5 + 0x2e8);
  lVar3 = *(long *)(lVar4 + 0x540);
  *(undefined2 *)(lVar4 + 0x32) = 7;
  if (*(char *)(lVar3 + 0x269) < '\0') {
    local_18 = (undefined2)*(undefined4 *)(lVar4 + 0x14);
    uStack_16 = (undefined2)*(undefined4 *)(lVar4 + 0x16);
    uStack_14 = (undefined2)((uint)*(undefined4 *)(lVar4 + 0x16) >> 0x10);
    local_5 = *(ushort *)(lVar4 + 0x54);
    local_12 = 8000;
    local_e = 8000;
    if ((uVar1 & 3) == 0) {
      local_a = 0xffff;
      local_6 = 0xff;
    }
    else if ((uVar1 & 3) == 3) {
      if ((local_5 >> 6 & 1) == 0) {
        local_a = 0xd;
      }
      else {
        local_a = 8;
      }
      local_6 = 2;
    }
    local_8 = uVar1;
    FUN_ffffff80085f5208(lVar3,0x429,0x15,&local_18);
  }
  else {
    local_18 = (undefined2)*(undefined4 *)(lVar4 + 0x14);
    local_12 = local_12 & 0xffffff00;
    uStack_16 = (undefined2)*(undefined4 *)(lVar4 + 0x16);
    uStack_14 = (undefined2)((uint)*(undefined4 *)(lVar4 + 0x16) >> 0x10);
    FUN_ffffff80085f5208(lVar3,0x409,7,&local_18);
  }
  *(undefined1 *)(lVar5 + 0x12) = 7;
  FUN_ffffff80084c63a8(lVar5);
  return 0;
}

