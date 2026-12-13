// 功能：功能未能确认；可见将 0 写入 lVar3 偏移 0x108 处的操作。
// rea decompile_all
// name: FUN_ffffff8008621918
// address: 0xffffff8008621918
// body: available
// range: 0xffffff8008621918-0xffffff800862197b inclusive
// range: 0xffffff8008621980-0xffffff8008621a23 inclusive
// range: 0xffffff8008621a28-0xffffff8008621a43 inclusive
// range: 0xffffff8008621a48-0xffffff8008621a57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff8008621918(long param_1,undefined8 param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  uVar1 = FUN_ffffff80085f3d80(param_1,param_2,param_3);
  FUN_ffffff80085f3e40(param_1,param_2,param_3);
  FUN_ffffff8008086b80();
  plVar4 = *(long **)(param_1 + 0xb20);
  while( true ) {
    if ((long *)(param_1 + 0xb20) == plVar4) {
      FUN_ffffff8008086d88();
      return uVar1;
    }
    if (((*(char *)((long)plVar4 + 0x35) == -0x80) && (*(char *)((long)plVar4 + 0x1a) == param_3))
       && (iVar2 = FUN_ffffff8008270110((long)plVar4 + 0x14,param_2,6), iVar2 == 0)) break;
    plVar4 = (long *)*plVar4;
  }
  FUN_ffffff8008086d88();
  if (plVar4 == (long *)0x0) {
    return uVar1;
  }
  lVar5 = plVar4[0xa9];
  if (lVar5 == 0) {
    return uVar1;
  }
  lVar6 = *(long *)(lVar5 + 0x118);
  if (lVar6 == 0) {
    return uVar1;
  }
  FUN_ffffff8008681820(lVar6 + 0x318);
  lVar3 = *(long *)(lVar6 + 0x308);
  if (lVar3 != 0) {
    *(undefined8 *)(lVar3 + 0x108) = 0;
    *(undefined8 *)(lVar3 + 0x110) = 0;
    *(undefined8 *)(lVar3 + 0x118) = 0;
    if (((uint)*(undefined8 *)(lVar3 + 0x128) >> 3 & 1) == 0) {
      uVar1 = 0;
      FUN_ffffff800861eee0(lVar5,8);
    }
    else {
      uVar1 = 0;
      FUN_ffffff800861eee0(lVar5,0);
    }
  }
  FUN_ffffff8008681908(lVar6 + 0x318);
  return uVar1;
}

