// 功能：功能未能确认；可见将 0 写入 lVar4 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_ffffff80085f85c0
// address: 0xffffff80085f85c0
// body: available
// range: 0xffffff80085f85c0-0xffffff80085f865b inclusive
// range: 0xffffff80085f8660-0xffffff80085f871b inclusive
// range: 0xffffff80085f8720-0xffffff80085f8747 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085f85c0
               (long param_1,long param_2,undefined8 param_3,long param_4,undefined1 param_5)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  
  FUN_ffffff8008014090();
  if (((param_2 != 0) && (*(short *)(param_2 + 0x32) == 7 || *(short *)(param_2 + 0x32) == 1)) &&
     (iVar3 = FUN_ffffff800826f530(6,param_2 + 0xa0), iVar3 == 0)) {
    FUN_ffffff800860b4a0(param_1,param_2,0,param_4,param_5);
  }
  iVar3 = *(int *)(param_1 + 0xa9c);
  if (iVar3 == 0) {
    return;
  }
  if (iVar3 != 4) {
    if (iVar3 != 3) {
      return;
    }
    lVar4 = FUN_ffffff80085f1f80(param_1,param_3,2);
    if (lVar4 == 0) {
      return;
    }
    lVar1 = *(long *)(lVar4 + 0x10);
    plVar2 = *(long **)(lVar4 + 0x18);
    *(long **)(lVar1 + 8) = plVar2;
    *plVar2 = lVar1;
    *(undefined1 **)(lVar4 + 0x10) = &DAT_dead000000000100;
    *(undefined1 **)(lVar4 + 0x18) = &DAT_dead000000000200;
    if (param_4 == 0) {
      *(undefined4 *)(lVar4 + 0x20) = 0;
    }
    else {
      *(undefined4 *)(lVar4 + 0x20) = 3;
      FUN_ffffff800860c878(param_1,param_3,1,0,*(undefined1 *)(lVar4 + 0x36),param_4,param_5);
    }
    if (param_1 + 0xac0 != *(long *)(param_1 + 0xac0)) {
      local_8 = 0;
      local_7 = 0;
      local_6 = 0;
      local_5 = 0;
      local_4 = 0;
      local_3 = 0;
      lVar4 = FUN_ffffff80085f1f80(param_1,&local_8,1);
      if ((lVar4 != 0) && (iVar3 = FUN_ffffff80085f8500(param_1,lVar4), iVar3 == 0)) {
        *(undefined4 *)(lVar4 + 0x20) = 2;
        return;
      }
    }
  }
  FUN_ffffff80085f1d40(param_1,0);
  return;
}

