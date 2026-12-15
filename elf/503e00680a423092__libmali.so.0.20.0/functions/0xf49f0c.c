// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00f49f0c
// address: 0xf49f0c
// body: available
// range: 0xf49f0c-0xf4a107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00f49f0c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  long *plVar6;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  char *local_30;
  undefined8 *local_28;
  undefined1 local_20;
  undefined1 local_1f;
  char **local_18;
  char *local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  local_50 = param_2;
  local_48 = param_3;
  cVar1 = FUN_00f49a04(param_1,&local_5c,&local_58,&DAT_01305c30);
  if ((cVar1 == '\0') && (cVar1 = FUN_00f4480c(param_1,&local_54), cVar1 == '\0')) {
    local_40 = 0;
    uStack_3c = 0;
    local_34 = 0;
    local_38 = 0;
    lVar4 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
    piVar5 = *(int **)(lVar4 + 8);
    if ((*piVar5 != 2) ||
       (((*(long *)(piVar5 + 4) != 0xb ||
         (iVar3 = memcmp(*(void **)(piVar5 + 2),"sdk_version",0xb), iVar3 != 0)) ||
        (cVar1 = FUN_00f49dc8(param_1,&local_40), cVar1 == '\0')))) {
      local_7 = 1;
      local_18 = (char **)0x13022f0;
      local_8 = 3;
      cVar1 = FUN_00f50a64(*(undefined8 *)(param_1 + 8),9,&local_18);
      if (cVar1 != '\0') {
        local_30 = " in \'";
        local_28 = &local_50;
        local_18 = &local_30;
        local_10 = "\' directive";
        local_20 = 3;
        local_1f = 5;
        local_7 = 3;
        local_8 = 2;
        uVar2 = FUN_00f50088(*(undefined8 *)(param_1 + 8),&local_18);
        return uVar2;
      }
      FUN_00f4440c(param_1,local_50,local_48,0,0,param_4,0x1b);
      plVar6 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8));
      if (*(code **)(*plVar6 + 0xd8) == (code *)&LAB_006d8d34) {
        return 0;
      }
      (**(code **)(*plVar6 + 0xd8))
                (plVar6,2,local_5c,local_58,local_54,CONCAT44(uStack_3c,local_40),
                 CONCAT44(local_34,local_38));
      return 0;
    }
  }
  return 1;
}

