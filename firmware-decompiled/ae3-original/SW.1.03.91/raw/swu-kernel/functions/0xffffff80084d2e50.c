// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084d2e50
// address: 0xffffff80084d2e50
// body: available
// range: 0xffffff80084d2e50-0xffffff80084d2eab inclusive
// range: 0xffffff80084d2eb0-0xffffff80084d2f8b inclusive
// range: 0xffffff80084d2f90-0xffffff80084d2ff3 inclusive
// range: 0xffffff80084d2ff8-0xffffff80084d3037 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80084d2e50(long param_1,long *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  ulong *puVar5;
  uint uVar6;
  long lVar7;
  undefined8 local_28;
  ulong *local_20;
  code *pcStack_18;
  undefined8 ***local_10;
  undefined8 ***pppuStack_8;
  
  piVar1 = (int *)(param_1 + 0x1ac);
  puVar5 = (ulong *)sp_el0;
  FUN_ffffff8008014090();
  local_10 = &local_10;
  local_28 = 0;
  pcStack_18 = FUN_ffffff800806e278;
  local_20 = puVar5;
  pppuStack_8 = local_10;
  while( true ) {
    if (*(int *)(param_1 + 0x1ac) != 0) {
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar2 != 0) {
        return -iVar2;
      }
    }
    if ((-0xd >> (*(byte *)(param_1 + 0x12) & 0x1f) & 1U) != 0) {
      return 0xffffffe0;
    }
    if (*param_2 == 0) break;
    if ((*puVar5 & 1) != 0) {
      uVar6 = 0xfffffe00;
      if (*param_2 != 0x7fffffffffffffff) {
        uVar6 = 0xfffffffc;
      }
      return uVar6;
    }
    FUN_ffffff800806dc18(*(undefined8 *)(param_1 + 0xf8),&local_28,1);
    *(int *)(param_1 + 0x254) = *(int *)(param_1 + 0x254) + 1;
    FUN_ffffff80084c63a8(param_1);
    if ((*(int *)(param_1 + 0x1ac) != 0) ||
       ((-0x103 >> (*(byte *)(param_1 + 0x12) & 0x1f) & 1U) != 0)) {
      lVar7 = FUN_ffffff8008682bc0(*param_2);
      *param_2 = lVar7;
    }
    FUN_ffffff80084c5920(param_1,0);
    if ((*(int *)(param_1 + 0x1ac) == 0) &&
       (uVar6 = -0x103 >> (*(byte *)(param_1 + 0x12) & 0x1f), (uVar6 & 1) == 0)) {
      FUN_ffffff800806dd70(*(undefined8 *)(param_1 + 0xf8),&local_28);
      *(int *)(param_1 + 0x254) = *(int *)(param_1 + 0x254) + -1;
      return uVar6 & 1;
    }
    FUN_ffffff800806dd70(*(undefined8 *)(param_1 + 0xf8),&local_28);
    *(int *)(param_1 + 0x254) = *(int *)(param_1 + 0x254) + -1;
  }
  return 0xfffffff5;
}

