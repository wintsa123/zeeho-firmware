// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800812e700
// address: 0xffffff800812e700
// body: available
// range: 0xffffff800812e700-0xffffff800812e87b inclusive
// range: 0xffffff800812e880-0xffffff800812e883 inclusive
// range: 0xffffff800812e888-0xffffff800812e88b inclusive
// range: 0xffffff800812e890-0xffffff800812e8a3 inclusive
// range: 0xffffff800812e8a8-0xffffff800812e8bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800812e700(long param_1,ulong param_2,uint param_3,long param_4,int *param_5)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  code *pcVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  
  lVar2 = sp_el0;
  FUN_ffffff8008014090();
  lVar9 = *(long *)(lVar2 + 0x358);
  if ((param_5 != (int *)0x0) && (*param_5 != 1)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800812e8a4);
    (*pcVar4)();
  }
  uVar1 = param_3 | 6;
  if (param_4 == 0) {
    uVar1 = param_3 | 2;
  }
  bVar3 = false;
  uVar7 = 0;
  while( true ) {
    uVar6 = 0;
    if (param_2 != 0) {
      uVar6 = FUN_ffffff800812e408(lVar2,lVar9,param_1,param_2,uVar1,param_4,0,param_5);
    }
    if (param_5 == (int *)0x0) {
      return uVar6;
    }
    iVar5 = *param_5;
    if (iVar5 == 0) {
      if ((long)uVar6 < 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800812e88c);
        (*pcVar4)();
      }
      if (param_2 <= uVar6) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800812e884);
        (*pcVar4)();
      }
    }
    if (param_4 == 0) {
      return uVar6;
    }
    uVar8 = uVar7;
    if (0 < (long)uVar6) {
      param_2 = param_2 - uVar6;
      uVar7 = uVar7 + uVar6;
      uVar8 = uVar7;
      if (param_2 == 0) {
        if (!bVar3) {
          return uVar7;
        }
        goto LAB_ffffff800812e84c;
      }
    }
    if (iVar5 != 0) {
      uVar7 = uVar6;
      if (uVar8 != 0) {
        uVar7 = uVar8;
      }
      if (!bVar3) {
        return uVar7;
      }
      goto LAB_ffffff800812e850;
    }
    *param_5 = 1;
    param_4 = param_4 + uVar6 * 8;
    param_1 = param_1 + uVar6 * 0x1000;
    FUN_ffffff8008681d60(lVar9 + 0x68);
    uVar6 = FUN_ffffff800812e408(lVar2,lVar9,param_1,1,uVar1 | 0x800,param_4,0,0);
    if (uVar6 != 1) break;
    param_2 = param_2 - 1;
    uVar7 = uVar8 + 1;
    if (param_2 == 0) goto LAB_ffffff800812e844;
    param_4 = param_4 + 8;
    param_1 = param_1 + 0x1000;
    bVar3 = true;
  }
  if (1 < (long)uVar6) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800812e8c0);
    (*pcVar4)();
  }
  uVar7 = uVar8;
  if (uVar8 == 0) {
    uVar7 = uVar6;
  }
LAB_ffffff800812e844:
  iVar5 = *param_5;
LAB_ffffff800812e84c:
  if (iVar5 != 0) {
LAB_ffffff800812e850:
    FUN_ffffff8008071a08(lVar9 + 0x68);
    *param_5 = 0;
  }
  return uVar7;
}

