// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800826285c
// address: 0xffffff800826285c
// body: available
// range: 0xffffff800826285c-0xffffff80082628d3 inclusive
// range: 0xffffff80082628d8-0xffffff800826293b inclusive
// range: 0xffffff8008262940-0xffffff80082629cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800826285c(long param_1,ulong param_2,int param_3,ulong *param_4,int *param_5)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  
  FUN_ffffff8008014090();
  uVar5 = *(uint *)(param_1 + 0x10);
  uVar8 = param_2 + (long)param_3;
  lVar12 = *(long *)(param_1 + 0x18);
  if (0 < (int)uVar5) {
    param_2 = param_2 >> ((ulong)uVar5 & 0x3f);
    uVar8 = uVar8 + (long)((1 << (ulong)(uVar5 & 0x1f)) + -1) >> ((ulong)uVar5 & 0x3f);
  }
  do {
    while (uVar5 = *(uint *)(param_1 + 0x24), (uVar5 & 1) != 0) {
      Yield();
    }
    DataMemoryBarrier(2,1);
    iVar10 = *(int *)(param_1 + 8);
    iVar9 = 0;
    while (1 < iVar10 - iVar9) {
      iVar3 = (iVar9 + iVar10) / 2;
      iVar4 = iVar3;
      if (uVar8 <= (*(ulong *)(lVar12 + (long)iVar3 * 8) >> 9 & 0x3fffffffffffff)) {
        iVar4 = iVar9;
        iVar10 = iVar3;
      }
      iVar9 = iVar4;
    }
    uVar6 = 0;
    if ((iVar9 < iVar10) && (-1 < iVar9)) {
      lVar7 = (long)iVar9;
      uVar11 = *(ulong *)(lVar12 + lVar7 * 8);
      uVar13 = uVar11 >> 9 & 0x3fffffffffffff;
      uVar2 = (uVar11 & 0x1ff) + 1 + uVar13;
      while (param_2 < uVar2) {
        lVar1 = lVar7 * 8;
        iVar9 = iVar9 + -1;
        lVar7 = (long)iVar9;
        if (uVar13 < uVar8) {
          if (uVar6 != 0xffffffff) {
            uVar6 = (int)~(uint)(uVar11 >> 0x20) >> 0x1f | 1;
          }
          *param_4 = uVar13;
          *param_5 = ((uint)*(undefined8 *)(lVar12 + lVar1) & 0x1ff) + 1;
        }
        if (iVar9 == -1) break;
        uVar11 = *(ulong *)(lVar12 + lVar7 * 8);
        uVar13 = uVar11 >> 9 & 0x3fffffffffffff;
        uVar2 = (uVar11 & 0x1ff) + 1 + uVar13;
      }
    }
    DataMemoryBarrier(2,1);
    if (*(uint *)(param_1 + 0x24) == uVar5) {
      return;
    }
  } while( true );
}

