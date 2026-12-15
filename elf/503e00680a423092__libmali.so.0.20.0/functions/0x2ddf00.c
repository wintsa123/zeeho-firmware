// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002ddf00
// address: 0x2ddf00
// body: available
// range: 0x2ddf00-0x2de01b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ddf00(long param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  uint uVar7;
  long *plVar8;
  long lVar9;
  
  if (*(int *)(param_1 + 0x548) != 0) {
    lVar9 = param_1 + 0x598;
    plVar8 = (long *)(param_1 + 0x438);
    uVar7 = 0;
    do {
      FUN_00390600(lVar9);
      puVar6 = (undefined8 *)*plVar8;
      piVar1 = (int *)(puVar6 + 1);
      if (puVar6 != (undefined8 *)0x0) {
        do {
          iVar3 = *piVar1;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar3 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar6)();
        }
      }
      uVar7 = uVar7 + 1;
      lVar9 = lVar9 + 0x28;
      plVar8 = plVar8 + 1;
    } while (uVar7 < *(uint *)(param_1 + 0x548));
  }
  if (*(char *)(param_1 + 0x590) != '\0') {
    FUN_0053baa0(param_1 + 0x550);
  }
  FUN_003a4640(*(undefined8 *)(param_1 + 0x40));
  FUN_003a52c0(param_1 + 0x840);
  puVar2 = (undefined4 *)(*(long *)(param_1 + 0x28) + 0x840);
  if (param_2 == 0) {
    *puVar2 = 1;
  }
  else {
    *puVar2 = 2;
  }
  puVar6 = *(undefined8 **)(param_1 + 0x28);
  if (puVar6 != (undefined8 *)0x0) {
    piVar1 = (int *)(puVar6 + 1);
    do {
      iVar3 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 + -1 == 0) {
      DataMemoryBarrier(3,3);
                    /* WARNING: Could not recover jumptable at 0x002de00c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar6)();
      return;
    }
  }
  return;
}

