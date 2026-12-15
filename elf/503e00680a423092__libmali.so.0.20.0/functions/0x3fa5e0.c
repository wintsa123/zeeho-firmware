// 功能：功能未能确认；函数体调用了 FUN_003f7640、FUN_004161c0。
// rea decompile_all
// name: FUN_003fa5e0
// address: 0x3fa5e0
// body: available
// range: 0x3fa5e0-0x3fa783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003fa5e0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,int *param_4,
                 undefined8 *param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  
  iVar1 = *param_4;
  if (((iVar1 == 0x2d) || (iVar1 == 10)) ||
     (((iVar1 == 0x5f || (iVar1 == 0xc)) && (**(int **)(param_4 + 2) == 0x2d)))) {
    lVar2 = FUN_003f7640(*param_1,param_4);
    if (lVar2 == 0) goto LAB_003fa74c;
    lVar3 = thunk_FUN_003f9368(param_4);
    for (plVar4 = *(long **)(lVar3 + 0x20); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
      lVar3 = FUN_004161c0(param_1[0x1a],param_1[0x1b],plVar4[1],
                           *(byte *)((long)plVar4 + 0x59) >> 5 & 3);
      plVar4[1] = lVar3;
      if (lVar3 == 0) goto LAB_003fa74c;
    }
  }
  else {
    lVar2 = FUN_004161c0(param_1[0x1a],param_1[0x1b],param_4,
                         *(byte *)((long)param_5 + 0x41) >> 5 & 3);
    if (lVar2 == 0) goto LAB_003fa74c;
  }
  local_50 = *param_5;
  uStack_48 = param_5[1];
  local_40 = param_5[2];
  uStack_38 = param_5[3];
  local_30 = param_5[4];
  uStack_28 = param_5[5];
  local_20 = param_5[6];
  uStack_18 = param_5[7];
  local_10 = param_5[8];
  lVar2 = FUN_00514660(*param_1,param_2,param_3,lVar2,&local_50,param_6,param_7,param_8,0);
  if (lVar2 == 0) {
    FUN_00512fa0(param_1[1]);
  }
  else {
    iVar1 = FUN_00513fc0(param_1[0x1c],param_2,param_3,lVar2);
    if (iVar1 == 0) {
LAB_003fa74c:
      FUN_00512fa0(param_1[1]);
      return 0;
    }
  }
  return lVar2;
}

