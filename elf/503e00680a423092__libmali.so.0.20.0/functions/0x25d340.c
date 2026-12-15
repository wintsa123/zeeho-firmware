// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0025d340
// address: 0x25d340
// body: available
// range: 0x25d340-0x25d47b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25d468 to 0x3a4360 FUN_003a4360 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025d340(long param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  
  FUN_002856a0(param_1,*(long *)(*(long *)(param_1 + 0x18) + 0x28) + 0xec8);
  puVar6 = *(undefined8 **)(param_1 + 0x38);
  if (puVar6 != (undefined8 *)0x0) {
    piVar2 = (int *)(puVar6 + 1);
    do {
      iVar3 = *piVar2;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar6)();
    }
  }
  FUN_00348280(param_1 + 0x40);
  FUN_0053baa0(param_1 + 0x588);
  lVar8 = *(long *)(param_1 + 0x5d8);
  if (*(int *)(param_1 + 0x5e0) != 0) {
    uVar9 = 0;
    do {
      lVar10 = uVar9 * 0x50;
      lVar7 = lVar8 + lVar10;
      puVar6 = *(undefined8 **)(lVar7 + 0x40);
      if (puVar6 != (undefined8 *)0x0) {
        piVar2 = (int *)(puVar6 + 1);
        do {
          iVar3 = *piVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar3 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar6)();
        }
        lVar8 = *(long *)(param_1 + 0x5d8);
        lVar7 = lVar8 + lVar10;
      }
      puVar6 = *(undefined8 **)(lVar7 + 0x48);
      if (puVar6 != (undefined8 *)0x0) {
        piVar2 = (int *)(puVar6 + 1);
        do {
          iVar3 = *piVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar3 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar6)();
        }
        lVar8 = *(long *)(param_1 + 0x5d8);
        lVar7 = lVar8 + lVar10;
      }
      if (1 < *(uint *)(lVar7 + 0x38)) {
        FUN_003a4640(*(undefined8 *)(lVar7 + 0x30));
        lVar8 = *(long *)(param_1 + 0x5d8);
      }
      uVar1 = (int)uVar9 + 1;
      uVar9 = (ulong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x5e0));
  }
  FUN_003a4640(lVar8);
  FUN_003a4360(param_1);
  return;
}

