// 功能：功能未能确认；函数体调用了 FUN_ffffff8008184a18。
// rea decompile_all
// name: FUN_ffffff8008515da8
// address: 0xffffff8008515da8
// body: available
// range: 0xffffff8008515da8-0xffffff8008515ed3 inclusive
// range: 0xffffff8008515ed8-0xffffff8008515f1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008515da8(long param_1,long *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  
  FUN_ffffff8008014090();
  puVar1 = *(undefined8 **)(**(long **)(param_1 + 0x80) + (*param_2 + 0x172) * 8);
  if (puVar1 == (undefined8 *)0x0) {
    FUN_ffffff8008184a18(param_1,s__2lld_NONE___ffffff80087e5a98);
  }
  else {
    FUN_ffffff8008184a18(param_1,s__2lld__s___ffffff80087e5aa8,*param_2,*puVar1);
  }
  if (*(long *)(param_1 + 8) == *(long *)(param_1 + 0x18)) {
    return 0xffffffe4;
  }
  iVar2 = 0;
  iVar3 = 1;
  puVar1 = *(undefined8 **)(&DAT_ffffff80089c0ae8 + *param_2 * 0x10);
  do {
    if (puVar1 == (undefined8 *)0x0) {
joined_r0xffffff8008515e68:
      if (iVar3 == 2) {
        FUN_ffffff8008184a18(param_1,s_6software_IO_TLB__mapped__mem____ffffff80087a6599 + 0x37);
        if (*(long *)(param_1 + 0x18) == *(long *)(param_1 + 8)) {
          return 0xffffffe4;
        }
        return 0;
      }
    }
    else {
      FUN_ffffff8008184a18(param_1,s__02i__02i___s____s_ffffff80087de168 + 0x10,*puVar1);
      if (iVar2 != 0) {
        if (*(long *)(param_1 + 0x18) == *(long *)(param_1 + 8)) {
          return 0xffffffe4;
        }
        goto joined_r0xffffff8008515e68;
      }
      if (*(long *)(&DAT_ffffff80089c0af0 + *param_2 * 0x10) != 0) {
        FUN_ffffff8008184a18(param_1,&DAT_ffffff80087b44e8);
      }
      if (*(long *)(param_1 + 8) == *(long *)(param_1 + 0x18)) {
        return 0xffffffe4;
      }
    }
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 1;
    puVar1 = *(undefined8 **)(&DAT_ffffff80089c0ae8 + (*param_2 * 2 + (long)iVar2) * 8);
  } while( true );
}

