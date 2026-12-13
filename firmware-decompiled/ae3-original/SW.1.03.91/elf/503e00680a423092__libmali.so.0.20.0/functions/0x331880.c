// 功能：功能未能确认；函数体调用了 FUN_003608c0、FUN_003608e0。
// rea decompile_all
// name: FUN_00331880
// address: 0x331880
// body: available
// range: 0x331880-0x331947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x331944 to 0x360880 FUN_00360880 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00331880(long param_1,long param_2,undefined4 *param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  lVar1 = param_2 + 0x43d0;
  uVar2 = *(uint *)(param_1 + 0x2dc);
  if ((uint)param_3[2] < *(uint *)(param_1 + 0x2dc)) {
    uVar2 = param_3[2];
  }
  uVar3 = *(uint *)(param_1 + 0x2e0);
  if ((uint)param_3[3] < *(uint *)(param_1 + 0x2e0)) {
    uVar3 = param_3[3];
  }
  puVar5 = (undefined4 *)FUN_003608c0(lVar1);
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = (float)*(uint *)(param_1 + 0x2dc);
  uVar4 = *(uint *)(param_1 + 0x2e0);
  puVar5[4] = 0;
  puVar5[5] = 0x3f800000;
  puVar5[3] = (float)uVar4;
  *(short *)(puVar5 + 6) = (short)*param_3;
  *(short *)((long)puVar5 + 0x1a) = (short)param_3[1];
  *(short *)(puVar5 + 7) = (short)uVar2 + -1;
  *(short *)((long)puVar5 + 0x1e) = (short)uVar3 + -1;
  FUN_003608e0(lVar1,1);
  FUN_00360880(param_2,lVar1);
  return;
}

