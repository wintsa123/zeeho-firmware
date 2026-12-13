// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_ffffff80081e7ee8
// address: 0xffffff80081e7ee8
// body: available
// range: 0xffffff80081e7ee8-0xffffff80081e7f33 inclusive
// range: 0xffffff80081e7f38-0xffffff80081e8073 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081e7ee8(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  
  FUN_ffffff8008014090();
  iVar3 = *(int *)(param_2 + 0x10);
  uVar6 = *(undefined8 *)(param_1 + 0x28);
  puVar4 = *(undefined1 **)(param_2 + 0x18);
  lVar1 = *(long *)(param_2 + 0x20);
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  if (iVar3 == 0) {
LAB_ffffff80081e7f50:
    iVar3 = 0;
  }
  else if (*(undefined1 **)(lVar1 + 0x28) <= puVar4) {
    do {
      iVar3 = iVar3 + -1;
      puVar5 = puVar4 + -0x20;
      *puVar4 = 0xe5;
      if (iVar3 == 0) goto LAB_ffffff80081e7f50;
      puVar4 = puVar5;
    } while (*(undefined1 **)(lVar1 + 0x28) <= puVar5);
  }
  FUN_ffffff8008197318(lVar1,param_1);
  if (((*(ulong *)(*(long *)(param_1 + 0x28) + 0x50) & 0x90) == 0) &&
     ((*(uint *)(param_1 + 0xc) & 0x41) == 0)) {
    iVar2 = 0;
    if (lVar1 == 0) {
      *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      goto joined_r0xffffff80081e801c;
    }
LAB_ffffff80081e7f94:
    FUN_ffffff8008196a50(lVar1);
  }
  else {
    iVar2 = FUN_ffffff800819a5b8(lVar1);
    if (lVar1 != 0) goto LAB_ffffff80081e7f94;
  }
  if (iVar2 != 0) {
    return iVar2;
  }
  *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
joined_r0xffffff80081e801c:
  if ((iVar3 != 0) &&
     (iVar3 = FUN_ffffff80081e7d80(param_1,*(undefined8 *)(param_2 + 8),iVar3), iVar3 != 0)) {
    FUN_ffffff8008227ce8
              (uVar6,&DAT_ffffff800879c798,s_Couldn_t_remove_the_long_name_sl_ffffff800879c770);
  }
  auVar7 = FUN_ffffff8008179398(param_1);
  *(undefined1 (*) [16])(param_1 + 0x50) = auVar7;
  *(undefined1 (*) [16])(param_1 + 0x60) = auVar7;
  if (((*(ulong *)(*(long *)(param_1 + 0x28) + 0x50) & 0x90) == 0) &&
     ((*(uint *)(param_1 + 0xc) & 0x41) == 0)) {
    FUN_ffffff800818ccc0(param_1,7);
    return 0;
  }
  FUN_ffffff80081ed080(param_1);
  return 0;
}

