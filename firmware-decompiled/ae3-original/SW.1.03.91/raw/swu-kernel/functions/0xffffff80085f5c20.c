// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x36 处的操作。
// rea decompile_all
// name: FUN_ffffff80085f5c20
// address: 0xffffff80085f5c20
// body: available
// range: 0xffffff80085f5c20-0xffffff80085f5d0b inclusive
// range: 0xffffff80085f5d10-0xffffff80085f5d53 inclusive
// range: 0xffffff80085f5d58-0xffffff80085f5d7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085f5c20(long param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_10;
  undefined4 local_8;
  undefined1 local_4;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + 0x540);
  *(undefined1 *)(param_1 + 0x36) = 0;
  *(undefined2 *)(param_1 + 0x32) = 5;
  *(undefined1 *)(param_1 + 0x37) = 1;
  *(char *)(param_1 + 0x38) = *(char *)(param_1 + 0x38) + '\x01';
  *(undefined2 *)(param_1 + 0x56) = *(undefined2 *)(lVar6 + 0x31c);
  local_4 = 0;
  local_10._0_6_ = CONCAT42(*(undefined4 *)(param_1 + 0x16),(short)*(undefined4 *)(param_1 + 0x14));
  local_10 = (ulong)(uint6)local_10;
  local_8 = 2;
  lVar5 = FUN_ffffff80085f1e70(lVar6,param_1 + 0x14);
  if (lVar5 != 0) {
    if ((long)(DAT_ffffff80089b6a80 - (ulong)*(uint *)(lVar5 + 0x24)) < 0x3a99) {
      uVar4 = *(undefined2 *)(lVar5 + 0x34);
      uVar2 = *(undefined1 *)(lVar5 + 0x2e);
      uVar3 = *(undefined1 *)(lVar5 + 0x30);
      *(undefined2 *)(param_1 + 0x39) = *(undefined2 *)(lVar5 + 0x31);
      local_8._0_2_ = CONCAT11(uVar3,uVar2);
      local_8 = CONCAT22(uVar4,(undefined2)local_8) | 0x80000000;
      *(undefined1 *)(param_1 + 0x3b) = *(undefined1 *)(lVar5 + 0x33);
      cVar1 = *(char *)(lVar5 + 0x37);
    }
    else {
      *(undefined2 *)(param_1 + 0x39) = *(undefined2 *)(lVar5 + 0x31);
      *(undefined1 *)(param_1 + 0x3b) = *(undefined1 *)(lVar5 + 0x33);
      cVar1 = *(char *)(lVar5 + 0x37);
    }
    if (cVar1 != '\0') {
      FUN_ffffff800826f480(7,param_1 + 0xa0);
    }
  }
  local_10 = CONCAT26(*(undefined2 *)(param_1 + 0x54),(uint6)local_10);
  if (((*(byte *)(lVar6 + 0x266) >> 5 & 1) == 0) || ((*(ushort *)(lVar6 + 0x31e) & 1) != 0)) {
    local_4 = 0;
    FUN_ffffff80085f5208(lVar6,0x405,0xd,&local_10);
    return;
  }
  local_4 = 1;
  FUN_ffffff80085f5208(lVar6,0x405,0xd,&local_10);
  return;
}

