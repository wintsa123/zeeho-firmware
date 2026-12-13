// 功能：功能未能确认；函数体调用了 FUN_ffffff800854b390、FUN_ffffff800853feb0。
// rea decompile_all
// name: FUN_ffffff8008544d70
// address: 0xffffff8008544d70
// body: available
// range: 0xffffff8008544d70-0xffffff8008544eeb inclusive
// range: 0xffffff8008544ef0-0xffffff8008544efb inclusive
// range: 0xffffff8008544f00-0xffffff8008544f0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008544d70(long param_1)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  FUN_ffffff8008014090();
  bVar2 = *(byte *)(param_1 + 0x148);
  if ((bVar2 >> 5 & 1) == 0) {
    uVar3 = *(ushort *)(param_1 + 0x588);
    iVar8 = FUN_ffffff800854b390(uVar3);
    iVar8 = ((uint)uVar3 * 2 + 0x720) * iVar8;
    iVar1 = iVar8 * 4;
    if (DAT_ffffff80089c2c18 == 0) {
      iVar1 = iVar8;
    }
    if (*(int *)(param_1 + 0xec) < iVar1) {
      bVar2 = *(byte *)(param_1 + 0x148);
      iVar8 = DAT_ffffff80089c2bb8;
      if (iVar1 < DAT_ffffff80089c2bb8) {
        iVar8 = iVar1;
      }
      *(int *)(param_1 + 0xec) = iVar8;
    }
    else {
      bVar2 = *(byte *)(param_1 + 0x148);
    }
  }
  if ((bVar2 >> 4 & 1) == 0) {
    FUN_ffffff800853feb0(param_1);
  }
  uVar7 = DAT_ffffff80089c2bf8;
  uVar5 = DAT_ffffff80089b6a80;
  *(undefined4 *)(param_1 + 0x714) = *(undefined4 *)(param_1 + 0x648);
  *(undefined4 *)(param_1 + 0x718) = *(undefined4 *)(param_1 + 0x4e4);
  *(int *)(param_1 + 0x71c) = (int)uVar5;
  uVar6 = DAT_ffffff80089c2c1c;
  iVar1 = *(int *)(param_1 + 0xec);
  if ((int)uVar7 < 1) {
    uVar7 = iVar1 >> (-uVar7 & 0x1f);
  }
  else {
    uVar7 = iVar1 - (iVar1 >> (uVar7 & 0x1f));
  }
  uVar9 = *(uint *)(param_1 + 0x570);
  if (uVar9 < uVar7) {
    if (DAT_ffffff80089c2c1c == 0) goto LAB_ffffff8008544e28;
    uVar10 = (uint)*(ushort *)(param_1 + 0x588);
LAB_ffffff8008544e5c:
    uVar11 = uVar10 << 1;
    if (uVar9 <= uVar11) goto LAB_ffffff8008544e28;
  }
  else {
    *(uint *)(param_1 + 0x570) = uVar7;
    uVar9 = uVar7;
    if (uVar6 == 0) goto LAB_ffffff8008544e28;
    uVar3 = *(ushort *)(param_1 + 0x588);
    uVar10 = (uint)uVar3;
    uVar4 = (uint)uVar3 * 4;
    if ((int)uVar7 <= (int)uVar4) goto LAB_ffffff8008544e5c;
    uVar11 = (uint)uVar3 << 1;
    uVar9 = uVar7 - ((int)uVar7 >> (uVar6 & 0x1f));
    if ((int)uVar9 < (int)uVar4) {
      uVar9 = uVar4;
    }
    *(uint *)(param_1 + 0x570) = uVar9;
    if (uVar9 <= uVar11) goto LAB_ffffff8008544e28;
  }
  if (uVar7 < uVar10 + uVar9) {
    uVar9 = uVar7 - uVar10;
    if ((int)(uVar7 - uVar10) < (int)uVar11) {
      uVar9 = uVar11;
    }
    *(uint *)(param_1 + 0x570) = uVar9;
  }
LAB_ffffff8008544e28:
  uVar7 = *(uint *)(param_1 + 0x574);
  if (uVar9 < *(uint *)(param_1 + 0x574)) {
    uVar7 = uVar9;
  }
  *(int *)(param_1 + 0x614) = (int)DAT_ffffff80089b6a80;
  *(uint *)(param_1 + 0x574) = uVar7;
  return;
}

