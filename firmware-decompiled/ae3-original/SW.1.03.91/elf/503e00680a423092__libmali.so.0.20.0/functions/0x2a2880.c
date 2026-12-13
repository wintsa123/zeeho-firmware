// 功能：功能未能确认；检查条件 param_3 == 0x1203。
// rea decompile_all
// name: FUN_002a2880
// address: 0x2a2880
// body: available
// range: 0x2a2880-0x2a2a63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a2998 to 0x2a2520 FUN_002a2520 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2a29b0 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2a2a38 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2a2a60 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a2880(long param_1,int param_2,uint param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  ulong uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_10;
  uint uStack_c;
  uint local_8;
  uint local_4;
  
  puVar3 = *(uint **)(param_1 + 0x30);
  if (param_4 == (undefined8 *)0x0) {
    FUN_002b8d80(param_1,2,0x3b);
    return;
  }
  uVar2 = (ulong)(param_2 - 0x4000U);
  if (7 < param_2 - 0x4000U) {
    FUN_002b8d80(param_1,1,0x70);
    return;
  }
  if (param_3 == 0x1203) {
    local_10 = (undefined4)*param_4;
    uStack_c = (uint)((ulong)*param_4 >> 0x20);
    local_8 = (uint)param_4[1];
    local_4 = (uint)((ulong)param_4[1] >> 0x20);
    uVar5 = FUN_0053aea0(local_10,param_1 + (ulong)(*(int *)(param_1 + 0xe4e0) - 1) * 0x44 + 0xdc60)
    ;
    puVar3[uVar2 * 0x20 + 0x44] = uVar5;
    puVar3[uVar2 * 0x20 + 0x45] = uStack_c;
    puVar3[uVar2 * 0x20 + 0x46] = local_8;
    puVar3[uVar2 * 0x20 + 0x47] = local_4;
  }
  else if (param_3 < 0x1204) {
    if (param_3 == 0x1201) {
      uVar1 = param_4[1];
      *(undefined8 *)(puVar3 + uVar2 * 0x20 + 0x38) = *param_4;
      *(undefined8 *)(puVar3 + uVar2 * 0x20 + 0x3a) = uVar1;
    }
    else if (param_3 < 0x1202) {
      if (param_3 != 0x1200) goto LAB_002a2a20;
      uVar1 = param_4[1];
      *(undefined8 *)(puVar3 + uVar2 * 0x20 + 0x34) = *param_4;
      *(undefined8 *)(puVar3 + uVar2 * 0x20 + 0x36) = uVar1;
    }
    else {
      uVar1 = param_4[1];
      *(undefined8 *)(puVar3 + uVar2 * 0x20 + 0x3c) = *param_4;
      *(undefined8 *)(puVar3 + uVar2 * 0x20 + 0x3e) = uVar1;
    }
  }
  else if (param_3 < 0x120a) {
    if (0x1204 < param_3) {
      FUN_002a2520(*(undefined4 *)param_4);
      return;
    }
    uVar5 = *(uint *)(param_4 + 1);
    local_10 = (undefined4)*param_4;
    uStack_c = (uint)((ulong)*param_4 >> 0x20);
    uVar4 = FUN_0053ae20(local_10,param_1 + (ulong)(*(int *)(param_1 + 0xe4e0) - 1) * 0x44 + 0xdc60)
    ;
    puVar3[uVar2 * 0x20 + 0x48] = uVar4;
    puVar3[uVar2 * 0x20 + 0x49] = uStack_c;
    puVar3[uVar2 * 0x20 + 0x4a] = uVar5;
    uVar4 = FUN_00539ee0();
    puVar3[uVar2 * 0x20 + 0x4b] = uVar4;
    puVar3[uVar2 * 0x20 + 0x4c] = uStack_c;
    puVar3[uVar2 * 0x20 + 0x4d] = uVar5;
  }
  else {
    if (param_3 != 0x1600) {
LAB_002a2a20:
      FUN_002b8d80(param_1,1,0xb);
      return;
    }
    uVar1 = param_4[1];
    *(undefined8 *)(puVar3 + uVar2 * 0x20 + 0x40) = *param_4;
    *(undefined8 *)(puVar3 + uVar2 * 0x20 + 0x42) = uVar1;
  }
  *puVar3 = *puVar3 | 4;
  return;
}

