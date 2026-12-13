// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x3c 处的操作。
// rea decompile_all
// name: FUN_01013de0
// address: 0x1013de0
// body: available
// range: 0x1013de0-0x1013f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01013de0(long param_1,uint *param_2,uint param_3,int *param_4,undefined1 *param_5)

{
  uint uVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar6 = 0;
  while( true ) {
    pcVar5 = *(char **)(param_1 + 0x28);
    for (pcVar3 = pcVar5; (pcVar3 != *(char **)(param_1 + 0x30) && (*pcVar3 == ' '));
        pcVar3 = pcVar3 + 1) {
    }
    *(char **)(param_1 + 0x28) = pcVar3;
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + ((int)pcVar3 - (int)pcVar5);
    pcVar3 = (char *)FUN_0101361c(param_1);
    if (pcVar3 != *(char **)(param_1 + 0x28)) break;
    pcVar5 = *(char **)(param_1 + 0x30);
    if (pcVar3 == pcVar5) goto LAB_01013e70;
    cVar2 = *pcVar3;
    if (cVar2 == '\r') {
      if (pcVar5 == pcVar3 + 1) {
        if (uVar6 < *(uint *)(param_1 + 0x3c)) {
          uVar6 = *(uint *)(param_1 + 0x3c);
        }
      }
      else {
        pcVar4 = pcVar3 + 1;
        if (pcVar3[1] == '\n') {
          pcVar4 = pcVar3 + 2;
        }
        if (pcVar3 != pcVar4) goto LAB_01013ec0;
      }
LAB_01013f1c:
      pcVar4 = pcVar3 + 1;
      if (pcVar5 != pcVar4) {
        if (pcVar3[1] == '\n') {
          pcVar4 = pcVar3 + 2;
        }
        goto LAB_01013ee4;
      }
    }
    else {
      if (cVar2 != '\n') goto LAB_01013e70;
LAB_01013ec0:
      if (uVar6 < *(uint *)(param_1 + 0x3c)) {
        uVar6 = *(uint *)(param_1 + 0x3c);
      }
      if (cVar2 == '\r') goto LAB_01013f1c;
      if (cVar2 != '\n') goto LAB_01013e70;
      pcVar4 = pcVar3 + 1;
LAB_01013ee4:
      if (pcVar3 == pcVar4) goto LAB_01013e70;
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(char **)(param_1 + 0x28) = pcVar4;
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
    *param_4 = *param_4 + 1;
  }
  uVar1 = *(uint *)(param_1 + 0x3c);
  if (param_3 < uVar1) {
    *param_2 = uVar1;
    if (uVar1 < uVar6) {
      local_7 = 1;
      local_18[0] = "Leading all-spaces line must be smaller than the block indent";
      local_8 = 3;
      FUN_01013774(param_1,local_18);
      return 0;
    }
    return 1;
  }
LAB_01013e70:
  *param_5 = 1;
  return 1;
}

