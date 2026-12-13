// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_008c0b04
// address: 0x8c0b04
// body: available
// range: 0x8c0b04-0x8c0bff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x8c0bdc to 0x8c0a40 FUN_008c0a40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008c0b04(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  ushort uVar1;
  char cVar2;
  bool bVar3;
  
  while (param_3 != param_2) {
    while( true ) {
      if (*(undefined8 **)(param_1 + 0x98) == param_2) {
        *(undefined8 **)(param_1 + 0x98) = param_3;
      }
      if (*(undefined8 **)(param_1 + 0xa0) == param_2) {
        *(undefined8 **)(param_1 + 0xa0) = param_3;
      }
      if (*(undefined8 **)(param_1 + 0x90) == param_2) {
        *(undefined8 **)(param_1 + 0x90) = param_3;
      }
      if (*(undefined8 **)(param_1 + 0x88) == param_2) {
        *(undefined8 **)(param_1 + 0x88) = param_3;
      }
      if ((param_2 == (undefined8 *)0x0) || (((uint)*param_2 >> 2 & 1) == 0)) {
        uVar1 = *(ushort *)((long)param_2 + 0x36);
        while ((uVar1 >> 3 & 1) != 0) {
          param_2 = (undefined8 *)param_2[1];
          uVar1 = *(ushort *)((long)param_2 + 0x36);
        }
      }
      param_2 = (undefined8 *)param_2[1];
      FUN_00a5a078();
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13ba878,0x10);
        if (bVar3) {
          cVar2 = ExclusiveMonitorsStatus();
          DAT_013ba878 = DAT_013ba878 + 1;
        }
      } while (cVar2 != '\0');
      if (DAT_013ba87c != '\0') break;
      FUN_01002ae4(&PTR_LAB_013ba860);
      if (param_3 == param_2) goto LAB_008c0bcc;
    }
  }
LAB_008c0bcc:
  FUN_008c0a40(param_1);
  return;
}

