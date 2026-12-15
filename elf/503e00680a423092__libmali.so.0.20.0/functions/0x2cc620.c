// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002cc620
// address: 0x2cc620
// body: available
// range: 0x2cc620-0x2cc7b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002cc620(long param_1,int param_2,uint param_3,long param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  ulong uVar6;
  undefined4 uVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  char local_1;
  
  local_1 = '\x01';
  uVar10 = (ulong)param_3;
  uVar6 = (ulong)(param_3 >> 5);
  lVar8 = param_1 + ((long)param_2 * 0x61 + uVar10) * 8;
  puVar9 = *(undefined8 **)(lVar8 + 0x5630);
  uVar2 = 1 << (ulong)(param_3 & 0x1f);
  *(uint *)((long)puVar9 + uVar6 * 4 + 0x5c8) =
       *(uint *)((long)puVar9 + uVar6 * 4 + 0x5c8) & (uVar2 ^ 0xffffffff);
  *(uint *)(param_4 + 0x5c8 + uVar6 * 4) = *(uint *)(param_4 + 0x5c8 + uVar6 * 4) | uVar2;
  *(long *)(lVar8 + 0x5630) = param_4;
  if ((param_2 == 2) && (*(int *)(param_1 + 0x10) == 1)) {
    uVar7 = FUN_002cee00();
    FUN_0028f2a0(param_1,2,param_3,uVar7);
  }
  lVar8 = FUN_002d6580(param_4,0,uVar10,0,&local_1);
  iVar3 = param_3 + param_2 * 0x60;
  FUN_00360a40(param_1 + 0x667d0,iVar3,lVar8);
  if (((lVar8 == 0) && (*(int *)(param_1 + 0x10) == 1)) &&
     (*(long *)(param_1 + uVar10 * 8 + 0x12af0) != 0)) {
    local_1 = '\0';
  }
  else if (local_1 != '\0') {
    FUN_00360b00(param_1 + 0x667d0,iVar3,param_4 + 0x620);
  }
  if (puVar9 != (undefined8 *)0x0) {
    piVar1 = (int *)(puVar9 + 1);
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
      (*(code *)*puVar9)(puVar9);
      return;
    }
  }
  return;
}

