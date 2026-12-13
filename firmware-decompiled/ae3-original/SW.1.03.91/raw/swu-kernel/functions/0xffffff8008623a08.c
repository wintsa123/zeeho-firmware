// 功能：功能未能确认；可见返回表达式 param_3 + 0xd。
// rea decompile_all
// name: FUN_ffffff8008623a08
// address: 0xffffff8008623a08
// body: available
// range: 0xffffff8008623a08-0xffffff8008623b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_ffffff8008623a08(long param_1,long param_2,byte param_3)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined1 uStack_9;
  
  FUN_ffffff8008014090();
  lVar4 = FUN_ffffff8008270990(param_1 + 0x6b);
  if (lVar4 - 1U < 10) {
    cVar1 = (char)lVar4 + '\x01';
    uVar2 = param_3 + 2;
    *(char *)(param_2 + (ulong)param_3) = (char)lVar4 + '\x02';
    *(undefined1 *)(param_2 + (ulong)(ushort)(param_3 + 1)) = 9;
    FUN_ffffff8008270300(param_2 + (ulong)uVar2,param_1 + 0x6b,cVar1);
    return (char)uVar2 + cVar1;
  }
  lVar5 = FUN_ffffff8008270990(param_1 + 0x163);
  if (lVar5 != 0) {
    cVar1 = (char)lVar5 + '\x01';
    uVar2 = param_3 + 2;
    *(char *)(param_2 + (ulong)param_3) = (char)lVar5 + '\x02';
    *(undefined1 *)(param_2 + (ulong)(ushort)(param_3 + 1)) = 8;
    FUN_ffffff8008270300(param_2 + (ulong)uVar2,param_1 + 0x163,cVar1);
    return (char)uVar2 + cVar1;
  }
  if (lVar4 == 0) {
    return param_3;
  }
  uVar3 = *(undefined2 *)(param_1 + 0x73);
  uVar7 = *(undefined8 *)(param_1 + 0x6b);
  uVar6 = (ulong)(ushort)(param_3 + 2);
  uStack_9 = (undefined1)((ulong)uVar7 >> 0x38);
  *(undefined1 *)(param_2 + (ulong)param_3) = 0xc;
  *(undefined1 *)(param_2 + (ulong)(ushort)(param_3 + 1)) = 8;
  *(undefined8 *)(param_2 + uVar6) = uVar7;
  *(uint *)(param_2 + uVar6 + 7) = (uint)CONCAT21(uVar3,uStack_9);
  return param_3 + 0xd;
}

