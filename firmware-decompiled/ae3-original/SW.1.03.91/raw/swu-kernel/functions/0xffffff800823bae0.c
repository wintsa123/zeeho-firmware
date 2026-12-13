// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800823bae0
// address: 0xffffff800823bae0
// body: available
// range: 0xffffff800823bae0-0xffffff800823bb4b inclusive
// range: 0xffffff800823bb50-0xffffff800823bc03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800823bae0(long param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  code *pcVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  
  FUN_ffffff8008014090();
  uVar2 = *(uint *)(param_1 + 0x30);
  if (uVar2 != 0) {
    puVar9 = *(ulong **)(param_1 + 0x38);
    uVar8 = puVar9[1];
    uVar4 = 0x1000 - (uint)uVar8;
    uVar1 = *(uint *)((long)puVar9 + 0xc);
    if (uVar4 < *(uint *)((long)puVar9 + 0xc)) {
      uVar1 = uVar4;
    }
    if (uVar2 < uVar1) {
      lVar5 = sp_el0;
      uVar10 = *puVar9;
      *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 1;
      *(int *)(lVar5 + 0x7e8) = *(int *)(lVar5 + 0x7e8) + 1;
      uVar8 = FUN_ffffff800823b478
                        (param_2,((uVar10 & 0x40fffffffc) << 6 | 0xffffffc000000000) +
                                 (ulong)(uint)uVar8,uVar2,*(undefined8 *)(param_1 + 0x40));
      iVar3 = *(int *)(lVar5 + 0x7e8) + -1;
      *(int *)(lVar5 + 0x7e8) = iVar3;
      if (iVar3 < 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800823bc04);
        (*pcVar7)();
      }
      puVar6 = (undefined8 *)sp_el0;
      iVar3 = *(int *)(puVar6 + 2);
      *(int *)(puVar6 + 2) = iVar3 + -1;
      if (iVar3 + -1 != 0) {
        return uVar8;
      }
      if (((uint)*puVar6 >> 1 & 1) == 0) {
        return uVar8;
      }
      FUN_ffffff800867ff68();
      return uVar8 & 0xffffffff;
    }
  }
  uVar8 = 0xffffff82;
  if (((*(uint *)(*param_2 + 0x80) & 1) == 0) &&
     (uVar8 = (**(code **)(*(long *)(*param_2 + 0xc0) + -0x100))(param_2), (int)uVar8 == 0)) {
    uVar8 = FUN_ffffff800823b9e0(param_1,param_2);
    return uVar8;
  }
  return uVar8;
}

