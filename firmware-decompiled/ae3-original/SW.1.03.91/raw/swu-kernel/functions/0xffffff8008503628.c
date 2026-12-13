// 功能：功能未能确认；可见将 param_1 写入 param_1 偏移 0x550 处的操作。
// rea decompile_all
// name: FUN_ffffff8008503628
// address: 0xffffff8008503628
// body: available
// range: 0xffffff8008503628-0xffffff80085036d3 inclusive
// range: 0xffffff80085036d8-0xffffff80085037a3 inclusive
// range: 0xffffff80085037a8-0xffffff80085037bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008503628(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  undefined4 uVar6;
  
  lVar1 = param_1 + 0x4b8;
  FUN_ffffff8008014090();
  FUN_ffffff8008370138(lVar1);
  *(undefined8 **)(param_1 + 0x740) = (undefined8 *)(param_1 + 0x768);
  *(long *)(param_1 + 0x550) = param_1;
  *(undefined ***)(param_1 + 0x738) = &PTR_PTR_ffffff8008a6c650;
  FUN_ffffff80083701e0(lVar1,s__02i__02i___s____s_ffffff80087de168 + 0x10,param_1);
  puVar2 = (undefined8 *)(param_1 + 0x768);
  if (*(long *)(param_1 + 0x768) != 0) {
    puVar2 = (undefined8 *)(param_1 + 0x770);
  }
  *puVar2 = &PTR_DAT_ffffff8008a6c778;
  if ((*(long *)(param_1 + 0x300) != 0) || (*(long *)(param_1 + 0x200) != 0)) {
    puVar2[1] = &PTR_DAT_ffffff8008a6c7a0;
  }
  iVar4 = FUN_ffffff8008371e00(lVar1);
  if (iVar4 != 0) {
    return iVar4;
  }
  lVar5 = FUN_ffffff8008274ab8(s_queues_ffffff80087e4b38,0,param_1 + 0x4c8);
  *(long *)(param_1 + 0x2c8) = lVar5;
  if (lVar5 == 0) {
    iVar4 = -0xc;
  }
  else {
    uVar6 = *(undefined4 *)(param_1 + 0x32c);
    uVar3 = *(undefined4 *)(param_1 + 0x40c);
    iVar4 = FUN_ffffff8008503280(param_1,0,uVar6);
    if (iVar4 == 0) {
      iVar4 = FUN_ffffff8008503418(param_1,0,uVar3);
      if (iVar4 == 0) {
        FUN_ffffff8008381b18(lVar1,1);
        return 0;
      }
    }
    else {
      uVar6 = 0;
    }
    FUN_ffffff8008503418(param_1,0,0);
    FUN_ffffff8008503280(param_1,uVar6,0);
    FUN_ffffff8008273f30(*(undefined8 *)(param_1 + 0x2c8));
  }
  FUN_ffffff8008370b40(lVar1);
  return iVar4;
}

