// 功能：功能未能确认；可见对 strlen、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00b36628
// address: 0xb36628
// body: available
// range: 0xb36628-0xb367e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b3677c) */

void FUN_00b36628(undefined8 *param_1,long param_2)

{
  char cVar1;
  bool bVar2;
  ulong uVar3;
  allocator *paVar4;
  char *pcVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  long local_18;
  char *local_10;
  size_t local_8;
  
  puVar7 = (uint *)*param_1;
  uVar3 = *(ulong *)(*(long *)(*(long *)(puVar7 + 2) + 0x18) + ((ulong)*puVar7 & 0x7fffffff) * 0x10)
  ;
  if (((uint)uVar3 >> 2 & 1) == 0) {
    if ((long *)(uVar3 & 0xfffffffffffffff8) == (long *)0x0) {
      pcVar5 = *(char **)(param_2 + 0x18);
      if (*(char **)(param_2 + 0x10) != pcVar5) goto LAB_00b367a4;
      goto LAB_00b367d0;
    }
    local_10 = (char *)(*(long *)(*(long *)(puVar7 + 4) + 0x50) +
                       (ulong)*(uint *)(*(long *)(uVar3 & 0xfffffffffffffff8) + 0x10));
    if (local_10 == (char *)0x0) {
      local_8 = 0;
    }
    else {
      local_8 = strlen(local_10);
    }
    FUN_01005d80(&local_18,&local_10);
    FUN_0101f278(param_2,local_18,*(undefined8 *)(local_18 + -0x18));
    paVar4 = (allocator *)(local_18 + -0x18);
    if (paVar4 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      return;
    }
    piVar8 = (int *)(local_18 + -8);
    do {
      iVar6 = *piVar8;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar2) {
        *piVar8 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  else {
    if ((uVar3 & 0xfffffffffffffff8) == 0) {
      pcVar5 = *(char **)(param_2 + 0x18);
      if (pcVar5 != *(char **)(param_2 + 0x10)) {
LAB_00b367a4:
        *pcVar5 = '_';
        *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
        return;
      }
LAB_00b367d0:
      FUN_0101f278(param_2,"_",1);
      return;
    }
    local_10 = *(char **)((uVar3 & 0xfffffffffffffff8) + 8);
    if (local_10 == (char *)0x0) {
      local_8 = 0;
    }
    else {
      local_8 = strlen(local_10);
    }
    FUN_01005d80(&local_18,&local_10);
    FUN_0101f278(param_2,local_18,*(undefined8 *)(local_18 + -0x18));
    paVar4 = (allocator *)(local_18 + -0x18);
    if (paVar4 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      return;
    }
    piVar8 = (int *)(local_18 + -8);
    do {
      iVar6 = *piVar8;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar2) {
        *piVar8 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  if (iVar6 < 1) {
    std::string::_Rep::_M_destroy(paVar4);
  }
  return;
}

