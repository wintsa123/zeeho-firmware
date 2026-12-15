// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00f9a8c8
// address: 0xf9a8c8
// body: available
// range: 0xf9a8c8-0xf9aa5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f9a94c) */
/* WARNING: Removing unreachable block (ram,0x00f9aa18) */
/* WARNING: Removing unreachable block (ram,0x00f9a9f0) */
/* WARNING: Removing unreachable block (ram,0x00f9aa04) */
/* WARNING: Removing unreachable block (ram,0x00f9aa0c) */

void FUN_00f9a8c8(long param_1,undefined8 param_2,long param_3,undefined8 param_4,undefined8 param_5
                 )

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  bool bVar6;
  allocator *paVar7;
  undefined8 uVar8;
  int *piVar9;
  long *plVar10;
  long *local_30;
  long *local_28;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  uVar8 = *(undefined8 *)(param_1 + 0x40);
  uVar3 = *(undefined8 *)(param_1 + 0x48);
  uVar2 = *(undefined8 *)(param_1 + 0x30);
  uVar4 = *(undefined8 *)(param_1 + 0x38);
  FUN_00fa59a0(&local_30,param_4,param_5);
  FUN_00fa4db8(&local_18,&local_30,param_2,param_3,uVar8,uVar3,uVar2,uVar4);
  plVar10 = local_30;
  if (local_30 != local_28) {
    do {
      while( true ) {
        paVar7 = (allocator *)(*plVar10 + -0x18);
        if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00f9a950:
        plVar10 = plVar10 + 1;
        if (local_28 == plVar10) goto LAB_00f9a9a4;
      }
      piVar9 = (int *)(*plVar10 + -8);
      do {
        iVar1 = *piVar9;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar6) {
          *piVar9 = iVar1 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (0 < iVar1) goto LAB_00f9a950;
      plVar10 = plVar10 + 1;
      std::string::_Rep::_M_destroy(paVar7);
    } while (local_28 != plVar10);
LAB_00f9a9a4:
    local_28 = local_30;
  }
  if (local_28 != (long *)0x0) {
    operator_delete(local_28);
  }
  *(undefined8 *)(param_1 + 0xa0) = local_8;
  *(undefined8 *)(param_1 + 0x90) = local_18;
  *(undefined8 *)(param_1 + 0x98) = uStack_10;
  if (param_3 == 0) {
    *(undefined8 **)(param_1 + 0x70) = &DAT_013099c0;
    return;
  }
  uVar8 = FUN_00f9a630(param_1,param_2,param_3);
  *(undefined8 *)(param_1 + 0x70) = uVar8;
  return;
}

