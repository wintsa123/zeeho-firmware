// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0033f1a0
// address: 0x33f1a0
// body: available
// range: 0x33f1a0-0x33f257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0033f1a0(long param_1,long param_2,uint param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  
  lVar6 = *(long *)(param_1 + 0x500);
  if (lVar6 == 0) {
    iVar4 = FUN_0033d820();
    if (iVar4 != 0) {
      return 2;
    }
    lVar6 = *(long *)(param_1 + 0x500);
    if (lVar6 == 0) {
      return 2;
    }
  }
  lVar5 = *(long *)(lVar6 + (ulong)param_3 * 0x10 + 0x38);
  if (lVar5 != 0) {
    uVar7 = *(uint *)(lVar5 + 0x10);
    uVar8 = uVar7 + 1;
    if (uVar8 < 0x3e) goto LAB_0033f1d8;
  }
  lVar5 = FUN_0033d7e0(param_1 + 8,lVar6 + ((ulong)param_3 + 3) * 0x10);
  if (lVar5 == 0) {
    return 2;
  }
  uVar7 = *(uint *)(lVar5 + 0x10);
  uVar8 = uVar7 + 1;
LAB_0033f1d8:
  piVar1 = (int *)(param_2 + 8);
  *(long *)(lVar5 + (ulong)uVar7 * 8 + 0x18) = param_2;
  *(uint *)(lVar5 + 0x10) = uVar8;
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  return 0;
}

