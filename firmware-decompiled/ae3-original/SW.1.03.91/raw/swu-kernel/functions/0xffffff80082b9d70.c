// 功能：功能未能确认；函数体调用了 FUN_ffffff80082b9b30。
// rea decompile_all
// name: FUN_ffffff80082b9d70
// address: 0xffffff80082b9d70
// body: available
// range: 0xffffff80082b9d70-0xffffff80082b9dc3 inclusive
// range: 0xffffff80082b9dc8-0xffffff80082b9eab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff80082b9d70(long param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  uint local_a0;
  uint uStack_9c;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  if (((param_2[1] == 0) || (plVar1 = (long *)*param_2, plVar1 == (long *)0x0)) ||
     (param_2 == (long *)*param_2)) {
    plVar2 = (long *)0x0;
  }
  else {
    if (param_2 == plVar1) {
      plVar2 = (long *)0x0;
      plVar3 = (long *)0x0;
    }
    else {
      plVar3 = plVar1 + 2;
      plVar2 = plVar3;
      do {
        if ((*(uint *)(plVar2 + 7) >> 4 & 1) != 0) goto LAB_ffffff80082b9de4;
        plVar1 = (long *)*plVar1;
        plVar2 = plVar1 + 2;
      } while (param_2 != plVar1);
      plVar2 = (long *)0x0;
    }
LAB_ffffff80082b9de4:
    if ((*(ushort *)(param_1 + 0x8a) >> 1 & 1) == 0) {
      if ((*(byte *)(param_1 + 0x8e) != 0) && (*(byte *)(param_1 + 0x8f) != 0)) {
        uStack_98 = 0;
        local_90 = 0;
        uStack_88 = 0;
        local_80 = 0;
        uStack_78 = 0;
        local_70 = 0;
        uStack_68 = 0;
        local_60 = 0;
        uStack_58 = 0;
        local_50 = 0;
        uStack_48 = 0;
        local_40 = 0;
        uStack_38 = 0;
        local_30 = 0;
        uStack_28 = 0;
        local_20 = 0;
        uStack_18 = 0;
        local_10 = 0;
        uStack_8 = 0;
        _local_a0 = CONCAT44(((uint)*(byte *)(param_1 + 0x8f) * 0x1c20) / 0xfe,
                             ((uint)*(byte *)(param_1 + 0x8e) * 0x1c20) / 0xfe);
        plVar1 = (long *)FUN_ffffff80082b9b30(&local_a0,param_2);
        if (plVar1 != (long *)0x0) {
          return plVar1;
        }
      }
      if (plVar2 == (long *)0x0) {
        plVar2 = plVar3;
      }
    }
  }
  return plVar2;
}

