// 功能：功能未能确认；函数体调用了 FUN_ffffff80082714a8、FUN_ffffff8008683c10。
// rea decompile_all
// name: FUN_ffffff8008052f98
// address: 0xffffff8008052f98
// body: available
// range: 0xffffff8008052f98-0xffffff8008053123 inclusive
// range: 0xffffff8008053128-0xffffff800805312f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008052f98(long param_1,ulong *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  if ((*(uint *)(param_1 + 0x2c) >> 0x1a & 1) != 0) {
    return 0xffffffea;
  }
  if ((-1 < *(int *)(param_1 + 0x68)) ||
     ((*(ulong *)(*(long *)(&DAT_ffffff8008983fb0 +
                           (&DAT_ffffff80089be8c8)[*(uint *)(param_1 + 0x44)]) + 0x18) & 0xf &
      *param_2) != 0)) {
    return 0;
  }
  iVar2 = FUN_ffffff80082714a8(0xffffffff,&DAT_ffffff80089bd8e0,param_2);
  lVar7 = sp_el0;
  *(int *)(lVar7 + 0x10) = *(int *)(lVar7 + 0x10) + 1;
  iVar6 = 0;
  lVar8 = *(long *)(&DAT_ffffff8008983fb0 + (&DAT_ffffff80089be8c8)[iVar2]);
  uVar3 = FUN_ffffff8008683c10(lVar8 + 0x40);
  uVar4 = 0xffffffff;
  lVar7 = *(long *)(&DAT_ffffff8008983fb0 + (&DAT_ffffff80089be8c8)[iVar2]);
  while (uVar4 = FUN_ffffff80082714a8(uVar4,lVar7 + 0x18,&DAT_ffffff80089bd8e0),
        (int)uVar4 < DAT_ffffff80089bda00) {
    iVar6 = iVar6 + 1;
  }
  if (*(long *)(lVar8 + 0x48) == -1) {
    uVar5 = *(long *)(param_1 + 0x268) + *(long *)(lVar8 + 0x50);
  }
  else {
    uVar5 = *(long *)(param_1 + 0x268) + *(long *)(lVar8 + 0x50);
    if ((ulong)((long)iVar6 * *(long *)(lVar8 + 0x48)) < uVar5) {
      uVar4 = 0xfffffff0;
      goto LAB_ffffff80080530d8;
    }
  }
  uVar4 = 0;
  *(ulong *)(lVar8 + 0x50) = uVar5;
LAB_ffffff80080530d8:
  FUN_ffffff8008684008(lVar8 + 0x40,uVar3);
  puVar1 = (undefined8 *)sp_el0;
  iVar6 = *(int *)(puVar1 + 2);
  *(int *)(puVar1 + 2) = iVar6 + -1;
  if (((iVar6 + -1 == 0) && (((uint)*puVar1 >> 1 & 1) != 0)) && (*(int *)(puVar1 + 2) == 0)) {
    FUN_ffffff800867ff40();
  }
  return uVar4;
}

