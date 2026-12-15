// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x68 处的操作。
// rea decompile_all
// name: FUN_00a89e68
// address: 0xa89e68
// body: available
// range: 0xa89e68-0xa8a0bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00a89e68(long *param_1,undefined1 *param_2)

{
  long *plVar1;
  long *plVar2;
  char local_50 [4];
  int local_4c;
  int local_48;
  char local_40 [4];
  int local_3c;
  int local_38;
  long local_30;
  long lStack_28;
  long local_20;
  undefined8 uStack_18;
  long local_10;
  long lStack_8;
  
  plVar1 = param_1 + 0x3a;
  local_20 = FUN_00a89cec(plVar1);
  if (local_20 == 0) {
    plVar2 = param_1 + 0x12;
    local_20 = FUN_00a89cec(plVar2);
    if (local_20 == 0) {
      local_50[0] = '\0';
      local_4c = 0;
      local_48 = 0;
      FUN_00a87778(param_1,local_50,0,plVar1,plVar2);
      local_40[0] = '\0';
      local_3c = 0;
      local_38 = 0;
      FUN_00a87778(param_1,local_40,0,plVar2,plVar1);
      if ((((param_1[0x6a] == 0) || ((*(byte *)(param_1[0x6a] + 0xfd) >> 2 & 1) != 0)) ||
          ((char)param_1[0x68] != local_50[0])) ||
         ((*(int *)((long)param_1 + 0x344) != local_4c || ((int)param_1[0x69] != local_48)))) {
        *(undefined1 *)(param_1 + 0x68) = 0;
        *(undefined4 *)((long)param_1 + 0x344) = 0;
        *(undefined4 *)(param_1 + 0x69) = 0;
        param_1[0x6a] = 0;
        *(undefined1 *)(param_1 + 0x6b) = 0;
        *(undefined1 *)((long)param_1 + 0x359) = 0;
        *(undefined2 *)((long)param_1 + 0x35a) = 0;
        *(undefined2 *)((long)param_1 + 0x35c) = 0;
        *(undefined2 *)((long)param_1 + 0x35e) = 0;
        *(undefined2 *)(param_1 + 0x6c) = 0;
        *(undefined2 *)((long)param_1 + 0x362) = 0;
        *(undefined2 *)((long)param_1 + 0x364) = 0;
        *(undefined4 *)(param_1 + 0x6d) = 0;
        *(undefined4 *)((long)param_1 + 0x36c) = 0;
        FUN_00a883b0(param_1,plVar1,local_50,param_1[0x10] + 0xed8,param_1 + 0x68);
      }
      if (((param_1[100] == 0) || ((*(byte *)(param_1[100] + 0xfd) >> 2 & 1) != 0)) ||
         (((char)param_1[0x62] != local_40[0] ||
          ((*(int *)((long)param_1 + 0x314) != local_3c || ((int)param_1[99] != local_38)))))) {
        *(undefined1 *)(param_1 + 0x62) = 0;
        *(undefined4 *)((long)param_1 + 0x314) = 0;
        *(undefined4 *)(param_1 + 99) = 0;
        param_1[100] = 0;
        *(undefined1 *)(param_1 + 0x65) = 0;
        *(undefined1 *)((long)param_1 + 0x329) = 0;
        *(undefined2 *)((long)param_1 + 0x32a) = 0;
        *(undefined2 *)((long)param_1 + 0x32c) = 0;
        *(undefined2 *)((long)param_1 + 0x32e) = 0;
        *(undefined2 *)(param_1 + 0x66) = 0;
        *(undefined2 *)((long)param_1 + 0x332) = 0;
        *(undefined2 *)((long)param_1 + 0x334) = 0;
        *(undefined4 *)(param_1 + 0x67) = 0;
        *(undefined4 *)((long)param_1 + 0x33c) = 0;
        FUN_00a883b0(param_1,plVar2,local_40,param_1[0x10] + 0xcf0,param_1 + 0x62);
      }
      local_30 = param_1[0x68];
      lStack_28 = param_1[0x69];
      local_20 = param_1[0x6a];
      uStack_18 = param_1[0x6b];
      local_10 = param_1[0x6c];
      lStack_8 = param_1[0x6d];
      *(undefined1 *)(param_1 + 0x65) = 0;
      (**(code **)(*param_1 + 0x88))(param_1,&local_30,param_1 + 0x62,0);
      if ((char)param_1[0x65] == '\0') {
        *param_2 = uStack_18._1_1_;
      }
      else {
        local_20 = param_1[100];
        *param_2 = *(undefined1 *)((long)param_1 + 0x329);
      }
    }
    else {
      *param_2 = 1;
    }
  }
  else {
    *param_2 = 0;
  }
  return local_20;
}

