// 功能：功能未能确认；可见等待线程结束、创建线程的操作。
// rea decompile_all
// name: FUN_003ad900
// address: 0x3ad900
// body: available
// range: 0x3ad900-0x3ada87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003ad900(undefined8 param_1,int *param_2)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  uint local_18;
  
  DAT_013d1178 = *param_2;
  uVar1 = param_2[1];
  uVar6 = *(undefined8 *)(param_2 + 2);
  if (DAT_013d1178 < 1) {
    DAT_013d120c = 0;
  }
  else {
    if (uVar1 == 0x40) {
      DAT_013d10c8 = uVar6;
    }
    else if (uVar1 < 0x41) {
      if (uVar1 != 0) {
        return 3;
      }
      DAT_013d10c0 = uVar6;
    }
    else if (uVar1 == 0x80) {
      DAT_013d10d0 = uVar6;
    }
    else {
      if (uVar1 != 0xc0) {
        return 3;
      }
      DAT_013d10d8 = uVar6;
    }
    if ((DAT_013d1200 == 0) && (uVar6 = FUN_003b3200(&DAT_013d1200), (int)uVar6 != 0)) {
      return uVar6;
    }
    DAT_013d120c = 1;
  }
  local_18 = 1;
  do {
    uVar1 = DAT_013d1100;
    bVar4 = DAT_013d1100 != 1;
    if (bVar4) break;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x13d1100,0x10);
    if (bVar3) {
      DAT_013d1100 = 0;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (bVar4) {
    local_18 = uVar1;
  }
  if ((1 < local_18) && ((0 < DAT_013d1178 || (DAT_013d1210 != 0)))) {
    if (local_18 == 2) {
      pthread_join(DAT_013d10f8,(void **)0x0);
    }
    DAT_013d1100 = 0;
    iVar5 = pthread_create(&DAT_013d10f8,(pthread_attr_t *)0x0,(__start_routine *)&LAB_003ad040,
                           (void *)0x0);
    if (iVar5 != 0) {
      DAT_013d1100 = 3;
      return 3;
    }
  }
  return 0;
}

