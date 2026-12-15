// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0025b5e0
// address: 0x25b5e0
// body: available
// range: 0x25b5e0-0x25b753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025b5e0(long param_1,undefined8 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  uint local_4;
  
  iVar2 = (int)param_2;
  if (iVar2 == 0x8892) {
    local_4 = 0;
    uVar7 = 0;
LAB_0025b6b8:
    lVar6 = *(long *)(param_1 + (uVar7 + 0x18ce) * 8);
LAB_0025b648:
    if (param_3 == 0) {
      if (lVar6 == 0) {
        return;
      }
      puVar5 = (undefined8 *)0x0;
      goto LAB_0025b68c;
    }
    if (((lVar6 != 0) && ((*(ushort *)(*(long *)(lVar6 + 0x20) + 0x6a) & 1) == 0)) &&
       (param_3 == *(int *)(*(long *)(lVar6 + 0x20) + 0x48))) {
      FUN_0025d980();
      return;
    }
  }
  else {
    if (iVar2 == 0x8893) {
      uVar7 = 1;
      local_4 = 1;
LAB_0025b640:
      lVar6 = *(long *)(*(long *)(param_1 + 0x79c0) + 0x20);
      goto LAB_0025b648;
    }
    cVar4 = FUN_0025cc80(param_1,param_2,&local_4);
    if (cVar4 == '\0') {
      FUN_002b8d80(param_1,1,0x35);
      return;
    }
    uVar7 = (ulong)local_4;
    if (local_4 == 1) goto LAB_0025b640;
    if ((local_4 != 6) || (*(int *)(param_1 + 0x10) != 0)) goto LAB_0025b6b8;
    if (param_3 == 0) {
      return;
    }
  }
  puVar5 = (undefined8 *)FUN_0025d140(param_1,param_3,1,0);
  if (puVar5 != (undefined8 *)0x0) {
    FUN_0025d980();
    if (((iVar2 != 0x8893) || (puVar5[0xbb] != 0)) ||
       (cVar4 = FUN_0025d6c0(param_1,puVar5), cVar4 != '\0')) {
      uVar7 = (ulong)local_4;
LAB_0025b68c:
      FUN_0025cc00(param_1,uVar7,puVar5);
      return;
    }
    piVar1 = (int *)(puVar5 + 1);
    do {
      iVar2 = *piVar1;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar2 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar5)(puVar5);
    }
  }
  return;
}

