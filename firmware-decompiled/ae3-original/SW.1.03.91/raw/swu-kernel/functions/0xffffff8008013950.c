// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008013950
// address: 0xffffff8008013950
// body: available
// range: 0xffffff8008013950-0xffffff8008013a83 inclusive
// range: 0xffffff8008013a88-0xffffff8008013ac7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008013950(undefined4 param_1,long param_2,undefined8 param_3,long param_4)

{
  undefined4 *puVar1;
  ulong uVar2;
  undefined4 *puVar3;
  ulong uVar4;
  long lVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  
  FUN_ffffff8008014090();
  uVar9 = FUN_ffffff8008012c98(*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_4 + 0x68),0x370);
  if (uVar9 == 0) {
    return 1;
  }
  puVar1 = (undefined4 *)(uVar9 + 0x80);
  uVar7 = FUN_ffffff8008012e18(uVar9,param_2 + 0x20);
  lVar5 = sp_el0;
  bVar6 = (undefined4 *)0xfffffffffffffffb < puVar1;
  uVar2 = uVar9 + 0x84;
  uVar4 = 0;
  if (!bVar6 || uVar2 == 0) {
    uVar4 = *(ulong *)(lVar5 + 8);
  }
  if (bVar6) {
    uVar2 = 0xffffffffffffffff;
  }
  uVar10 = 0xfffffff2;
  if (!CARRY8(uVar2,~uVar4) && !CARRY8(uVar2 + ~uVar4,(ulong)bVar6) || uVar2 == uVar4 + !bVar6) {
    puVar3 = puVar1;
    if (((ulong)puVar1 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (undefined4 *)0x0;
    }
    *puVar3 = 0;
    uVar10 = uVar7;
  }
  lVar5 = sp_el0;
  puVar3 = (undefined4 *)(uVar9 + 0x84);
  bVar6 = (undefined4 *)0xfffffffffffffffb < puVar3;
  uVar2 = uVar9 + 0x88;
  uVar4 = 0;
  if (!bVar6 || uVar2 == 0) {
    uVar4 = *(ulong *)(lVar5 + 8);
  }
  if (bVar6) {
    uVar2 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar2,~uVar4) || CARRY8(uVar2 + ~uVar4,(ulong)bVar6)) && uVar2 != uVar4 + !bVar6) {
    uVar10 = 0xfffffff2;
  }
  else {
    if (((ulong)puVar3 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (undefined4 *)0x0;
    }
    *puVar3 = 0;
  }
  uVar8 = FUN_ffffff8008033a40(uVar9 + 0x88,*(undefined8 *)(param_4 + 0x68));
  uVar7 = FUN_ffffff8008012220(puVar1,param_4,param_3);
  uVar7 = uVar10 | uVar8 | uVar7;
  if (uVar7 == 0) {
    FUN_ffffff8008012d48(param_4,param_2,uVar9,param_1);
    *(ulong *)(param_4 + 8) = uVar9 & 0xffffffff;
    *(ulong *)(param_4 + 0x10) = (ulong)puVar1 & 0xffffffff;
  }
  return uVar7;
}

