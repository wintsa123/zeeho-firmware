// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80084e4d60
// address: 0xffffff80084e4d60
// body: available
// range: 0xffffff80084e4d60-0xffffff80084e4e83 inclusive
// range: 0xffffff80084e4e88-0xffffff80084e4e93 inclusive
// range: 0xffffff80084e4e98-0xffffff80084e4eb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80084e4d60(long param_1,uint param_2)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  
  FUN_ffffff8008014090();
  uVar6 = *(uint *)(param_1 + 0x230);
  iVar3 = FUN_ffffff80084f3220();
  if (iVar3 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_core_dev_c_ffffff80087e3980,0x1949);
    FUN_ffffff8008271810();
  }
  uVar1 = uVar6 ^ param_2;
  *(uint *)(param_1 + 0x230) = *(uint *)(param_1 + 0x230) & 0x70f5b | param_2 & 0xf0a4;
  if (((uVar1 >> 0xc & 1) != 0) &&
     (pcVar7 = *(code **)(*(long *)(param_1 + 0x210) + 0x38), pcVar7 != (code *)0x0)) {
    (*pcVar7)(param_1,0x1000);
  }
  uVar4 = 0;
  FUN_ffffff80084e49d8(param_1);
  if ((uVar1 & 1) != 0) {
    if ((uVar6 & 1) == 0) {
      pcVar7 = FUN_ffffff80084e4a18;
    }
    else {
      pcVar7 = FUN_ffffff80084db048;
    }
    uVar4 = (*pcVar7)(param_1);
  }
  uVar2 = *(ushort *)(param_1 + 0x238);
  uVar6 = uVar2 ^ param_2;
  if ((uVar6 >> 8 & 1) != 0) {
    *(ushort *)(param_1 + 0x238) = uVar2 ^ 0x100;
    iVar3 = *(int *)(param_1 + 0x230);
    iVar5 = FUN_ffffff80084e4828(param_1,-(uint)((param_2 & 0x100) == 0) | 1,0);
    if ((-1 < iVar5) && (iVar3 != *(int *)(param_1 + 0x230))) {
      FUN_ffffff80084e49d8(param_1);
    }
    uVar2 = *(ushort *)(param_1 + 0x238);
    uVar6 = uVar2 ^ param_2;
  }
  if ((uVar6 >> 9 & 1) != 0) {
    *(ushort *)(param_1 + 0x238) = uVar2 ^ 0x200;
    FUN_ffffff80084e4c28(param_1,-(uint)((param_2 & 0x200) == 0) | 1,0);
  }
  return uVar4;
}

