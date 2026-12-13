// 功能：功能未能确认；函数体调用了 FUN_00bbfbb4、FUN_00bc1b74。
// rea decompile_all
// name: FUN_00bc1cd8
// address: 0xbc1cd8
// body: available
// range: 0xbc1cd8-0xbc1def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00bc1cd8(long param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined1 local_28;
  undefined1 *local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 auStack_10 [16];
  
  cVar3 = FUN_00bbfbb4(param_1,param_2,&local_38);
  piVar4 = (int *)CONCAT44(uStack_34,local_38);
  if (cVar3 != '\0') {
    return piVar4;
  }
  uVar2 = *(uint *)(param_1 + 0x10);
  iVar1 = *(int *)(param_1 + 8) + 1;
  if ((uint)(iVar1 * 4) < uVar2 * 3) {
    if (uVar2 >> 3 < (uVar2 - *(int *)(param_1 + 0xc)) - iVar1) goto LAB_00bc1d4c;
  }
  else {
    uVar2 = uVar2 * 2;
  }
  FUN_00bc1b74(param_1,uVar2);
  FUN_00bbfbb4(param_1,param_2,&local_38);
  piVar4 = (int *)CONCAT44(uStack_34,local_38);
  iVar1 = *(int *)(param_1 + 8) + 1;
LAB_00bc1d4c:
  *(int *)(param_1 + 8) = iVar1;
  local_38 = 0xffffffff;
  local_20 = auStack_10;
  local_28 = 0;
  local_18 = 0;
  local_14 = 4;
  if (*piVar4 != -1) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  }
  *piVar4 = *param_2;
  *(undefined8 *)(piVar4 + 2) = *(undefined8 *)(param_2 + 2);
  *(char *)(piVar4 + 4) = (char)param_2[4];
  FUN_0050d3e0(piVar4 + 6,param_2 + 6);
  piVar4[0xe] = 0;
  return piVar4;
}

