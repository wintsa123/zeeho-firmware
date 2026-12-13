// 功能：功能未能确认；函数体调用了 FUN_ffffff800826f480、FUN_ffffff800831c7c8。
// rea decompile_all
// name: FUN_ffffff800831c990
// address: 0xffffff800831c990
// body: available
// range: 0xffffff800831c990-0xffffff800831ca3b inclusive
// range: 0xffffff800831ca40-0xffffff800831ca8b inclusive
// range: 0xffffff800831ca90-0xffffff800831cb3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_ffffff800831c990(uint *param_1,ulong *param_2,code *param_3,undefined8 param_4)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  
  FUN_ffffff8008014090();
  if ((param_2 != (ulong *)0x0) &&
     ((*param_2 & (*(ulong *)(param_1 + 0x10) ^ 0xffffffffffffffff) & 0x3fff) != 0)) {
    return (uint *)0xfffffffffffffdfb;
  }
  if ((*param_1 < 2) || (((uint)*(undefined8 *)(param_1 + 0x10) >> 9 & 1) != 0)) {
    puVar6 = param_1 + 2;
    puVar9 = *(uint **)(param_1 + 2) + -8;
    if (puVar6 == *(uint **)(param_1 + 2)) {
      return (uint *)0xfffffffffffffdfb;
    }
  }
  else {
    puVar7 = param_1 + 2;
    puVar8 = *(uint **)puVar7;
    puVar9 = puVar8 + -8;
    if (puVar7 == puVar8) {
      return (uint *)0xfffffffffffffdfb;
    }
    if (puVar8[6] != 0) {
      return (uint *)0xfffffffffffffdfb;
    }
    puVar8 = puVar9;
    while( true ) {
      puVar6 = *(uint **)(puVar8 + 8);
      puVar8 = puVar6 + -8;
      if (puVar7 == puVar6) break;
      if (puVar6[6] != 0) {
        return (uint *)0xfffffffffffffdfb;
      }
    }
  }
  while ((puVar9[0xe] != 0 ||
         ((param_3 != (code *)0x0 && (cVar4 = (*param_3)(puVar9,param_4), cVar4 == '\0'))))) {
    puVar7 = puVar9 + 8;
    puVar9 = *(uint **)puVar7 + -8;
    if (puVar6 == *(uint **)puVar7) {
      return (uint *)0xfffffffffffffdfb;
    }
  }
  if (puVar9 == (uint *)0x0) {
    return (uint *)0xfffffffffffffdfb;
  }
  FUN_ffffff800826f480(9,param_1 + 0x10);
  param_1[1] = param_1[1] + 1;
  iVar5 = FUN_ffffff800831c7c8(puVar9);
  if (iVar5 == 0) {
    return puVar9;
  }
  if (iVar5 == -0x13) {
    lVar1 = *(long *)(param_1 + 6);
    plVar2 = *(long **)(param_1 + 8);
    *(long **)(lVar1 + 8) = plVar2;
    *plVar2 = lVar1;
    *(undefined1 **)(param_1 + 8) = &DAT_dead000000000200;
    uVar3 = param_1[1];
    param_1[1] = uVar3 - 1;
    if (uVar3 - 1 != 0) {
      return (uint *)0xffffffffffffffed;
    }
  }
  else {
    uVar3 = param_1[1];
    param_1[1] = uVar3 - 1;
    if (uVar3 - 1 != 0) goto joined_r0xffffff800831cae0;
  }
  FUN_ffffff800826f450(9,param_1 + 0x10);
joined_r0xffffff800831cae0:
  if (iVar5 == 0) {
    return (uint *)0xfffffffffffffdfb;
  }
  return (uint *)(long)iVar5;
}

