// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002d1520
// address: 0x2d1520
// body: available
// range: 0x2d1520-0x2d176b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2d1628 to 0x27f680 FUN_0027f680 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d1520(long param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  
  iVar2 = *(int *)(param_1 + 0x38);
  lVar6 = *(long *)(param_1 + 0x18);
  lVar7 = *(long *)(lVar6 + (long)iVar2 * 0x308 + 0x5930);
  iVar5 = FUN_0053ec00(param_1 + 0x5c8,3);
  if (-1 < iVar5) {
    piVar1 = (int *)(lVar7 + 8);
    do {
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      FUN_002cc620(lVar6,iVar2,iVar5,lVar7);
      iVar5 = FUN_0053ec40(param_1 + 0x5c8,iVar5);
    } while (-1 < iVar5);
  }
  if (param_1 == *(long *)(lVar6 + 0x7178)) {
    FUN_002ccf60(lVar6,0,0,0,0,0,0,0);
  }
  if (param_1 == *(long *)(lVar6 + 0x7198)) {
    FUN_002ccf60(lVar6,1,0,0,0,0,0,0);
  }
  if (param_1 == *(long *)(lVar6 + 0x71b8)) {
    FUN_002ccf60(lVar6,2,0,0,0,0,0,0);
  }
  if (param_1 == *(long *)(lVar6 + 0x71d8)) {
    FUN_002ccf60(lVar6,3,0,0,0,0,0,0);
  }
  if (param_1 == *(long *)(lVar6 + 0x71f8)) {
    FUN_002ccf60(lVar6,4,0,0,0,0,0,0);
  }
  if (param_1 == *(long *)(lVar6 + 0x7218)) {
    FUN_002ccf60(lVar6,5,0,0,0,0,0,0);
  }
  if (param_1 == *(long *)(lVar6 + 0x7238)) {
    FUN_002ccf60(lVar6,6,0,0,0,0,0,0);
  }
  if (param_1 == *(long *)(lVar6 + 0x7258)) {
    FUN_002ccf60(lVar6,7,0,0,0,0,0,0);
  }
  FUN_0027f680(lVar6,param_1);
  return;
}

