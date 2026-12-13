// 功能：功能未能确认；函数体调用了 FUN_ffffff80082890c0、FUN_ffffff80083592f0。
// rea decompile_all
// name: FUN_ffffff80084d68c8
// address: 0xffffff80084d68c8
// body: available
// range: 0xffffff80084d68c8-0xffffff80084d69b3 inclusive
// range: 0xffffff80084d69c4-0xffffff80084d69e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80084d68c8(undefined8 *param_1,long param_2,undefined2 param_3,undefined2 param_4)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  int *piVar7;
  undefined8 local_50;
  undefined8 uStack_48;
  int local_40 [4];
  int local_30;
  int local_2c [11];
  
  FUN_ffffff8008014090();
  cVar3 = FUN_ffffff80082890c0(0xffffff8008ad6300,local_40);
  if (cVar3 != '\0') {
    FUN_ffffff80083592f0(0xffffff8008ad6380,0x40);
    FUN_ffffff8008289128(0xffffff8008ad6300,&DAT_ffffff8008a6bc00,local_40);
  }
  lVar6 = 0;
  local_50 = *param_1;
  uStack_48 = param_1[1];
  lVar4 = -0x7ff7529c80;
  do {
    *(int *)((long)local_40 + lVar6) = *(int *)(lVar6 + -0x7ff7529c80) + *(int *)(param_2 + lVar6);
    lVar6 = lVar6 + 4;
  } while (lVar6 != 0x10);
  local_30 = CONCAT22(param_3,param_4) + _DAT_ffffff8008ad6390;
  piVar7 = local_40;
  do {
    piVar1 = (int *)(lVar4 + 0x14);
    lVar4 = lVar4 + 4;
    piVar7[5] = *piVar1;
    piVar7 = piVar7 + 1;
  } while (lVar4 != -0x7ff7529c54);
  FUN_ffffff800867b998(&local_50,local_40);
  iVar2 = (int)local_50;
  uVar5 = FUN_ffffff8008099c60(0);
  return iVar2 + (int)(uVar5 >> 6);
}

