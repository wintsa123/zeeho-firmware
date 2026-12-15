// 功能：功能未能确认；函数体调用了 FUN_004c18e0、FUN_00433040。
// rea decompile_all
// name: FUN_00433240
// address: 0x433240
// body: available
// range: 0x433240-0x433443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00433240(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  uVar9 = 8;
  if (*(int *)(param_1 + 0x90) != 0) {
    uVar9 = 6;
  }
  lVar2 = FUN_004c18e0(8,param_1,0,0,param_2,0,0,0,6);
  if (((((lVar2 != 0) && (lVar3 = thunk_FUN_004c2da0(param_1,lVar2), lVar3 != 0)) &&
       (lVar4 = thunk_FUN_004c2da0(param_1,lVar2), lVar4 != 0)) &&
      ((lVar5 = thunk_FUN_004c2da0(param_1,lVar2), lVar5 != 0 &&
       (lVar6 = thunk_FUN_004c2da0(param_1,lVar2), lVar6 != 0)))) &&
     (lVar7 = thunk_FUN_004c4860(param_1,lVar6,0,0), lVar7 != 0)) {
    iVar1 = FUN_00433040(param_1,lVar3,&local_40);
    if (((iVar1 != 0) && (lVar7 = FUN_004c0fc0(param_1,lVar3,0xff,0x10201,1,local_28), lVar7 != 0))
       && (lVar3 = thunk_FUN_004c2e60(param_1,lVar3,5,lVar7,lVar4,lVar5), lVar3 != 0)) {
      uVar8 = FUN_004c45e0(param_1,param_3);
      lVar3 = FUN_004c19e0(param_1,lVar4,uVar8,uVar9,&local_40);
      if ((lVar3 != 0) && (lVar3 = thunk_FUN_004c2e60(param_1,lVar4,5,0,lVar6,0), lVar3 != 0)) {
        uVar8 = FUN_004c45e0(param_1,param_4);
        lVar3 = FUN_004c19e0(param_1,lVar5,uVar8,uVar9,&local_40);
        if ((lVar3 != 0) && (lVar3 = thunk_FUN_004c2e60(param_1,lVar5,5,0,lVar6,0), lVar3 != 0)) {
          return lVar2;
        }
      }
    }
  }
  return 0;
}

