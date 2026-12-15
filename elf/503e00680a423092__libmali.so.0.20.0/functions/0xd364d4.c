// 功能：功能未能确认；函数体调用了 FUN_00edb2bc、FUN_00ef0c6c。
// rea decompile_all
// name: FUN_00d364d4
// address: 0xd364d4
// body: available
// range: 0xd364d4-0xd365ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d364d4(undefined8 *param_1,char *param_2)

{
  int iVar1;
  long lVar2;
  char cVar3;
  char *pcVar4;
  ulong uVar5;
  uint uVar6;
  long extraout_x1;
  uint *puVar7;
  long local_8;
  
  puVar7 = (uint *)*param_1;
  if ((*puVar7 >> 2 & 1) == 0) {
    if (*param_2 == '\r') {
      uVar5 = *(ulong *)(param_2 + 0x10);
      if (((uint)uVar5 >> 2 & 1) == 0) {
        uVar5 = uVar5 & 0xfffffffffffffff8;
      }
      else {
        uVar5 = *(ulong *)(uVar5 & 0xfffffffffffffff8);
      }
      cVar3 = FUN_00edb2bc(uVar5);
      if (((cVar3 == '\0') || (*(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x38) == 0))
         || (FUN_00ef0c6c(), pcVar4 = param_2, extraout_x1 == 0)) goto LAB_00d36500;
    }
    else {
LAB_00d36500:
      FUN_00efa7f8(&local_8,param_2);
      lVar2 = local_8;
      local_8 = 0;
      pcVar4 = (char *)FUN_00ef25e4(lVar2);
      if (local_8 != 0) {
        FUN_00efadbc();
      }
    }
    local_8 = FUN_00d36064(puVar7,param_2,pcVar4);
    uVar6 = *(uint *)(param_1 + 2);
    if (uVar6 < *(uint *)((long)param_1 + 0x14)) goto LAB_00d3654c;
  }
  else {
    local_8 = FUN_00d36064(puVar7,param_2,param_2);
    uVar6 = *(uint *)(param_1 + 2);
    if (uVar6 < *(uint *)((long)param_1 + 0x14)) goto LAB_00d3654c;
  }
  FUN_00ffe354(param_1 + 1,param_1 + 3,0);
  uVar6 = *(uint *)(param_1 + 2);
LAB_00d3654c:
  *(long *)(param_1[1] + (ulong)uVar6 * 8) = local_8;
  iVar1 = *(int *)(param_1 + 2);
  *(uint *)(param_1 + 2) = iVar1 + 1U;
  return *(undefined8 *)(param_1[1] + (ulong)(iVar1 + 1U) * 8 + -8);
}

