// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800812e9e8
// address: 0xffffff800812e9e8
// body: available
// range: 0xffffff800812e9e8-0xffffff800812eb1b inclusive
// range: 0xffffff800812eb20-0xffffff800812eb5b inclusive
// range: 0xffffff800812eb60-0xffffff800812eb63 inclusive
// range: 0xffffff800812eb68-0xffffff800812eb7b inclusive
// range: 0xffffff800812eb80-0xffffff800812eb83 inclusive
// range: 0xffffff800812eb88-0xffffff800812eb93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800812e9e8(long param_1,ulong param_2,long param_3,uint param_4)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  code *pcVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  int local_4;
  
  lVar3 = sp_el0;
  FUN_ffffff8008014090();
  lVar7 = *(long *)(lVar3 + 0x358);
  lVar1 = lVar7 + 0x68;
  local_4 = 1;
  FUN_ffffff8008681d60(lVar1);
  iVar4 = local_4;
  if (local_4 != 1) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800812eb84);
    (*pcVar5)();
  }
  uVar8 = 0;
  uVar2 = param_4 | 6;
  if (param_3 == 0) {
    uVar2 = param_4 | 2;
  }
  do {
    if (param_2 == 0) {
      if (local_4 == 0) {
LAB_ffffff800812eb18:
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800812eb1c);
        (*pcVar5)();
      }
      uVar6 = 0;
      if (param_3 == 0) {
LAB_ffffff800812eb88:
        uVar8 = uVar6;
      }
      else {
LAB_ffffff800812eb28:
        if (uVar8 == 0) {
          uVar8 = uVar6;
        }
      }
LAB_ffffff800812eb30:
      if (local_4 != 0) {
        FUN_ffffff8008071a08(lVar1);
      }
      return uVar8;
    }
    uVar6 = FUN_ffffff800812e408(lVar3,lVar7,param_1,param_2,uVar2,param_3,0,&local_4);
    if (local_4 == 0) {
      if ((long)uVar6 < 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800812eb64);
        (*pcVar5)();
      }
      if (param_2 <= uVar6) goto LAB_ffffff800812eb18;
    }
    if (param_3 == 0) goto LAB_ffffff800812eb88;
    if (0 < (long)uVar6) {
      param_2 = param_2 - uVar6;
      uVar8 = uVar8 + uVar6;
      if (param_2 == 0) goto LAB_ffffff800812eb30;
    }
    if (local_4 != 0) goto LAB_ffffff800812eb28;
    param_3 = param_3 + uVar6 * 8;
    param_1 = param_1 + uVar6 * 0x1000;
    local_4 = iVar4;
    FUN_ffffff8008681d60(lVar1);
    uVar6 = FUN_ffffff800812e408(lVar3,lVar7,param_1,1,uVar2 | 0x800,param_3,0,0);
    if (uVar6 != 1) {
      if (1 < (long)uVar6) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800812eb94);
        (*pcVar5)();
      }
      if (uVar8 == 0) {
        uVar8 = uVar6;
      }
      goto LAB_ffffff800812eb30;
    }
    param_2 = param_2 - 1;
    uVar8 = uVar8 + 1;
    if (param_2 == 0) goto LAB_ffffff800812eb30;
    param_3 = param_3 + 8;
    param_1 = param_1 + 0x1000;
  } while( true );
}

