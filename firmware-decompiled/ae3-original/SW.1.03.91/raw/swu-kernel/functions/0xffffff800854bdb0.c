// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x441 处的操作。
// rea decompile_all
// name: FUN_ffffff800854bdb0
// address: 0xffffff800854bdb0
// body: available
// range: 0xffffff800854bdb0-0xffffff800854be5b inclusive
// range: 0xffffff800854be60-0xffffff800854bebb inclusive
// range: 0xffffff800854bec0-0xffffff800854bee3 inclusive
// range: 0xffffff800854bee8-0xffffff800854bf1b inclusive
// range: 0xffffff800854bf20-0xffffff800854bf37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff800854bdb0(long param_1)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  FUN_ffffff8008014090();
  iVar1 = *(int *)(param_1 + 0xec);
  uVar8 = (uint)*(ushort *)(param_1 + 0x456);
  iVar4 = iVar1 - *(int *)(param_1 + 0xc0);
  if ((int)DAT_ffffff80089c2bf8 < 1) {
    uVar5 = iVar1 >> (-DAT_ffffff80089c2bf8 & 0x1f);
    uVar6 = iVar4 >> (-DAT_ffffff80089c2bf8 & 0x1f);
    uVar7 = *(uint *)(param_1 + 0x570);
    if ((int)uVar5 < (int)*(uint *)(param_1 + 0x570)) {
      uVar7 = uVar5;
    }
    if ((int)uVar8 <= (int)uVar7) goto LAB_ffffff800854be0c;
  }
  else {
    uVar5 = iVar1 - (iVar1 >> (DAT_ffffff80089c2bf8 & 0x1f));
    uVar6 = iVar4 - (iVar4 >> (DAT_ffffff80089c2bf8 & 0x1f));
    uVar7 = *(uint *)(param_1 + 0x570);
    if ((int)uVar5 < (int)*(uint *)(param_1 + 0x570)) {
      uVar7 = uVar5;
    }
    if ((int)(uint)*(ushort *)(param_1 + 0x456) <= (int)uVar7) goto LAB_ffffff800854be0c;
  }
  uVar8 = uVar7;
  if ((int)uVar7 < 1) {
    return 0;
  }
LAB_ffffff800854be0c:
  if ((int)uVar6 < (int)uVar7 >> 1) {
    *(undefined1 *)(param_1 + 0x441) = 0;
    if (DAT_ffffff80089c2bc4 != 0) {
      uVar3 = (uint)*(ushort *)(param_1 + 0x588) * 4;
      if (*(uint *)(param_1 + 0x574) < uVar3) {
        uVar3 = *(uint *)(param_1 + 0x574);
      }
      *(uint *)(param_1 + 0x574) = uVar3;
    }
    bVar2 = *(byte *)(param_1 + 0x5f5);
    uVar6 = uVar6 & -1 << (ulong)(bVar2 >> 4);
    if ((int)uVar6 < (int)uVar5 >> 4 || (int)uVar6 < (int)uVar8) {
      return 0;
    }
  }
  else {
    bVar2 = *(byte *)(param_1 + 0x5f5);
  }
  uVar5 = *(uint *)(param_1 + 0x648);
  if (*(uint *)(param_1 + 0x574) < uVar6) {
    uVar6 = *(uint *)(param_1 + 0x574);
  }
  if ((bVar2 & 0xf0) == 0) {
    if ((int)uVar5 <= (int)(uVar6 - uVar8) || (int)uVar6 < (int)uVar5) {
      iVar1 = 0;
      if (uVar8 != 0) {
        iVar1 = (int)uVar6 / (int)uVar8;
      }
      return uVar8 * iVar1;
    }
    if ((uVar8 == uVar7) && ((int)(((int)uVar7 >> 1) + uVar5) < (int)uVar6)) {
      uVar5 = uVar6;
    }
  }
  else {
    bVar2 = bVar2 >> 4;
    uVar5 = ((int)uVar6 >> (uint)bVar2) << (ulong)bVar2;
    if (uVar6 != uVar5) {
      uVar5 = ((int)uVar6 >> (uint)bVar2) + 1 << (ulong)bVar2;
    }
  }
  return uVar5;
}

