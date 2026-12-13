// 功能：功能未能确认；可见将 0 写入 uVar3 偏移 8 处的操作。
// rea decompile_all
// name: FUN_ffffff80080cc4a0
// address: 0xffffff80080cc4a0
// body: available
// range: 0xffffff80080cc4a0-0xffffff80080cc5f3 inclusive
// range: 0xffffff80080cc5f8-0xffffff80080cc61b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80080cc4a0(long param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  
  if (param_1 < 1) {
    return 0;
  }
  lVar8 = 0;
  while( true ) {
    uVar7 = ctr_el0;
    uVar3 = uVar7 >> 0x18 & 0xf;
    uVar7 = 0xb7;
    if ((int)uVar3 != 0) {
      uVar7 = (long)(4 << uVar3) + 0x37;
    }
    uVar3 = ctr_el0;
    uVar4 = uVar3 >> 0x18 & 0xf;
    lVar8 = lVar8 + 1;
    uVar3 = uVar7 & 0xffffffffffffff80;
    if ((int)uVar4 != 0) {
      uVar3 = -(long)(4 << uVar4) & uVar7;
    }
    plVar2 = (long *)FUN_ffffff8008150d68(uVar3,0x24090c0);
    if (plVar2 == (long *)0x0) break;
    lVar6 = *param_2;
    *(long **)(lVar6 + 8) = plVar2;
    *param_2 = (long)plVar2;
    *plVar2 = lVar6;
    plVar2[1] = (long)param_2;
    uVar7 = FUN_ffffff8008108e18(0x24010c0,0,&DAT_ffffff8008a86a00,0);
    uVar3 = (uVar7 & 0xffffffff) << 6 | 0xffffffc000000000;
    if (uVar7 == 0) break;
    plVar2[6] = uVar3;
    *(undefined8 *)(uVar3 + 8) = 0;
    if (lVar8 == param_1) {
      return 0;
    }
  }
  plVar2 = (undefined8 *)*param_2;
  plVar1 = *(long **)*param_2;
  while (param_2 != plVar2) {
    puVar5 = (undefined8 *)plVar2[1];
    plVar1[1] = (long)puVar5;
    *puVar5 = plVar1;
    *plVar2 = (long)plVar2;
    plVar2[1] = (long)plVar2;
    FUN_ffffff8008107a28(plVar2[6],0);
    FUN_ffffff8008151e68(plVar2);
    plVar2 = plVar1;
    plVar1 = (long *)*plVar1;
  }
  return 0xfffffff4;
}

