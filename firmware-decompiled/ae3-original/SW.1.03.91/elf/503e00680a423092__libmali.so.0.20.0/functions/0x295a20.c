// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00295a20
// address: 0x295a20
// body: available
// range: 0x295a20-0x295b43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00295a20(long param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  long lVar5;
  long *plVar6;
  
  piVar4 = (int *)(param_1 + 0x90);
  bVar3 = false;
  plVar6 = (long *)(param_1 + 0x20);
  do {
    lVar5 = *plVar6;
    plVar6 = plVar6 + 1;
    if (lVar5 != 0) {
      FUN_00295500(lVar5);
      if (*(int *)(lVar5 + 0x10) != *piVar4) {
        *piVar4 = *(int *)(lVar5 + 0x10);
        bVar3 = true;
      }
    }
    piVar4 = piVar4 + 1;
  } while (piVar4 != (int *)(param_1 + 0xac));
  if (bVar3) {
    lVar5 = *(long *)(param_1 + 0xb0);
    *(undefined1 *)(param_1 + 0xc0) = 0;
    *(undefined1 *)(param_1 + 0xc1) = 1;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    if (lVar5 != 0) {
      piVar4 = (int *)(lVar5 + 0x48);
      do {
        iVar1 = *piVar4;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar3) {
          *piVar4 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (**(code **)(lVar5 + 0x40))(lVar5 + 0x40);
      }
      *(undefined8 *)(param_1 + 0xb0) = 0;
    }
    lVar5 = *(long *)(param_1 + 0xb8);
    if (lVar5 != 0) {
      piVar4 = (int *)(lVar5 + 0x48);
      do {
        iVar1 = *piVar4;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar3) {
          *piVar4 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (**(code **)(lVar5 + 0x40))(lVar5 + 0x40);
        *(undefined8 *)(param_1 + 0xb8) = 0;
      }
      else {
        *(undefined8 *)(param_1 + 0xb8) = 0;
      }
      return;
    }
  }
  return;
}

