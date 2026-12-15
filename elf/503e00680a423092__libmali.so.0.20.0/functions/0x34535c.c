// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0034535c
// address: 0x34535c
// body: available
// range: 0x34535c-0x34535f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0034535c(long param_1,long param_2,long *param_3,undefined1 *param_4,undefined8 param_5)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  char cStack_1;
  
  cStack_1 = '\0';
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = 0;
  }
  if (*(long *)(param_2 + 0x58) == 0) {
    lVar6 = FUN_0039f460(param_2,*param_3);
    *param_3 = lVar6;
    return 0;
  }
  iVar4 = FUN_00343840(param_1,param_5,&cStack_1);
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0x14) == 1) {
      FUN_00348da0(param_1,2);
    }
    else if (cStack_1 == '\0') {
      lVar6 = FUN_0039f460(param_2,*param_3);
      *param_3 = lVar6;
      return 0;
    }
    puVar5 = (undefined8 *)*param_3;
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
      *param_3 = 0;
    }
    iVar4 = FUN_0039f2e0(param_2,param_3);
    if (iVar4 == 0) {
      iVar4 = FUN_003481c0(param_1);
      if (param_4 != (undefined1 *)0x0) {
        *param_4 = 1;
      }
    }
  }
  return iVar4;
}

