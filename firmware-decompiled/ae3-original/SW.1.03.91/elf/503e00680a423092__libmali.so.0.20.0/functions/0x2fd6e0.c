// 功能：功能未能确认；函数体调用了 FUN_002b5ce0。
// rea decompile_all
// name: FUN_002fd6e0
// address: 0x2fd6e0
// body: available
// range: 0x2fd6e0-0x2fd7df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002fd6e0(int *param_1,int *param_2,long param_3,long param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_002b5ce0(&local_10,0,param_5,2,4);
  iVar1 = *param_5;
  iVar2 = *param_2;
  if (iVar1 != iVar2) {
    *param_2 = iVar1;
    *param_1 = *param_5;
    *(undefined4 *)(param_3 + 0x10) = local_10;
    *(undefined4 *)(param_4 + 0x10) = local_10;
  }
  iVar3 = param_5[1];
  iVar4 = param_2[1];
  if (iVar3 != iVar4) {
    param_2[1] = iVar3;
    param_1[1] = param_5[1];
    *(undefined4 *)(param_3 + 0x14) = local_c;
    *(undefined4 *)(param_4 + 0x14) = local_c;
  }
  iVar5 = param_5[2];
  iVar6 = param_2[2];
  if (iVar5 != iVar6) {
    param_2[2] = iVar5;
    param_1[2] = param_5[2];
    *(undefined4 *)(param_3 + 0x18) = local_8;
    *(undefined4 *)(param_4 + 0x18) = local_8;
  }
  iVar7 = param_5[3];
  iVar8 = param_2[3];
  if (iVar7 != iVar8) {
    param_2[3] = iVar7;
    param_1[3] = param_5[3];
    *(undefined4 *)(param_3 + 0x1c) = local_4;
    *(undefined4 *)(param_4 + 0x1c) = local_4;
  }
  return iVar7 != iVar8 || (iVar5 != iVar6 || (iVar3 != iVar4 || iVar1 != iVar2));
}

