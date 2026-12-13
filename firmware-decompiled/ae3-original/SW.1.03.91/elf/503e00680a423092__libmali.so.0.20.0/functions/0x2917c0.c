// 功能：功能未能确认；可见计算字符串长度、执行内存屏障的操作。
// rea decompile_all
// name: FUN_002917c0
// address: 0x2917c0
// body: available
// range: 0x2917c0-0x2918ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0029188c) */
/* WARNING: Removing unreachable block (ram,0x0029189c) */

undefined4 FUN_002917c0(undefined8 param_1,undefined8 param_2,char *param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  size_t sVar6;
  long lVar7;
  
  puVar5 = (undefined8 *)FUN_0028d4c0(param_1,param_2,1,1,0);
  if (puVar5 != (undefined8 *)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)(puVar5 + 3));
    lVar7 = puVar5[0xe2];
    if (lVar7 == 0) {
      FUN_002b8d80(param_1,3,8);
    }
    else if (((param_3 != (char *)0x0) && (sVar6 = strlen(param_3), sVar6 != 0)) &&
            (lVar7 = *(long *)(*(long *)(lVar7 + 0x30) + 0x10),
            (*(byte *)(lVar7 + 0x14) >> 5 & 1) != 0)) {
      FUN_0037c160(*(long *)(lVar7 + 1000) + 0x1d8,param_3);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(puVar5 + 3));
    piVar1 = (int *)(puVar5 + 1);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar5)(puVar5);
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}

