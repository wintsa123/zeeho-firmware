// 功能：功能未能确认；可见计算前导零位数、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_00346000
// address: 0x346000
// body: available
// range: 0x346000-0x3460cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00346000(undefined8 param_1,long *param_2,long param_3,undefined8 param_4,undefined4 param_5)

{
  int *piVar1;
  ushort uVar2;
  char cVar3;
  bool bVar4;
  ushort uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  
  lVar8 = *param_2;
  uVar2 = *(ushort *)(lVar8 + 8);
  if (uVar2 == 0) {
    uVar6 = FUN_00345fa0();
    if ((int)uVar6 != 0) {
      return uVar6;
    }
    lVar8 = *param_2;
    uVar2 = *(ushort *)(lVar8 + 8);
  }
  if (uVar2 == 0) {
    uVar5 = 0;
    uVar7 = 0x10;
  }
  else {
    uVar7 = (ulong)((int)LZCOUNT((uint)uVar2) - 0x10);
    uVar5 = (ushort)(1 << (ulong)(0x1fU - (int)LZCOUNT((uint)uVar2) & 0x1f));
  }
  *(ushort *)(lVar8 + 8) = uVar5 ^ uVar2;
  if (param_3 != 0) {
    piVar1 = (int *)(param_3 + 0x28);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  lVar8 = *param_2 + uVar7 * 0x20;
  *(long *)(lVar8 + 0x10) = param_3;
  uVar6 = FUN_00330e80(param_4);
  *(undefined8 *)(lVar8 + 0x20) = 0;
  *(undefined8 *)(lVar8 + 0x18) = uVar6;
  *(undefined4 *)(lVar8 + 0x28) = param_5;
  return 0;
}

