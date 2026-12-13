// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008098128
// address: 0xffffff8008098128
// body: available
// range: 0xffffff8008098128-0xffffff8008098193 inclusive
// range: 0xffffff8008098198-0xffffff800809825b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008098128(long param_1,undefined8 *param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + 0x610);
  if (*(char *)(lVar6 + 0x120) == '\0') {
    FUN_ffffff80080562d8(param_1,&local_18);
    do {
      uVar4 = *(ulong *)(lVar6 + 0x108);
      if (local_18 <= uVar4) break;
      puVar1 = (ulong *)(lVar6 + 0x108);
      Hint_Prefetch(puVar1,2,0,1);
      do {
        uVar5 = *puVar1;
        if (*puVar1 != uVar4) goto LAB_ffffff80080981bc;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar3) {
          *puVar1 = local_18;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
      uVar5 = uVar4;
LAB_ffffff80080981bc:
    } while (uVar4 != uVar5);
    do {
      uVar4 = *(ulong *)(lVar6 + 0x110);
      if (local_10 <= uVar4) break;
      puVar1 = (ulong *)(lVar6 + 0x110);
      Hint_Prefetch(puVar1,2,0,1);
      do {
        uVar5 = *puVar1;
        if (*puVar1 != uVar4) goto LAB_ffffff80080981fc;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar3) {
          *puVar1 = local_10;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
      uVar5 = uVar4;
LAB_ffffff80080981fc:
    } while (uVar4 != uVar5);
    do {
      uVar4 = *(ulong *)(lVar6 + 0x118);
      if (local_8 <= uVar4) break;
      puVar1 = (ulong *)(lVar6 + 0x118);
      Hint_Prefetch(puVar1,2,0,1);
      do {
        uVar5 = *puVar1;
        if (*puVar1 != uVar4) goto LAB_ffffff800809823c;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar3) {
          *puVar1 = local_8;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
      uVar5 = uVar4;
LAB_ffffff800809823c:
    } while (uVar4 != uVar5);
    *(undefined1 *)(lVar6 + 0x120) = 1;
  }
  *param_2 = *(undefined8 *)(lVar6 + 0x108);
  param_2[1] = *(undefined8 *)(lVar6 + 0x110);
  param_2[2] = *(undefined8 *)(lVar6 + 0x118);
  return;
}

