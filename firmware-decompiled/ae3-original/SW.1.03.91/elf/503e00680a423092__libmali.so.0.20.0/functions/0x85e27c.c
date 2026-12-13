// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0085e27c
// address: 0x85e27c
// body: available
// range: 0x85e27c-0x85e417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0085e27c(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,ulong param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 uVar1;
  undefined2 uVar2;
  char cVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long local_40;
  undefined4 local_38;
  undefined8 *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20 [4];
  
  local_28 = 0;
  local_30 = local_20;
  local_24 = 2;
  local_40 = *(long *)(param_2 + 0x40);
  uVar1 = **(undefined1 **)(param_2 + 0x28);
  uVar2 = *(undefined2 *)(param_2 + 0x18);
  uVar5 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  if (local_40 != 0) {
    FUN_00ef4498(&local_40,local_40,2);
    param_8 = param_8 & 0xffffffff;
  }
  puVar4 = *(undefined8 **)(param_2 + 0x20);
  local_38 = *(undefined4 *)(param_2 + 0x3c);
  cVar3 = FUN_0085ce78(param_1,uVar2,uVar1,uVar5,&local_40,*puVar4,puVar4[1],param_8,puVar4[5],
                       puVar4[6],&local_30,param_5,param_6,param_7,(int)param_8,param_9,param_10,
                       param_11,param_12,param_13,param_14,param_15,param_16);
  if (local_40 != 0) {
    FUN_00ef1b74(&local_40);
  }
  if (cVar3 != '\0') {
    *param_3 = *local_30;
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(local_30 + 1);
    *param_4 = local_30[2];
    *(undefined4 *)(param_4 + 1) = *(undefined4 *)(local_30 + 3);
  }
  if (local_30 != local_20) {
    free(local_30);
  }
  return cVar3;
}

