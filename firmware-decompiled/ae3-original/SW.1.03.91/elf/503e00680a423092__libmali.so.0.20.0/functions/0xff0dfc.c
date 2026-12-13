// 功能：功能未能确认；可见对 std::string::string、std::string::find 的调用。
// rea decompile_all
// name: FUN_00ff0dfc
// address: 0xff0dfc
// body: available
// range: 0xff0dfc-0xff0f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ff0f74) */

undefined8 * FUN_00ff0dfc(undefined8 *param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  allocator *paVar4;
  ulong uVar5;
  int iVar6;
  int *piVar7;
  allocator aaStack_20 [16];
  undefined8 local_10;
  long local_8;
  
  std::string::string((string *)&local_10,"x86_64-unknown-linux-gnu",aaStack_20);
  lVar3 = std::string::find((string *)&local_10,"-darwin",0,7);
  if (lVar3 == -1) {
    uVar5 = std::string::find((string *)&local_10,"-macos",0,6);
    if (uVar5 == 0xffffffffffffffff) goto LAB_00ff0e88;
    std::string::resize((string *)&local_10,uVar5,'\0');
    std::string::append((string *)&local_10,"-darwin",7);
    FUN_00ff0b88((string *)&local_8);
    std::string::append((string *)&local_10,(string *)&local_8);
    paVar4 = (allocator *)(local_8 + -0x18);
    if (paVar4 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_00ff0e88;
    piVar7 = (int *)(local_8 + -8);
    do {
      iVar6 = *piVar7;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar2) {
        *piVar7 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  else {
    std::string::resize((string *)&local_10,lVar3 + 7,'\0');
    FUN_00ff0b88((string *)&local_8);
    std::string::append((string *)&local_10,(string *)&local_8);
    paVar4 = (allocator *)(local_8 + -0x18);
    if (paVar4 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) goto LAB_00ff0e88;
    piVar7 = (int *)(local_8 + -8);
    do {
      iVar6 = *piVar7;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar2) {
        *piVar7 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  if (iVar6 < 1) {
    std::string::_Rep::_M_destroy(paVar4);
  }
LAB_00ff0e88:
  *param_1 = local_10;
  return param_1;
}

