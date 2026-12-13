// 功能：功能未能确认；函数体调用了 FUN_ffffff800803fea0、FUN_ffffff800802b3e0。
// rea decompile_all
// name: FUN_ffffff80081c6720
// address: 0xffffff80081c6720
// body: available
// range: 0xffffff80081c6720-0xffffff80081c677b inclusive
// range: 0xffffff80081c6780-0xffffff80081c680b inclusive
// range: 0xffffff80081c6810-0xffffff80081c6843 inclusive
// range: 0xffffff80081c6848-0xffffff80081c6853 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081c6720(undefined8 param_1,uint param_2,undefined8 param_3,long param_4)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  
  FUN_ffffff8008014090();
  if ((param_2 >> 0x16 & 1) == 0) {
    uVar1 = sp_el0;
    lVar4 = FUN_ffffff800803fea0(uVar1);
    cVar2 = FUN_ffffff800802b3e0(*(undefined8 *)(lVar4 + 0x860),0x15);
    if (cVar2 == '\0') {
      return 0xffffffffffffffff;
    }
    lVar6 = param_4;
    param_4 = lVar4;
  }
  else {
    lVar6 = 0;
  }
  uVar5 = FUN_ffffff800815f000(param_1,FUN_ffffff80081c6548,FUN_ffffff80081c66e0,param_2,param_4);
  if (0xfffffffffffff000 < uVar5) {
    return uVar5;
  }
  iVar3 = FUN_ffffff80081c6580(lVar6,param_4);
  if (iVar3 == 0) {
    FUN_ffffff800815e500(uVar5);
    return 0xffffffffffffffea;
  }
  uVar7 = *(ulong *)(uVar5 + 0x68);
  if (uVar7 == 0) {
    iVar3 = FUN_ffffff80081c6460(uVar5);
    if (iVar3 != 0) {
      FUN_ffffff800815e500(uVar5);
      return (long)iVar3;
    }
    uVar7 = *(ulong *)(uVar5 + 0x68);
    *(ulong *)(uVar5 + 0x50) = *(ulong *)(uVar5 + 0x50) | 0x40000000;
    *(ulong *)(uVar5 + 0x58) = *(ulong *)(uVar5 + 0x58) | 2;
    if (uVar7 == 0) {
      return 0;
    }
  }
  FUN_ffffff800827d1b8(uVar7 + 0x58);
  return uVar7;
}

