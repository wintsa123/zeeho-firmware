// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0027f960
// address: 0x27f960
// body: available
// range: 0x27f960-0x27fab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0027f960(long param_1)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined1 auVar6 [16];
  undefined8 *local_10;
  undefined8 local_8;
  
  piVar5 = *(int **)(param_1 + 0xcd0);
  if (*(code **)(piVar5 + 0x7e) == (code *)0x0) {
LAB_0027f994:
    if ((*piVar5 == 0) && ((char)piVar5[0x94] == '\0')) {
      local_10 = (undefined8 *)0x0;
      cVar3 = FUN_002f1560(piVar5);
      if ((cVar3 == '\0') &&
         (iVar4 = FUN_00337c00(*(undefined8 *)(piVar5 + 0x9e),2,0,0,0,&local_10,0), iVar4 != 0))
      goto LAB_0027fa94;
      if (local_10 == (undefined8 *)0x0) goto LAB_0027f9a4;
      local_8 = local_10[10];
      auVar6 = FUN_002f97a0(&local_8,0);
      *(undefined1 (*) [16])(piVar5 + 0x10) = auVar6;
      if (local_10 != (undefined8 *)0x0) {
        piVar1 = (int *)(local_10 + 1);
        do {
          iVar4 = *piVar1;
          cVar3 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar2) {
            *piVar1 = iVar4 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar4 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*local_10)(local_10);
        }
      }
      *(undefined1 *)(piVar5 + 0x94) = 1;
      iVar4 = FUN_00280a00(piVar5);
    }
    else {
LAB_0027f9a4:
      iVar4 = FUN_00280a00(piVar5);
    }
    if (iVar4 == 0x8cd5) {
      return 1;
    }
    FUN_002b8d80(param_1,7,0x5f);
  }
  else {
    iVar4 = (**(code **)(piVar5 + 0x7e))(*(undefined8 *)(piVar5 + 0x80));
    if (iVar4 == 0) {
      if (piVar5 == *(int **)(param_1 + 0xcc8)) {
        *(undefined1 *)(param_1 + 0x13a0) = 1;
      }
      goto LAB_0027f994;
    }
LAB_0027fa94:
    FUN_002b8dc0(param_1,iVar4);
  }
  return 0;
}

