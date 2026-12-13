// 功能：功能未能确认；可见将 param_4 写入 lVar7 偏移 0xd8 处的操作。
// rea decompile_all
// name: FUN_0025fd20
// address: 0x25fd20
// body: available
// range: 0x25fd20-0x25fe8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0025fd20(long param_1,uint param_2,ulong param_3,ulong param_4,long param_5)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  lVar7 = *(long *)(param_1 + 0x20);
  uVar8 = *(undefined8 *)(param_1 + 0x18);
  pthread_mutex_lock((pthread_mutex_t *)(lVar7 + 0x18));
  if (*(int *)(param_1 + 0x10) != *(int *)(*(long *)(param_1 + 0x20) + 0x10)) {
    FUN_0025d760(param_1);
  }
  *(ulong *)(lVar7 + 0xd8) = param_4;
  piVar1 = (int *)(*(long *)(lVar7 + 0x70) + 0x780);
  *(ulong *)(lVar7 + 0xe0) = param_3;
  *(undefined4 *)(lVar7 + 0xe8) = *(undefined4 *)(lVar7 + 0x10);
  do {
    iVar2 = *piVar1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar2 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  *(int *)(lVar7 + 0x10) = iVar2 + 1;
  uVar9 = *(undefined8 *)(param_1 + 0x18);
  if (*(long *)(param_1 + 0x38) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (ulong)*(uint *)(param_1 + 0x5e8);
  }
  if ((uVar5 < param_3) || (uVar5 - param_3 < param_4)) {
    FUN_002b8d80(uVar9,3,0xab);
  }
  else {
    if (param_5 != 0) {
      *(bool *)param_5 = param_3 == uVar5;
    }
    if ((0x8c < param_2) || ((*(uint *)(&DAT_013b73ac + (ulong)param_2 * 0x10) >> 9 & 1) == 0)) {
      uVar6 = FUN_002c0220((ulong)param_2);
      uVar6 = uVar6 & 0xffffffff;
      uVar5 = 0;
      if (uVar6 != 0) {
        uVar5 = param_4 / uVar6;
      }
      if (param_4 != uVar5 * uVar6) {
        FUN_002b8d80(uVar9,3,0xac);
        goto LAB_0025fdd8;
      }
    }
    if (*(long *)(lVar7 + 0xa8) == 0) {
      return 1;
    }
    if ((*(uint *)(param_1 + 0x5ec) >> 6 & 1) != 0) {
      return 1;
    }
    FUN_002b8d80(uVar8,3,0x8e);
  }
LAB_0025fdd8:
  pthread_mutex_unlock((pthread_mutex_t *)(lVar7 + 0x18));
  return 0;
}

