// 功能：功能未能确认；可见将 0x400 写入 param_1 偏移 0xb0 处的操作。
// rea decompile_all
// name: FUN_ffffff800857c520
// address: 0xffffff800857c520
// body: available
// range: 0xffffff800857c520-0xffffff800857c65b inclusive
// range: 0xffffff800857c660-0xffffff800857c69b inclusive
// range: 0xffffff800857c6a0-0xffffff800857c6c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff800857c520(long param_1,uint param_2,short param_3,byte param_4,undefined1 param_5)

{
  undefined2 uVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  
  FUN_ffffff8008014090();
  uVar2 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
  if ((uVar2 < param_2) &&
     ((*(uint *)(param_1 + 0x78) < param_2 ||
      (lVar4 = FUN_ffffff80084cd3d0(param_1,param_2 - uVar2), lVar4 == 0)))) {
    return 0xfffffff4;
  }
  FUN_ffffff80084cbef0(param_1,param_2);
  if (param_4 < (param_3 == 0x5865)) {
    uVar2 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
    if (uVar2 < 0xe) {
      if (*(uint *)(param_1 + 0x78) < 0xe) {
        return 0xfffffff4;
      }
      lVar4 = FUN_ffffff80084cd3d0(param_1,0xe - uVar2);
      if (lVar4 == 0) {
        return 0xfffffff4;
      }
    }
    uVar1 = *(undefined2 *)(*(long *)(param_1 + 200) + 0xc);
    if ((byte)uVar1 < 6) {
      *(undefined2 *)(param_1 + 0xb0) = 0x400;
    }
    else {
      *(undefined2 *)(param_1 + 0xb0) = uVar1;
    }
  }
  else {
    *(short *)(param_1 + 0xb0) = param_3;
  }
  if ((*(byte *)(param_1 + 0x89) >> 3 & 1) == 0) {
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) & 0xe7;
  }
  *(undefined2 *)(param_1 + 0x9e) = 0;
  *(undefined2 *)(param_1 + 0x84) = 0;
  FUN_ffffff80084cb238(param_1,param_5);
  lVar4 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc);
  if (*(short *)(lVar4 + 2) != 0) {
    if (((*(byte *)(param_1 + 0x86) & 1) != 0) && ((*(uint *)(lVar4 + 0x20) & 0xffff) != 1)) {
      uVar3 = FUN_ffffff80084ccbc8(param_1,0,0,0x2080020);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      lVar4 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc);
    }
    *(ushort *)(lVar4 + 6) = *(ushort *)(lVar4 + 6) & 0xe07f;
  }
  *(byte *)(param_1 + 0x8a) = *(byte *)(param_1 + 0x8a) & 0xfe;
  return 0;
}

