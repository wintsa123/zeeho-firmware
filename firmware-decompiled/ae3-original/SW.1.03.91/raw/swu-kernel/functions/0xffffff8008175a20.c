// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008175a20
// address: 0xffffff8008175a20
// body: available
// range: 0xffffff8008175a20-0xffffff8008175adb inclusive
// range: 0xffffff8008175ae0-0xffffff8008175b9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_ffffff8008175a20(long param_1,long param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  bool bVar3;
  int iVar4;
  undefined1 *puVar5;
  bool bVar6;
  long lVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  long lVar11;
  int local_c;
  undefined1 *local_8;
  
  iVar4 = 0;
  FUN_ffffff8008014090();
  puVar1 = (undefined1 *)(param_2 + param_3);
  FUN_ffffff8008086b80();
  puVar10 = puVar1 + -1;
  param_3 = param_3 + -1;
  puVar2 = puVar10;
  if (param_3 < 0) {
    puVar2 = puVar1;
  }
  puVar5 = puVar2 + -1;
  bVar6 = false;
  do {
    local_8 = puVar1;
    if (-1 < param_3) {
      *puVar10 = DAT_ffffff80086a99b0;
      local_8 = puVar10;
    }
    puVar2[-1] = 0x2f;
    puVar8 = puVar5;
    local_c = param_3;
    if (bVar6) {
      FUN_ffffff8008683b40(&DAT_ffffff80089b8604);
      lVar11 = *(long *)(param_1 + 0x18);
      if (param_1 != lVar11) {
        uVar9 = 1;
        bVar6 = true;
        goto LAB_ffffff8008175ad0;
      }
LAB_ffffff8008175b18:
      FUN_ffffff8008683fb8(&DAT_ffffff80089b8604);
      break;
    }
    while ((DAT_ffffff80089b8600 & 1) != 0) {
      Yield();
    }
    DataMemoryBarrier(2,1);
    lVar11 = *(long *)(param_1 + 0x18);
    bVar6 = false;
    uVar9 = DAT_ffffff80089b8600;
    if (param_1 != lVar11) {
LAB_ffffff8008175ad0:
      lVar7 = param_1;
      do {
        Hint_Prefetch(lVar11,0,0,0);
        iVar4 = FUN_ffffff8008172808(&local_8,&local_c,lVar7 + 0x20);
        if (iVar4 != 0) break;
        bVar3 = *(long *)(lVar11 + 0x18) != lVar11;
        lVar7 = lVar11;
        puVar8 = local_8;
        lVar11 = *(long *)(lVar11 + 0x18);
      } while (bVar3);
      if (bVar6) goto LAB_ffffff8008175b18;
    }
    FUN_ffffff8008086d88();
    DataMemoryBarrier(2,1);
    bVar6 = true;
  } while (uVar9 != DAT_ffffff80089b8600);
  if (iVar4 != 0) {
    puVar8 = (undefined1 *)0xffffffffffffffdc;
  }
  return puVar8;
}

