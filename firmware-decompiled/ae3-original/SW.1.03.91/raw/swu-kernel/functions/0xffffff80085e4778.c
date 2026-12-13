// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80085e4778
// address: 0xffffff80085e4778
// body: available
// range: 0xffffff80085e4778-0xffffff80085e48fb inclusive
// range: 0xffffff80085e4900-0xffffff80085e492b inclusive
// range: 0xffffff80085e4930-0xffffff80085e493b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085e4778(long *param_1,long param_2,uint param_3)

{
  int iVar1;
  ulong uVar2;
  undefined4 *puVar3;
  short sVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined4 local_10 [2];
  undefined4 uStack_8;
  
  FUN_ffffff8008014090();
  uVar6 = *(ulong *)(*param_1 + (ulong)*(ushort *)((long)param_1 + 0x12) * 8);
  if (*(int *)(uVar6 + 8) != 0) {
    return;
  }
  if ((param_3 >> 5 & 1) == 0) {
    iVar1 = (int)param_1[0xb];
    while (iVar1 != 0) {
      Yield();
      iVar1 = (int)param_1[0xb];
    }
  }
  if (*(int *)(param_2 + 0x2b4) == 0) {
    puVar3 = (undefined4 *)param_1[8];
    param_3 = param_3 | 1;
    *puVar3 = 0;
    iVar1 = *(int *)(uVar6 + 0xc);
  }
  else {
    puVar3 = (undefined4 *)param_1[8];
    param_3 = param_3 | 5;
    *puVar3 = 0;
    iVar1 = *(int *)(uVar6 + 0xc);
  }
  if (iVar1 == 0) {
    FUN_ffffff800809a750(local_10);
    *(undefined4 *)(uVar6 + 0x28) = local_10[0];
    *(undefined4 *)(uVar6 + 0x2c) = uStack_8;
  }
  else {
    *(undefined4 *)(uVar6 + 0x28) = puVar3[1];
    *(undefined4 *)(uVar6 + 0x2c) = puVar3[2];
  }
  DataMemoryBarrier(2,2);
  uVar5 = param_1[4] + 0xfffU & 0xfffffffffffff000;
  uVar7 = uVar6;
  while (uVar7 = uVar7 + 0x1000, uVar7 < uVar5) {
    while (uVar2 = uVar7 >> 0xc, 0x3eb7feffff < uVar7 + 0x7ff8000000) {
      uVar7 = uVar7 + 0x1000;
      FUN_ffffff800801a8c8((uVar2 & 0x3ffffff) << 6 | 0xffffffbf00000000);
      if (uVar5 <= uVar7) goto LAB_ffffff80085e4874;
    }
    FUN_ffffff800813e5e0(uVar7);
    FUN_ffffff800801a8c8();
  }
LAB_ffffff80085e4874:
  DataMemoryBarrier(2,2);
  *(uint *)(uVar6 + 8) = param_3;
  if (uVar6 + 0x7ff8000000 < 0x3eb7ff0000) {
    uVar6 = FUN_ffffff800813e5e0(uVar6);
  }
  else {
    uVar6 = (uVar6 >> 0xc & 0x3ffffff) << 6 | 0xffffffbf00000000;
  }
  FUN_ffffff800801a8c8(uVar6);
  DataMemoryBarrier(2,2);
  (**(code **)(param_2 + 0x268))(param_2);
  sVar4 = 0;
  if ((uint)*(ushort *)((long)param_1 + 0x12) < (int)param_1[6] - 1U) {
    sVar4 = *(ushort *)((long)param_1 + 0x12) + 1;
  }
  *(short *)((long)param_1 + 0x12) = sVar4;
  return;
}

