// 功能：功能未能确认；可见将 0 写入 plVar3 偏移 3 处的操作。
// rea decompile_all
// name: FUN_009b5f04
// address: 0x9b5f04
// body: available
// range: 0x9b5f04-0x9b6043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009b5f04(undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long *local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  plVar3 = operator_new(0x78);
  plVar3[1] = param_2;
  *plVar3 = (long)&PTR_FUN_01385160;
  *(undefined4 *)(plVar3 + 3) = 0;
  plVar3[0xc] = (long)(plVar3 + 0xe);
  *(undefined4 *)((long)plVar3 + 0x1c) = 4;
  plVar3[2] = (long)(plVar3 + 4);
  *(undefined4 *)(plVar3 + 0xd) = 0;
  *(undefined4 *)((long)plVar3 + 0x6c) = 1;
  for (lVar5 = *(long *)(param_2 + 8); lVar5 != 0; lVar5 = *(long *)(lVar5 + 8)) {
    plVar4 = (long *)FUN_00f0b6b8(lVar5);
    local_8 = FUN_00f0b738(lVar5);
    uVar2 = *(uint *)(plVar3 + 3);
    local_10 = plVar4;
    if (*(uint *)((long)plVar3 + 0x1c) <= uVar2) {
      FUN_00ffe354(plVar3 + 2,plVar3 + 4,0,0x10);
      uVar2 = *(uint *)(plVar3 + 3);
    }
    puVar1 = (undefined8 *)(plVar3[2] + (ulong)uVar2 * 0x10);
    *puVar1 = local_10;
    puVar1[1] = CONCAT44(uStack_4,local_8);
    *(int *)(plVar3 + 3) = (int)plVar3[3] + 1;
  }
  FUN_00cd1730(plVar3 + 0xc,param_2);
  FUN_00f11284(param_2,param_3);
  local_10 = plVar3;
  FUN_009b5a48(param_1,&local_10);
  if (local_10 != (long *)0x0) {
    (**(code **)(*local_10 + 8))();
  }
  return;
}

