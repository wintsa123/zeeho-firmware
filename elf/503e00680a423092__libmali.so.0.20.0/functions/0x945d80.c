// 功能：功能未能确认；检查条件 param_4 < 2。
// rea decompile_all
// name: FUN_00945d80
// address: 0x945d80
// body: available
// range: 0x945d80-0x945f0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00945d80(long param_1,long param_2,undefined8 param_3,uint param_4,long *param_5,
                 undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  long local_40;
  undefined4 local_38;
  undefined1 local_30 [16];
  undefined8 local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_40 = *(long *)(param_2 + 0x40);
  if (local_40 != 0) {
    FUN_00ef4498(&local_40,local_40,2);
  }
  local_38 = *(undefined4 *)(param_2 + 0x3c);
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  if (param_4 < 2) {
    local_30 = FUN_007df47c(*(undefined8 *)(param_1 + 8),0xac,&local_40,param_6,param_7,param_2,
                            param_3,0);
    uVar1 = *(uint *)(param_5 + 1);
    if (*(uint *)((long)param_5 + 0xc) <= uVar1) {
      FUN_00ffe354(param_5,param_5 + 2,0);
      uVar1 = *(uint *)(param_5 + 1);
    }
    *(undefined1 (*) [16])(*param_5 + (ulong)uVar1 * 0x10) = local_30;
    *(int *)(param_5 + 1) = (int)param_5[1] + 1;
  }
  else {
    FUN_008f05cc(param_1,param_2,param_3,&local_20,&local_10);
    pcVar4 = (char *)FUN_00a4f330(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20));
    uVar3 = local_18;
    uVar2 = local_20;
    if (*pcVar4 != '\0') {
      local_20 = local_10;
      local_18 = local_8;
      local_10 = uVar2;
      local_8 = uVar3;
    }
    FUN_00945d80(param_1,local_20,CONCAT44(uStack_14,local_18),param_4 >> 1,param_5,param_6,param_7)
    ;
    FUN_00945d80(param_1,local_10,CONCAT44(uStack_4,local_8),param_4 >> 1,param_5,param_6,param_7);
  }
  if (local_40 != 0) {
    FUN_00ef1b74(&local_40);
  }
  return;
}

