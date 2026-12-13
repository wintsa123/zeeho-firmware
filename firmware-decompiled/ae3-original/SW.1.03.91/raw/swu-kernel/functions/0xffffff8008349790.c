// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008349790
// address: 0xffffff8008349790
// body: available
// range: 0xffffff8008349790-0xffffff80083498bb inclusive
// range: 0xffffff80083498c0-0xffffff80083498cb inclusive
// range: 0xffffff80083498d0-0xffffff80083498db inclusive
// range: 0xffffff80083498e0-0xffffff800834991b inclusive
// range: 0xffffff8008349920-0xffffff8008349943 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008349790(long param_1,uint param_2)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  code *pcVar5;
  
  FUN_ffffff8008014090();
  iVar3 = FUN_ffffff8008079780();
  if ((iVar3 == 0) && (_DAT_ffffff8008aa3cb4 == 0)) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80083498bc);
    (*pcVar5)();
  }
  if ((-1 < (int)DAT_ffffff8008a42fe0) && (DAT_ffffff8008a42fe0 < *(uint *)(param_1 + 0x1b0))) {
    pcVar5 = *(code **)(*(long *)(param_1 + 0x1a0) + 0xb0);
    if (pcVar5 == (code *)0x0) {
      puVar4 = (ushort *)(*(long *)(param_1 + 400) + (long)(int)DAT_ffffff8008a42fe0);
    }
    else {
      puVar4 = (ushort *)(*pcVar5)(param_1);
    }
    uVar2 = _DAT_ffffff8008ace7dc;
    *puVar4 = _DAT_ffffff8008ace7dc;
    if ((param_1 == **(long **)(param_1 + 0x300)) && (_DAT_ffffff8008acd908 == 0)) {
      (**(code **)(*(long *)(param_1 + 0x1a0) + 0x28))
                (param_1,uVar2,_DAT_ffffff8008ace7e0,_DAT_ffffff8008ace7de);
    }
    FUN_ffffff8008044ec0(0xffffff8008ace500,4);
  }
  DAT_ffffff8008a42fe0 = param_2;
  if ((-1 < (int)param_2) && (param_2 < *(uint *)(param_1 + 0x1b0))) {
    pcVar5 = *(code **)(*(long *)(param_1 + 0x1a0) + 0xb0);
    if (pcVar5 == (code *)0x0) {
      puVar4 = (ushort *)(*(long *)(param_1 + 400) + (long)(int)param_2);
    }
    else {
      puVar4 = (ushort *)(*pcVar5)(param_1,param_2);
    }
    _DAT_ffffff8008ace7dc = *puVar4;
    uVar2 = *(ushort *)(param_1 + 0x1c0) ^ _DAT_ffffff8008ace7dc;
    *puVar4 = uVar2;
    if ((param_1 == **(long **)(param_1 + 0x300)) && (_DAT_ffffff8008acd908 == 0)) {
      uVar1 = *(uint *)(param_1 + 0x16c);
      _DAT_ffffff8008ace7e0 = 0;
      if (uVar1 != 0) {
        _DAT_ffffff8008ace7e0 = (short)((uint)((int)param_2 >> 1) / uVar1);
      }
      _DAT_ffffff8008ace7de = (short)((int)param_2 >> 1) - _DAT_ffffff8008ace7e0 * (short)uVar1;
      (**(code **)(*(long *)(param_1 + 0x1a0) + 0x28))
                (param_1,uVar2,_DAT_ffffff8008ace7e0,_DAT_ffffff8008ace7de);
    }
    FUN_ffffff8008044ec0(0xffffff8008ace500,4);
  }
  return;
}

