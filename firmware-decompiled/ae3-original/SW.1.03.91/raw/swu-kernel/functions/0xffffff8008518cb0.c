// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008518cb0
// address: 0xffffff8008518cb0
// body: available
// range: 0xffffff8008518cb0-0xffffff8008518d03 inclusive
// range: 0xffffff8008518d08-0xffffff8008518d6b inclusive
// range: 0xffffff8008518d70-0xffffff8008518e1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008518cb0(int *param_1)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  uint uVar4;
  char cVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  
  FUN_ffffff8008014090();
  uVar10 = *(undefined8 *)(param_1 + 0x24);
  FUN_ffffff800851df58(param_1);
  lVar3 = sp_el0;
  *(int *)(lVar3 + 0x10) = *(int *)(lVar3 + 0x10) + 0x200;
  do {
    while (uVar4 = DAT_ffffff80089c0be0, (DAT_ffffff80089c0be0 & 1) != 0) {
      Yield();
    }
    DataMemoryBarrier(2,1);
    uVar6 = FUN_ffffff8008517a28(param_1 + 8,uVar10);
    uVar9 = (ulong)DAT_ffffff80089c0be4;
    uVar7 = FUN_ffffff8008517a28(param_1 + 0x16,uVar10);
    uVar6 = (uVar6 & 0xffffffff) * uVar9 >> 0x20;
    uVar9 = (uVar7 & 0xffffffff) * (ulong)DAT_ffffff80089c0be4 >> 0x20;
    cVar5 = FUN_ffffff8008517f18(uVar6,uVar9,uVar4);
  } while (cVar5 != '\0');
  uVar7 = *(ulong *)(param_1 + 4);
  puVar8 = *(ulong **)(param_1 + 6);
  *puVar8 = uVar7;
  if ((uVar7 & 1) == 0) {
    *(ulong **)(uVar7 + 8) = puVar8;
  }
  uVar7 = *(ulong *)(param_1 + 0x12);
  *(undefined1 **)(param_1 + 6) = &DAT_dead000000000200;
  puVar8 = *(ulong **)(param_1 + 0x14);
  *puVar8 = uVar7;
  if ((uVar7 & 1) == 0) {
    *(ulong **)(uVar7 + 8) = puVar8;
  }
  *(undefined1 **)(param_1 + 0x14) = &DAT_dead000000000200;
  FUN_ffffff800851c1b0(param_1);
  FUN_ffffff8008517708(uVar6,uVar9);
  FUN_ffffff8008517768(param_1);
  FUN_ffffff8008026538(0xffffff8008518da4,0x200);
  if (param_1 != (int *)0x0) {
    Hint_Prefetch(param_1,2,0,1);
    do {
      iVar1 = *param_1;
      cVar5 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar2) {
        *param_1 = iVar1 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar1 + -1 == 0) {
      FUN_ffffff8008515508(param_1);
    }
  }
  return 1;
}

