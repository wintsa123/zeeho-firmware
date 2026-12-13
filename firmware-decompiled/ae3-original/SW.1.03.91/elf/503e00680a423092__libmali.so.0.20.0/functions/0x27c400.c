// 功能：功能未能确认；检查 param_2 与掩码 0xffffbaff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0027c400
// address: 0x27c400
// body: available
// range: 0x27c400-0x27c4d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027c400(long param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if ((param_2 & 0xffffbaff) != 0) {
    FUN_002b8d80(param_1,2,0x21);
    return;
  }
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  if ((param_2 >> 0xe & 1) == 0) {
    iVar3 = 2;
    iVar4 = 3;
    iVar1 = 1;
    iVar2 = 0;
  }
  else {
    iVar3 = 0x3e;
    iVar4 = 0x3f;
    iVar1 = 0x3d;
    iVar2 = 0x3c;
    local_48 = *(undefined8 *)(param_1 + 0x13a4);
    uStack_40 = *(undefined8 *)(param_1 + 0x13ac);
  }
  if ((param_2 >> 8 & 1) == 0) {
    if ((param_2 >> 10 & 1) == 0) {
      if (iVar2 == 0) {
        return;
      }
      goto LAB_0027c474;
    }
  }
  else {
    local_8 = (ulong)*(uint *)(param_1 + 0x13b4);
    iVar2 = iVar1;
    iVar3 = iVar4;
    if ((param_2 >> 10 & 1) == 0) goto LAB_0027c474;
  }
  iVar2 = iVar3;
  local_8._0_5_ = CONCAT14((char)*(undefined4 *)(param_1 + 0x13b8),(undefined4)local_8);
  local_8 = (ulong)(uint5)local_8;
LAB_0027c474:
  FUN_0027e400(param_1,iVar2,&local_48);
  return;
}

