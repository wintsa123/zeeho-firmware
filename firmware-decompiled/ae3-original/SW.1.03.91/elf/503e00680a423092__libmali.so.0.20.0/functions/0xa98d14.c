// 功能：功能未能确认；检查条件 param_7 == 0。
// rea decompile_all
// name: FUN_00a98d14
// address: 0xa98d14
// body: available
// range: 0xa98d14-0xa98ec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa98e5c to 0xa974cc FUN_00a974cc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xa98ea0 to 0xa974cc FUN_00a974cc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a98d14(undefined8 param_1,long param_2,undefined4 param_3,ulong param_4,long *param_5,
                 undefined4 param_6,int param_7)

{
  ulong *puVar1;
  bool bVar2;
  ulong *puVar3;
  ulong uVar4;
  
  uVar4 = param_4 & 0xfffffffffffffff8;
  puVar3 = (ulong *)FUN_009f8ac0(param_5,uVar4);
  puVar1 = (ulong *)(*param_5 + (ulong)*(uint *)(param_5 + 1) * 0x18);
  if ((puVar3 == puVar1) ||
     (*(uint *)(uVar4 + 0x18) <
      (*(uint *)((*puVar3 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar3 >> 1) & 3))) {
    bVar2 = false;
  }
  else {
    bVar2 = false;
    if ((uVar4 == (puVar3[1] & 0xfffffffffffffff8)) && (bVar2 = true, puVar1 == puVar3 + 3)) {
      if (puVar3[2] != 0) goto LAB_00a98df4;
    }
    else if (uVar4 != *(ulong *)(puVar3[2] + 8)) goto LAB_00a98df4;
  }
  if (param_7 == 0) {
    FUN_00a98bc8(param_1,&DAT_01296fc0,param_2,param_3,0);
    FUN_00a9727c(param_5);
    FUN_00a97ef0(param_1,param_6);
    FUN_00a974cc(param_4);
  }
LAB_00a98df4:
  if ((((*(byte *)(param_2 + 3) & 1 ^ 1) & *(byte *)(param_2 + 3) >> 2 & 1) == 0) || (bVar2)) {
    return;
  }
  FUN_00a98bc8(param_1,&DAT_01296fd8,param_2,param_3,0);
  FUN_00a9727c(param_5);
  FUN_00a97ef0(param_1,param_6);
  if (param_7 == 0) {
    FUN_00a974cc(param_4);
    return;
  }
  FUN_00a98000(param_7);
  FUN_00a974cc(param_4);
  return;
}

