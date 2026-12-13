// 功能：功能未能确认；函数体调用了 FUN_004ca5a0、FUN_004cea40。
// rea decompile_all
// name: FUN_0043d2c0
// address: 0x43d2c0
// body: available
// range: 0x43d2c0-0x43d4bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43d46c to 0x4c0c80 FUN_004c0c80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043d2c0(long param_1,undefined8 param_2,long param_3,undefined8 param_4,undefined8 param_5
                 ,undefined8 param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  lVar1 = FUN_004ca5a0(param_1,param_2,1,1,2);
  if (lVar1 == 0) {
    return;
  }
  if ((*(int *)(param_3 + 0x48) == 0x43) && (lVar2 = FUN_004cea40(param_3,0), lVar2 == 0)) {
    lVar2 = FUN_0043cac0(param_1,param_2,0,param_6,0);
  }
  else {
    lVar2 = FUN_0043cac0(param_1,param_2,param_3,param_6,0);
  }
  if (lVar2 != 0) {
    if (*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 0x12) == '\0') {
      lVar3 = FUN_004ca5a0(param_1,param_2,1,1,2);
      if (lVar3 != 0) {
        uVar6 = FUN_004c0c80(param_1,param_2,0,0x10202,lVar2,lVar3);
        goto LAB_0043d444;
      }
    }
    else {
      lVar3 = FUN_004ca5a0(param_1,param_2,param_4,1,2);
      if ((((lVar3 != 0) && (lVar4 = FUN_004ca5a0(param_1,param_2,param_5,1,2), lVar4 != 0)) &&
          (lVar5 = FUN_004ca5a0(param_1,param_2,0,1,2), lVar5 != 0)) &&
         ((lVar2 = FUN_004c0c80(param_1,param_2,0xf,0x10202,lVar2,lVar4), lVar2 != 0 &&
          (lVar2 = FUN_004c0c80(param_1,param_2,0x80,0x10202,lVar2,lVar5), lVar2 != 0)))) {
        uVar6 = FUN_004c0c80(param_1,param_2,0x10,0x10202,lVar2,lVar3);
        goto LAB_0043d444;
      }
    }
  }
  uVar6 = 0;
LAB_0043d444:
  FUN_004c0c80(param_1,param_2,0xf,0x10202,uVar6,lVar1);
  return;
}

