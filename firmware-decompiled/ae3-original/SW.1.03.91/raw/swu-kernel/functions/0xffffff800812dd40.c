// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800812dd40
// address: 0xffffff800812dd40
// body: available
// range: 0xffffff800812dd40-0xffffff800812dea3 inclusive
// range: 0xffffff800812dea8-0xffffff800812deab inclusive
// range: 0xffffff800812deb0-0xffffff800812dec3 inclusive
// range: 0xffffff800812dec8-0xffffff800812decb inclusive
// range: 0xffffff800812ded0-0xffffff800812dedb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800812dd40
                (undefined8 param_1,long param_2,long param_3,ulong param_4,long param_5,
                uint param_6)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  ulong uVar5;
  ulong uVar6;
  int local_4;
  
  lVar1 = param_2 + 0x68;
  local_4 = 1;
  FUN_ffffff8008681d60(lVar1);
  iVar3 = local_4;
  if (local_4 != 1) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800812decc);
    (*pcVar4)();
  }
  uVar2 = param_6 | 4;
  if (param_5 == 0) {
    uVar2 = param_6;
  }
  uVar6 = 0;
  do {
    if (param_4 == 0) {
      if (local_4 == 0) {
LAB_ffffff800812de64:
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800812de68);
        (*pcVar4)();
      }
      uVar5 = 0;
      if (param_5 == 0) {
LAB_ffffff800812ded0:
        uVar6 = uVar5;
      }
      else {
LAB_ffffff800812de70:
        if (uVar6 == 0) {
          uVar6 = uVar5;
        }
      }
LAB_ffffff800812de78:
      if (local_4 != 0) {
        FUN_ffffff8008071a08(lVar1);
      }
      return uVar6;
    }
    uVar5 = FUN_ffffff800812e408(param_1,param_2,param_3,param_4,uVar2,param_5,0,&local_4);
    if (local_4 == 0) {
      if ((long)uVar5 < 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800812deac);
        (*pcVar4)();
      }
      if (param_4 <= uVar5) goto LAB_ffffff800812de64;
    }
    if (param_5 == 0) goto LAB_ffffff800812ded0;
    if (0 < (long)uVar5) {
      param_4 = param_4 - uVar5;
      uVar6 = uVar6 + uVar5;
      if (param_4 == 0) goto LAB_ffffff800812de78;
    }
    if (local_4 != 0) goto LAB_ffffff800812de70;
    param_5 = param_5 + uVar5 * 8;
    param_3 = param_3 + uVar5 * 0x1000;
    local_4 = iVar3;
    FUN_ffffff8008681d60(lVar1);
    uVar5 = FUN_ffffff800812e408(param_1,param_2,param_3,1,uVar2 | 0x800,param_5,0,0);
    if (uVar5 != 1) {
      if (1 < (long)uVar5) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800812dedc);
        (*pcVar4)();
      }
      if (uVar6 == 0) {
        uVar6 = uVar5;
      }
      goto LAB_ffffff800812de78;
    }
    param_4 = param_4 - 1;
    uVar6 = uVar6 + 1;
    if (param_4 == 0) goto LAB_ffffff800812de78;
    param_5 = param_5 + 8;
    param_3 = param_3 + 0x1000;
  } while( true );
}

