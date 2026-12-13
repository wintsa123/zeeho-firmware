// 功能：功能未能确认；检查 uVar3 与掩码 0x10000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800814d840
// address: 0xffffff800814d840
// body: available
// range: 0xffffff800814d840-0xffffff800814d97b inclusive
// range: 0xffffff800814d980-0xffffff800814d98b inclusive
// range: 0xffffff800814d990-0xffffff800814d9e3 inclusive
// range: 0xffffff800814d9e8-0xffffff800814da1b inclusive
// range: 0xffffff800814da20-0xffffff800814da4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800814d840(long param_1,undefined8 *param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  FUN_ffffff8008014090();
  uVar3 = ((ulong)param_2 & 0xffffffff) << 6 | 0xffffffc000000000;
  if (((uint)*(undefined8 *)(param_1 + 8) >> 0x10 & 1) != 0) {
    FUN_ffffff800814d790(param_1,param_3);
  }
  FUN_ffffff80080fcfec
            (&DAT_ffffff8008796b90,param_2,*(ushort *)((long)param_2 + 0x1a) & 0x7fff,
             *(undefined2 *)(param_2 + 3),param_2[2],*param_2);
  FUN_ffffff80080fcfec
            (&DAT_ffffff8008796c38,param_3,param_3 - uVar3,
             *(undefined8 *)(param_3 + (long)*(int *)(param_1 + 0x20)));
  if (((uint)*(undefined8 *)(param_1 + 8) >> 10 & 1) == 0) {
    if (uVar3 + 0x10 < param_3) {
      FUN_ffffff800828a0a8
                (&DAT_ffffff8008796c78,s_Bytes_b4_ffffff8008796c80,1,0x10,1,param_3 - 0x10,0x10,1);
    }
  }
  else {
    FUN_ffffff800828a0a8
              (&DAT_ffffff8008796c78,s_Redzone_ffffff8008796c68,1,0x10,1,
               param_3 - (long)*(int *)(param_1 + 0x78),*(int *)(param_1 + 0x78),1);
  }
  uVar3 = (ulong)*(int *)(param_1 + 0x1c);
  if (0x1000 < uVar3) {
    uVar3 = 0x1000;
  }
  FUN_ffffff800828a0a8(&DAT_ffffff8008796c78,s_Object_ffffff8008796c90,1,0x10,1,param_3,uVar3,1);
  uVar3 = *(ulong *)(param_1 + 8);
  if (((uint)uVar3 >> 10 & 1) != 0) {
    FUN_ffffff800828a0a8
              (&DAT_ffffff8008796c78,s_Redzone_ffffff8008796c68,1,0x10,1,
               param_3 + (long)*(int *)(param_1 + 0x1c),
               *(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x1c),1);
    uVar3 = *(ulong *)(param_1 + 8);
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    uVar2 = *(uint *)(param_1 + 0x50);
  }
  else {
    uVar2 = *(int *)(param_1 + 0x20) + 8;
  }
  uVar1 = uVar2 + 0x130;
  if ((uVar3 & 0x10000) == 0) {
    uVar1 = uVar2;
  }
  uVar2 = *(uint *)(param_1 + 0x18);
  if ((uVar3 & 0x400) != 0) {
    uVar2 = uVar2 - *(int *)(param_1 + 0x78);
  }
  if (uVar1 != uVar2) {
    FUN_ffffff800828a0a8
              (&DAT_ffffff8008796c78,s_Padding_ffffff8008796c98,1,0x10,1,param_3 + uVar1,
               uVar2 - uVar1,1);
  }
  FUN_ffffff8008271810();
  return;
}

