// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008055a90
// address: 0xffffff8008055a90
// body: available
// range: 0xffffff8008055a90-0xffffff8008055cb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008055a90(void)

{
  long lVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  if ((DAT_ffffff80089b6a80 - _DAT_ffffff8008aa3320) + -10 < 0) {
    return;
  }
  plVar2 = (long *)(((ulong)_DAT_ffffff8008aa3318 & 1) * 8 + -0x7ff755ccd8);
  if (*(long *)(((ulong)_DAT_ffffff8008aa3318 & 1) * 8 + -0x7ff755ccd8) != 0) {
    Hint_Prefetch(plVar2,2,0,1);
    do {
      lVar11 = *plVar2;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar4) {
        *plVar2 = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    if (lVar11 != 0) {
      Hint_Prefetch(0xffffff8008aa3338,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(0xffffff8008aa3338,0x10);
        if (bVar4) {
          cVar3 = ExclusiveMonitorsStatus();
          _DAT_ffffff8008aa3338 = _DAT_ffffff8008aa3338 + lVar11;
        }
      } while (cVar3 != '\0');
    }
  }
  if (_DAT_ffffff8008aa3338 < 1) {
    lVar6 = 0;
    lVar8 = 0;
    lVar11 = 0;
    uVar9 = 0;
  }
  else {
    uVar9 = _DAT_ffffff8008aa3338 * 0x800;
    lVar11 = _DAT_ffffff8008aa3338 * 0x5800;
    lVar8 = _DAT_ffffff8008aa3338 * 0x11000;
    lVar6 = _DAT_ffffff8008aa3338 * 0x52000;
  }
  lVar1 = _DAT_ffffff8008aa3320 + 0x4e3;
  uVar5 = lVar6 + _DAT_ffffff8008aa3300 * 0x75c;
  uVar10 = uVar5 + 0x7ff;
  if (uVar9 < _DAT_ffffff8008aa3300) {
    uVar10 = uVar5;
  }
  _DAT_ffffff8008aa3300 = uVar10 >> 0xb;
  uVar10 = lVar8 + _DAT_ffffff8008aa3308 * 0x7de;
  uVar5 = uVar10 + 0x7ff;
  if (uVar9 < _DAT_ffffff8008aa3308) {
    uVar5 = uVar10;
  }
  uVar5 = uVar5 >> 0xb;
  uVar7 = lVar11 + _DAT_ffffff8008aa3310 * 0x7f5;
  uVar10 = uVar7 + 0x7ff;
  if (uVar9 < _DAT_ffffff8008aa3310) {
    uVar10 = uVar7;
  }
  uVar10 = uVar10 >> 0xb;
  _DAT_ffffff8008aa3308 = uVar5;
  _DAT_ffffff8008aa3310 = uVar10;
  _DAT_ffffff8008aa3320 = lVar1;
  if (-1 < (DAT_ffffff80089b6a80 - lVar1) + -10) {
    lVar11 = _DAT_ffffff8008aa3338 << 0xb;
    if (_DAT_ffffff8008aa3338 < 1) {
      lVar11 = 0;
    }
    uVar9 = ((DAT_ffffff80089b6a80 + -10) - lVar1) / 0x4e3 + 1;
    _DAT_ffffff8008aa3300 =
         FUN_ffffff80080558f8(_DAT_ffffff8008aa3300,0x75c,lVar11,uVar9 & 0xffffffff);
    _DAT_ffffff8008aa3308 = FUN_ffffff80080558f8(uVar5,0x7de,lVar11,uVar9 & 0xffffffff);
    _DAT_ffffff8008aa3310 = FUN_ffffff80080558f8(uVar10,0x7f5,lVar11,uVar9 & 0xffffffff);
    _DAT_ffffff8008aa3320 = lVar1 + uVar9 * 0x4e3;
  }
  DataMemoryBarrier(2,2);
  _DAT_ffffff8008aa3318 = _DAT_ffffff8008aa3318 + 1;
  return;
}

