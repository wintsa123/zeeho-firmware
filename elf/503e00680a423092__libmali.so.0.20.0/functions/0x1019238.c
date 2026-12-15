// 功能：功能未能确认；可见对 std::generic_category、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_01019238
// address: 0x1019238
// body: available
// range: 0x1019238-0x1019373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01019364) */

undefined8 FUN_01019238(undefined8 *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  char *local_38 [2];
  undefined1 local_28;
  undefined1 local_27;
  int local_20 [6];
  long local_8;
  
  uVar6 = 1;
  FUN_010190dc(local_20,*(undefined8 *)*param_1);
  if (local_20[0] != param_2) {
    local_27 = 1;
    local_38[0] = "Unexpected token";
    local_28 = 3;
    puVar5 = *(undefined8 **)*param_1;
    if ((ulong)puVar5[6] <= (ulong)puVar5[5]) {
      puVar5[5] = puVar5[6] - 1;
    }
    puVar7 = (undefined4 *)puVar5[0x2b];
    if (puVar7 != (undefined4 *)0x0) {
      uVar6 = std::generic_category();
      *(undefined8 *)(puVar7 + 2) = uVar6;
      *puVar7 = 0x16;
    }
    if (*(char *)((long)puVar5 + 0x4a) == '\0') {
      FUN_01002488(*puVar5,puVar5[5],0,local_38,0,0,0,0,*(undefined1 *)((long)puVar5 + 0x4b));
    }
    uVar6 = 0;
    *(undefined1 *)((long)puVar5 + 0x4a) = 1;
  }
  if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar4 = (int *)(local_8 + -8);
    do {
      iVar1 = *piVar4;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar3) {
        *piVar4 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  return uVar6;
}

