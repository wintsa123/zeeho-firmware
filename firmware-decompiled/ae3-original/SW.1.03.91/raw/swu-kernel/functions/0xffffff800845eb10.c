// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 0x14c 处的操作。
// rea decompile_all
// name: FUN_ffffff800845eb10
// address: 0xffffff800845eb10
// body: available
// range: 0xffffff800845eb10-0xffffff800845eb83 inclusive
// range: 0xffffff800845eb88-0xffffff800845ec23 inclusive
// range: 0xffffff800845ec28-0xffffff800845ed23 inclusive
// range: 0xffffff800845ed28-0xffffff800845ed2f inclusive
// range: 0xffffff800845edd0-0xffffff800845eeaf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff800845eb10(long param_1,long param_2)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  *(undefined8 *)(param_2 + 0x28) = *(undefined8 *)(param_1 + 0x28);
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 0x30);
  if (*(uint *)(param_2 + 0x38) < *(uint *)(param_2 + 0x34)) {
    return 0xffffffea;
  }
  uVar4 = (**(code **)(_DAT_ffffff8008ad2908 + 0x28))(param_2);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  FUN_ffffff8008045050(&DAT_ffffff8008a643f0,0,param_2);
  uVar4 = (**(code **)(_DAT_ffffff8008ad2908 + 0x28))(param_2);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  FUN_ffffff8008045050(&DAT_ffffff8008a643f0,1,param_2);
  uVar3 = *(uint *)(param_1 + 0x38);
  iVar2 = FUN_ffffff80082858d0(param_1,4,0);
  if ((iVar2 < DAT_ffffff80089bda00) &&
     (uVar4 = *(ulong *)(&DAT_ffffff8008982498 + (&DAT_ffffff80089be8c8)[iVar2]), uVar4 != 0)) {
    iVar2 = -1;
    uVar1 = 0;
    if (uVar4 != 0) {
      uVar1 = ((ulong)uVar3 << 10) / uVar4;
    }
    while (iVar2 = FUN_ffffff80082858d0(param_1,4,(long)(iVar2 + 1)), iVar2 < DAT_ffffff80089bda00)
    {
      *(ulong *)(&DAT_ffffff80089824a0 + (&DAT_ffffff80089be8c8)[iVar2]) = uVar1;
    }
  }
  uVar3 = *(uint *)(param_1 + 0x34);
  iVar2 = FUN_ffffff80082858d0(param_1,4,0);
  if ((iVar2 < DAT_ffffff80089bda00) &&
     (uVar4 = *(ulong *)(&DAT_ffffff8008982498 + (&DAT_ffffff80089be8c8)[iVar2]), uVar4 != 0)) {
    iVar2 = -1;
    uVar1 = 0;
    if (uVar4 != 0) {
      uVar1 = ((ulong)uVar3 << 10) / uVar4;
    }
    while (iVar2 = FUN_ffffff80082858d0(param_1,4,(long)(iVar2 + 1)), iVar2 < DAT_ffffff80089bda00)
    {
      *(ulong *)(&DAT_ffffff80089824a8 + (&DAT_ffffff80089be8c8)[iVar2]) = uVar1;
    }
  }
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  lVar5 = _DAT_ffffff8008ad2908;
  *(undefined4 *)(param_1 + 0x14c) = 0xffffffff;
  if (*(long *)(lVar5 + 0x30) != 0) {
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
    uVar4 = (**(code **)(lVar5 + 0x30))(param_2);
    return uVar4;
  }
  lVar5 = *(long *)(param_1 + 0x50);
  if (*(long *)(param_2 + 0x50) == lVar5) {
    if (DAT_ffffff8008ad2a10 == '\0') {
      FUN_ffffff800845d560(param_1);
      return 0;
    }
  }
  else {
    if (lVar5 != 0) {
      if (DAT_ffffff8008ad2a10 == '\0') {
        FUN_ffffff800845d3f8(param_1);
      }
      FUN_ffffff800845de50(param_1);
      *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + 0x50);
      uVar3 = FUN_ffffff800845ea30(param_1);
      if (uVar3 == 0) {
        uVar3 = FUN_ffffff800845d920(param_1);
        if (uVar3 == 0) {
          return 0;
        }
        FUN_ffffff800845de50(param_1);
      }
      *(long *)(param_1 + 0x50) = lVar5;
      iVar2 = FUN_ffffff800845ea30(param_1);
      if (iVar2 == 0) {
        FUN_ffffff800845d920(param_1);
        return (ulong)uVar3;
      }
      *(undefined8 *)(param_1 + 0x50) = 0;
      return (ulong)uVar3;
    }
    *(long *)(param_1 + 0x50) = *(long *)(param_2 + 0x50);
    uVar4 = FUN_ffffff800845ea30(param_1);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    uVar3 = FUN_ffffff800845d920(param_1);
    if (uVar3 != 0) {
      FUN_ffffff800845de50(param_1);
      return (ulong)uVar3;
    }
  }
  return 0;
}

