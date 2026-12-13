// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008238bb0
// address: 0xffffff8008238bb0
// body: available
// range: 0xffffff8008238bb0-0xffffff8008238d27 inclusive
// range: 0xffffff8008238d30-0xffffff8008238d37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008238bb0(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  
  FUN_ffffff8008014090();
  lVar7 = sp_el0;
  if ((*(uint *)(lVar7 + 0x10) & 0xf0000) != 0) {
    if (DAT_ffffff8008a8b644 == '\0') {
      DAT_ffffff8008a8b644 = 1;
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008238d28);
      (*pcVar6)();
    }
    return 0xffffffdd;
  }
  uVar8 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_2 + 0x60) = uVar8;
  *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x48);
  if (*(int *)(param_2 + 0x48) == 0) {
    uVar8 = 0;
  }
  else {
    uVar3 = *(uint *)(param_2 + 0x78);
    *(undefined8 *)(param_2 + 0x58) = 0;
    if ((uVar3 & (uint)uVar8) != 0) {
      uVar4 = *(uint *)(param_2 + 0x70);
      uVar5 = *(uint *)(param_2 + 0x68);
      uVar1 = uVar4 + uVar3 & (uVar3 ^ 0xffffffff);
      uVar2 = uVar1;
      if (uVar1 < uVar5) {
        uVar2 = uVar5;
      }
      lVar7 = FUN_ffffff8008150d68
                        (((uVar3 & 0xffffff80) - uVar3) + (uVar5 - 1) + uVar2 + uVar1 * 2,0x2080020)
      ;
      *(long *)(param_2 + 0x58) = lVar7;
      if (lVar7 == 0) {
        return 0xfffffff4;
      }
      lVar10 = (ulong)uVar4 - 1;
      uVar9 = (ulong)(*(int *)(param_2 + 0x78) + 1);
      uVar9 = lVar7 + (uVar9 - 1) & -uVar9;
      uVar11 = uVar9 + lVar10 & 0xfffffffffffff000;
      if (uVar9 <= uVar11) {
        uVar9 = uVar11;
      }
      uVar9 = uVar9 + uVar1;
      uVar11 = uVar9 + lVar10 & 0xfffffffffffff000;
      if (uVar9 <= uVar11) {
        uVar9 = uVar11;
      }
      uVar9 = uVar9 + uVar1;
      uVar11 = uVar9 + ((ulong)*(uint *)(param_2 + 0x68) - 1) & 0xfffffffffffff000;
      if (uVar9 <= uVar11) {
        uVar9 = uVar11;
      }
      uVar8 = FUN_ffffff8008270300(uVar9,*(undefined8 *)(param_2 + 0x60));
      *(undefined8 *)(param_2 + 0x60) = uVar8;
    }
    *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(*(long *)(param_2 + 0x20) + 8);
    *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(*(long *)(param_2 + 0x38) + 8);
    *(undefined8 *)(param_2 + 0x50) = 0;
    uVar8 = FUN_ffffff8008238418(param_1,param_2);
  }
  return uVar8;
}

