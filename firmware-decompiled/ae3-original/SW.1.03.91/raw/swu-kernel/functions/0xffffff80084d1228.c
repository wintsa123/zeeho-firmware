// 功能：功能未能确认；可见将 param_1 写入 lVar5 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_ffffff80084d1228
// address: 0xffffff80084d1228
// body: available
// range: 0xffffff80084d1228-0xffffff80084d132f inclusive
// range: 0xffffff80084d1338-0xffffff80084d1357 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80084d1228(undefined8 param_1,int param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  if ((param_2 + 0x80U < 0xe81) && ((param_3 & 0x400001) == 0)) {
    uVar1 = param_2 + 0x27fU & 0xffffff80;
    uVar3 = daif;
    uVar4 = daif;
    daif = uVar4 | 0x80;
    lVar5 = tpidr_el1;
    lVar6 = FUN_ffffff8008109a48(lVar5 + -0x7ff767d4d8,uVar1,param_3);
    cVar2 = (&DAT_ffffff8008982b38)[lVar5];
    daif = uVar3;
    if (lVar6 != 0) {
      lVar5 = FUN_ffffff80084d10d8(lVar6,uVar1);
      if (lVar5 != 0) {
        if (cVar2 != '\0') {
          *(byte *)(lVar5 + 0x86) = *(byte *)(lVar5 + 0x86) | 0x80;
        }
        *(byte *)(lVar5 + 0x86) = *(byte *)(lVar5 + 0x86) | 0x20;
        goto LAB_ffffff80084d1284;
      }
      FUN_ffffff80081059f8(lVar6);
    }
  }
  else {
    lVar5 = FUN_ffffff80084cc840(param_2 + 0x80U,param_3,2,0xffffffff);
    if (lVar5 != 0) {
LAB_ffffff80084d1284:
      *(undefined8 *)(lVar5 + 0x20) = param_1;
      *(int *)(lVar5 + 0xb8) = *(int *)(lVar5 + 0xb8) + 0x80;
      *(long *)(lVar5 + 200) = *(long *)(lVar5 + 200) + 0x80;
      return lVar5;
    }
  }
  return 0;
}

