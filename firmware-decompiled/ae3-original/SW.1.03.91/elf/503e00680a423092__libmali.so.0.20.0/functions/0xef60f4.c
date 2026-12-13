// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_00ef60f4
// address: 0xef60f4
// body: available
// range: 0xef60f4-0xef628f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ef60f4(void *param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  long local_18 [2];
  long *local_8;
  
  local_18[0] = param_2;
  plVar4 = (long *)FUN_00f0e9b0();
  local_18[0] = FUN_00ef5e50(plVar4,local_18[0]);
  lVar6 = *plVar4;
  lVar1 = lVar6 + 400;
  cVar3 = FUN_00ef1a04(lVar1,(long)param_1 + 0x18,&local_8);
  if (cVar3 != '\0') {
    *local_8 = -8;
    *(int *)(lVar6 + 0x198) = *(int *)(lVar6 + 0x198) + -1;
    *(int *)(lVar6 + 0x19c) = *(int *)(lVar6 + 0x19c) + 1;
  }
  if (*(long *)((long)param_1 + 0x18) != 0) {
    FUN_00ef1b74((long)param_1 + 0x18);
  }
  *(undefined8 *)((long)param_1 + 0x18) = 0;
  cVar3 = FUN_00ef1a04(lVar1,local_18,&local_8);
  if (cVar3 != '\0') {
    plVar4 = local_8;
    if (local_8[1] != 0) {
      FUN_00f11284(param_1);
      FUN_00ef1c04(param_1);
      operator_delete(param_1);
      return;
    }
    goto LAB_00ef6230;
  }
  uVar2 = *(uint *)(lVar6 + 0x1a0);
  iVar5 = *(int *)(lVar6 + 0x198) + 1;
  if ((uint)(iVar5 * 4) < uVar2 * 3) {
    if ((uVar2 - *(int *)(lVar6 + 0x19c)) - iVar5 <= uVar2 >> 3) goto LAB_00ef625c;
  }
  else {
    uVar2 = uVar2 * 2;
LAB_00ef625c:
    FUN_00ef40b0(lVar1,uVar2);
    FUN_00ef1a04(lVar1,local_18,&local_8);
    iVar5 = *(int *)(lVar6 + 0x198) + 1;
  }
  *(int *)(lVar6 + 0x198) = iVar5;
  if (*local_8 == -4) {
    *local_8 = local_18[0];
  }
  else {
    *(int *)(lVar6 + 0x19c) = *(int *)(lVar6 + 0x19c) + -1;
    *local_8 = local_18[0];
  }
  local_8[1] = 0;
  plVar4 = local_8;
LAB_00ef6230:
  *(long *)((long)param_1 + 0x18) = local_18[0];
  FUN_00ef4614(param_1);
  plVar4[1] = (long)param_1;
  return;
}

