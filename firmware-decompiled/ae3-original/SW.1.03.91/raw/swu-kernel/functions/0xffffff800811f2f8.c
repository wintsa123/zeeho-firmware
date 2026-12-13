// 功能：功能未能确认；可见对 SUB168 的调用。
// rea decompile_all
// name: FUN_ffffff800811f2f8
// address: 0xffffff800811f2f8
// body: available
// range: 0xffffff800811f2f8-0xffffff800811f3f3 inclusive
// range: 0xffffff800811f3f8-0xffffff800811f48f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800811f2f8(long param_1,long param_2,int param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  
  FUN_ffffff8008014090();
  FUN_ffffff80082960c0(0xffffff8008ab1180,param_2,DAT_ffffff80089e0568);
  if (DAT_ffffff80089be844 == 1) {
LAB_ffffff800811f3dc:
    uVar5 = 0;
  }
  else {
    if (DAT_ffffff80089be844 == 0) {
      lVar7 = DAT_ffffff80089b84f0;
      if (DAT_ffffff80089b84f0 < 0) {
        lVar7 = 0;
      }
      lVar1 = DAT_ffffff80089b8400;
      if (DAT_ffffff80089b8400 < 0) {
        lVar1 = 0;
      }
      lVar2 = DAT_ffffff80089b8510;
      if (DAT_ffffff80089b8510 < 0) {
        lVar2 = 0;
      }
      lVar3 = DAT_ffffff80089b8440;
      if (DAT_ffffff80089b8440 < 0) {
        lVar3 = 0;
      }
      uVar6 = _DAT_ffffff8008ab2d88 + ((lVar7 + lVar1) - lVar2) + lVar3;
      if (DAT_ffffff80089be800 < uVar6) {
        lVar7 = uVar6 - DAT_ffffff80089be800;
        if (param_3 == 0) {
          lVar7 = lVar7 - (DAT_ffffff80089be848 >> 2);
        }
        if (param_2 < lVar7) goto LAB_ffffff800811f3dc;
      }
    }
    else {
      uVar6 = DAT_ffffff80089be838;
      if (DAT_ffffff80089be838 == 0) {
        auVar4._8_8_ = 0;
        auVar4._0_8_ = (ulong)(DAT_ffffff80089be840 * DAT_ffffff80089be7f8) >> 2;
        uVar6 = SUB168(auVar4 * ZEXT816(0x28f5c28f5c28f5c3),8);
      }
      lVar7 = (uVar6 >> 2) + _DAT_ffffff8008ab2d90;
      if (param_3 == 0) {
        lVar7 = lVar7 - (DAT_ffffff80089be848 >> 2);
      }
      if (param_1 != 0) {
        uVar8 = *(ulong *)(param_1 + 0xb0) >> 5;
        uVar6 = DAT_ffffff80089be850 >> 2;
        if (uVar8 < DAT_ffffff80089be850 >> 2) {
          uVar6 = uVar8;
        }
        lVar7 = lVar7 - uVar6;
      }
      lVar1 = _DAT_ffffff8008ab1188;
      if (_DAT_ffffff8008ab1188 < 0) {
        lVar1 = 0;
      }
      if (lVar1 < lVar7) goto LAB_ffffff800811f3dc;
    }
    FUN_ffffff80082960c0(0xffffff8008ab1180,-param_2,DAT_ffffff80089e0568);
    uVar5 = 0xfffffff4;
  }
  return uVar5;
}

