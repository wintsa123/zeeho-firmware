// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00f9aa5c
// address: 0xf9aa5c
// body: available
// range: 0xf9aa5c-0xf9ace7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f9aba8) */
/* WARNING: Removing unreachable block (ram,0x00f9ac88) */
/* WARNING: Removing unreachable block (ram,0x00f9ac58) */
/* WARNING: Removing unreachable block (ram,0x00f9ac6c) */
/* WARNING: Removing unreachable block (ram,0x00f9ac7c) */

void FUN_00f9aa5c(undefined8 *param_1,string *param_2,char *param_3,ulong param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
                 undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16,undefined8 param_17)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  allocator *paVar4;
  undefined8 uVar5;
  int *piVar6;
  undefined1 *puVar7;
  long *plVar8;
  long lVar9;
  long *local_30;
  long *local_28;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  *param_1 = &PTR_FUN_013649c0;
  std::string::string((string *)(param_1 + 1),param_2);
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((long)param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)((long)param_1 + 0x24) = *(undefined4 *)(param_2 + 0x1c);
  if (param_3 == (char *)0x0) {
    puVar7 = &DAT_0140e830;
    param_1[5] = &DAT_0140e830;
  }
  else {
    std::string::string((string *)(param_1 + 5),param_3,param_4,(allocator *)&local_18);
    puVar7 = (undefined1 *)param_1[5];
  }
  param_1[10] = param_11;
  param_1[0xb] = param_12;
  param_1[0xc] = param_13;
  param_1[0xd] = param_14;
  param_1[0xf] = param_15;
  param_1[0x10] = param_16;
  param_1[0x11] = param_17;
  param_1[8] = param_9;
  param_1[9] = param_10;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[6] = param_7;
  param_1[7] = param_8;
  lVar9 = *(long *)(puVar7 + -0x18);
  FUN_00fa59a0(&local_30,param_5,param_6);
  FUN_00fa4db8(&local_18,&local_30,puVar7,lVar9,param_9,param_10,param_7,param_8);
  plVar8 = local_30;
  if (local_30 != local_28) {
    do {
      while( true ) {
        paVar4 = (allocator *)(*plVar8 + -0x18);
        if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00f9abac:
        plVar8 = plVar8 + 1;
        if (local_28 == plVar8) goto LAB_00f9ac08;
      }
      piVar6 = (int *)(*plVar8 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (0 < iVar1) goto LAB_00f9abac;
      plVar8 = plVar8 + 1;
      std::string::_Rep::_M_destroy(paVar4);
    } while (local_28 != plVar8);
LAB_00f9ac08:
    local_28 = local_30;
  }
  if (local_28 != (long *)0x0) {
    operator_delete(local_28);
  }
  param_1[0x14] = local_8;
  param_1[0x12] = local_18;
  param_1[0x13] = uStack_10;
  if (lVar9 == 0) {
    param_1[0xe] = &DAT_013099c0;
    return;
  }
  uVar5 = FUN_00f9a630(param_1,puVar7,lVar9);
  param_1[0xe] = uVar5;
  return;
}

