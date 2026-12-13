// 功能：功能未能确认；可见对 DataMemoryBarrier、pthread_mutex_destroy 的调用。
// rea decompile_all
// name: FUN_002cd9a0
// address: 0x2cd9a0
// body: available
// range: 0x2cd9a0-0x2cda83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2cda78 to 0x3a4360 FUN_003a4360 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002cd9a0(long param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  if ((*(uint *)(param_1 + 0x68) >> 8 & 1) != 0) {
    FUN_00312080(*(undefined4 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0xd0));
  }
  iVar2 = (uint)*(ushort *)(param_1 + 0x76) * (uint)*(byte *)(param_1 + 0x74) *
          (uint)*(byte *)(param_1 + 0x75);
  if (iVar2 == 0) {
    lVar6 = *(long *)(param_1 + 0x78);
  }
  else {
    lVar6 = *(long *)(param_1 + 0x78);
    lVar7 = 0;
    do {
      lVar8 = *(long *)(lVar6 + lVar7);
      lVar7 = lVar7 + 8;
      if (lVar8 != 0) {
        FUN_002bd0c0(lVar8);
        FUN_003a4360(lVar8);
        lVar6 = *(long *)(param_1 + 0x78);
      }
    } while (lVar7 != ((ulong)(iVar2 - 1) + 1) * 8);
  }
  FUN_003a4640(lVar6);
  puVar5 = *(undefined8 **)(param_1 + 0xf8);
  if (puVar5 != (undefined8 *)0x0) {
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
      (*(code *)*puVar5)();
    }
  }
  FUN_003a4640(*(undefined8 *)(param_1 + 0x50));
  *(undefined8 *)(param_1 + 0x50) = 0;
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x18));
  FUN_003a4360(param_1);
  return;
}

