// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800857ffb8
// address: 0xffffff800857ffb8
// body: available
// range: 0xffffff800857ffb8-0xffffff80085800fb inclusive
// range: 0xffffff8008580100-0xffffff800858010b inclusive
// range: 0xffffff8008580110-0xffffff800858011b inclusive
// range: 0xffffff8008580120-0xffffff800858012b inclusive
// range: 0xffffff8008580130-0xffffff800858013f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800857ffb8
              (long param_1,int param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint local_48;
  uint local_44;
  undefined8 local_40;
  uint *local_38;
  undefined4 local_30;
  uint uStack_2c;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined *puStack_8;
  
  FUN_ffffff8008014090();
  uStack_28 = 0;
  puVar2 = *(uint **)(param_1 + 8);
  local_40 = 0;
  local_38 = &local_48;
  local_20 = 0;
  uStack_18 = 0;
  _local_30 = CONCAT44((uint)*(ushort *)(param_1 + 0x14),8);
  local_10 = 0xffffff8008ada3a8;
  puStack_8 = &DAT_ffffff8008a73a88;
  do {
    while ((puVar2[-2] & 1) != 0) {
      Yield();
    }
    DataMemoryBarrier(2,1);
    DataMemoryBarrier(2,1);
  } while (puVar2[-2] != puVar2[-2]);
  local_48 = *puVar2;
  if (*puVar2 == 0xffffffff) {
    local_48 = DAT_ffffff80089cda9c;
  }
  local_44 = puVar2[1];
  if (puVar2[1] == 0xffffffff) {
    local_44 = DAT_ffffff80089cda9c;
  }
  iVar1 = FUN_ffffff800802a498(&local_40,param_2,param_3,param_4,param_5);
  if (param_2 != 0 && iVar1 == 0) {
    if (local_48 == 0xffffffff || local_44 == 0xffffffff) {
      iVar1 = -0x16;
    }
    else {
      uVar4 = local_48;
      uVar3 = local_44;
      if (local_44 < local_48) {
        uVar3 = 0;
        uVar4 = 1;
      }
      puVar2 = *(uint **)(param_1 + 8);
      FUN_ffffff8008683b40(puVar2 + -1);
      puVar2[-2] = puVar2[-2] + 1;
      DataMemoryBarrier(2,2);
      *puVar2 = uVar4;
      puVar2[1] = uVar3;
      DataMemoryBarrier(2,2);
      puVar2[-2] = puVar2[-2] + 1;
      FUN_ffffff8008683fb8(puVar2 + -1);
      iVar1 = 0;
    }
  }
  return iVar1;
}

