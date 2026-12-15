// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0025e5e0
// address: 0x25e5e0
// body: available
// range: 0x25e5e0-0x25e72b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_0025e5e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
            undefined1 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  undefined1 uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined8 local_8;
  
  lVar1 = param_4 + 0x40;
  local_18 = (undefined8 *)0x0;
  uVar7 = *(undefined8 *)(*(long *)(param_4 + 0x20) + 0x78);
  iVar6 = FUN_002c1060(param_1,lVar1);
  if ((iVar6 != 0) || (iVar6 = FUN_0025ffe0(param_1,lVar1,uVar7,param_5,&local_18,0), iVar6 != 0)) {
    FUN_002b8dc0(param_1,iVar6);
    return 0;
  }
  local_10 = local_18;
  local_8 = param_6;
  uVar5 = FUN_0025f6e0(param_1,&local_10,lVar1,param_7,param_2,param_3,0,1,0,0);
  if (local_18 != (undefined8 *)0x0) {
    piVar2 = (int *)(local_18 + 1);
    do {
      iVar6 = *piVar2;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar4) {
        *piVar2 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar6 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*local_18)();
      return uVar5;
    }
  }
  return uVar5;
}

