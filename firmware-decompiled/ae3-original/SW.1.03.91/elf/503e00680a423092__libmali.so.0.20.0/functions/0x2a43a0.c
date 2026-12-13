// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002a43a0
// address: 0x2a43a0
// body: available
// range: 0x2a43a0-0x2a44eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a43a0(long param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *local_18;
  undefined1 auStack_10 [16];
  
  lVar6 = *(long *)(param_1 + 0x30);
  FUN_0053c2a0(auStack_10,lVar6 + 0x1b30);
  while (iVar4 = FUN_0053c2e0(auStack_10,0,&local_18), iVar4 == 0) {
    while( true ) {
      piVar1 = (int *)(local_18 + 1);
      do {
        iVar4 = *piVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 + -1 != 0) break;
      DataMemoryBarrier(3,3);
      (*(code *)*local_18)();
      iVar4 = FUN_0053c2e0(auStack_10,0,&local_18);
      if (iVar4 != 0) goto LAB_002a4424;
    }
  }
LAB_002a4424:
  FUN_003607c0(param_1 + 0x667d0,0);
  puVar5 = *(undefined8 **)(lVar6 + 0x1a98);
  if (puVar5 != (undefined8 *)0x0) {
    piVar1 = (int *)(puVar5 + 1);
    do {
      iVar4 = *piVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar5)();
    }
  }
  FUN_003a4640(*(undefined8 *)(lVar6 + 0x1aa0));
  FUN_003a4640(*(undefined8 *)(lVar6 + 0x1aa8));
  FUN_003a4640(*(undefined8 *)(lVar6 + 0x8e0));
  FUN_003a4640(*(undefined8 *)(lVar6 + 0x8d8));
  *(undefined8 *)(lVar6 + 0x8e0) = 0;
  *(undefined8 *)(lVar6 + 0x8d8) = 0;
  FUN_002a3a80(lVar6);
  puVar5 = *(undefined8 **)(lVar6 + 0x1be0);
  piVar1 = (int *)(puVar5 + 1);
  do {
    iVar4 = *piVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = iVar4 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (iVar4 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar5)();
  }
  *(undefined8 *)(lVar6 + 0x1be0) = 0;
  FUN_003a4640(*(undefined8 *)(param_1 + 0x30));
  *(undefined8 *)(param_1 + 0x30) = 0;
  return;
}

