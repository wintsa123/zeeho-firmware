// 功能：功能未能确认；检查条件 *param_3 == 1。
// rea decompile_all
// name: FUN_ffffff80083c8ce8
// address: 0xffffff80083c8ce8
// body: available
// range: 0xffffff80083c8ce8-0xffffff80083c8de3 inclusive
// range: 0xffffff80083c8de8-0xffffff80083c8e0b inclusive
// range: 0xffffff80083c8e10-0xffffff80083c8e23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083c8ce8(long param_1,ulong param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  
  FUN_ffffff8008014090();
  uVar3 = *(ulong *)(param_1 + 8);
  if ((uVar3 <= param_2) ||
     ((*(long *)(param_3 + 0xc) != 0 && (uVar3 < param_2 + *(long *)(param_3 + 2))))) {
    return -0x16;
  }
  if (*(long *)(param_3 + 0xe) != 0) {
    if (*param_3 == 1) {
      iVar6 = *(int *)(param_1 + 0x20);
    }
    else {
      iVar6 = *(int *)(param_1 + 0x1c);
    }
    uVar1 = *(uint *)(param_1 + 0x28);
    if (uVar1 == 0) {
      uVar5 = (ulong)*(uint *)(param_1 + 0x14);
      uVar4 = 0;
      if (uVar5 != 0) {
        uVar4 = uVar3 / uVar5;
      }
      uVar3 = 0;
      if (uVar5 != 0) {
        uVar3 = param_2 / uVar5;
      }
    }
    else {
      uVar4 = uVar3 >> ((ulong)uVar1 & 0x3f);
      uVar3 = param_2 >> ((ulong)uVar1 & 0x3f);
    }
    if (((uVar4 & 0xffffffff) - (uVar3 & 0xffffffff)) * (long)iVar6 <
        (ulong)(uint)param_3[10] + *(long *)(param_3 + 6)) {
      return -0x16;
    }
  }
  iVar2 = (**(code **)(*(long *)(param_1 + 0x450) + 0xa8))
                    (*(long *)(param_1 + 0x450),param_2 + *(long *)(param_1 + 0x458),param_3);
  iVar6 = 0;
  if (iVar2 != 0) {
    if (iVar2 == -0x75) {
      iVar6 = -0x75;
      *(int *)(param_1 + 0x170) = *(int *)(param_1 + 0x170) + 1;
    }
    else {
      iVar6 = iVar2;
      if (iVar2 == -0x4a) {
        *(int *)(param_1 + 0x174) = *(int *)(param_1 + 0x174) + 1;
      }
    }
  }
  return iVar6;
}

