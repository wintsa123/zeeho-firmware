// 功能：功能未能确认；检查 param_2 与掩码 0xffffffef 按位与的结果是否为零。
// rea decompile_all
// name: FUN_006cb940
// address: 0x6cb940
// body: available
// range: 0x6cb940-0x6cba53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006cb940(long *param_1,uint param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  long lVar2;
  long *plVar3;
  long local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if ((param_2 & 0xffffffef) != 0) {
    local_20 = *(long *)param_1[1];
    local_18 = CONCAT44(6,(undefined4)local_18);
    local_18 = local_18 & 0xffffffffffff0000;
    local_10 = CONCAT44(local_10._4_4_,1);
    FUN_005d06a8(&local_20);
    if (param_2 == (uint)local_10) {
      lVar2 = (local_18 & 0xffff) << 5;
      goto LAB_006cb9a4;
    }
  }
  lVar2 = 0x1fffffffe0;
LAB_006cb9a4:
  plVar3 = (long *)*param_1;
  if (param_4 == 0) {
    FUN_00a5f49c(plVar3[2],plVar3[1]);
    return;
  }
  uVar1 = FUN_00f8fb54(param_1[2],*(undefined4 *)(*(long *)(*plVar3 + 0x28) + lVar2 + 4),param_4);
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_20 = (ulong)CONCAT41(uVar1,param_3 - 1U < 2) << 0x18;
  FUN_00a5f49c(*(undefined8 *)(*param_1 + 0x10),*(undefined8 *)(*param_1 + 8),&local_20);
  return;
}

