// 功能：功能未能确认；函数体调用了 FUN_00f04d88、FUN_00e540b0。
// rea decompile_all
// name: FUN_00e55190
// address: 0xe55190
// body: available
// range: 0xe55190-0xe5534b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00e55190(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 *param_5,undefined8 param_6,undefined1 param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auStack_80 [8];
  int local_78;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined1 local_8;
  undefined4 local_4;
  
  iVar2 = FUN_00f04d88(*param_1);
  if ((param_5 == (undefined8 *)0x0) || (param_5[5] == 0)) {
    local_50 = (undefined8 *)0x0;
    if ((0x17 < *(byte *)(param_1 + 2)) && (local_50 = param_1, param_1[5] == 0)) {
      local_50 = (undefined8 *)0x0;
    }
  }
  else {
    local_50 = param_5;
  }
  local_8 = 1;
  local_40 = 0;
  local_4 = 0;
  local_60 = param_3;
  local_58 = param_4;
  local_48 = param_6;
  iVar3 = FUN_00e540b0(param_1,0,&local_60);
  uVar5 = 2;
  iVar4 = FUN_00e54e28(param_2,param_3,0,param_4,param_5,param_6,1);
  if (((uint)(iVar4 + iVar3) <= iVar2 + 1U) && (uVar5 = 1, iVar4 + iVar3 == iVar2 + 1U)) {
    FUN_00e50a14(auStack_80,param_1,param_3,0,param_4,param_5,param_6,0,param_7);
    FUN_00e50a14(&local_60,param_2,param_3,0,param_4,param_5,param_6,0,param_7);
    cVar1 = FUN_007c4658(auStack_80,local_78 + -1);
    if (cVar1 == '\0') {
      cVar1 = FUN_007c4658(&local_60,(int)local_58 + -1);
      if (cVar1 == '\0') {
        FUN_007a2304(&local_60);
        FUN_007a2304(auStack_80);
        goto LAB_00e55250;
      }
    }
    uVar5 = 2;
    FUN_007a2304(&local_60);
    FUN_007a2304(auStack_80);
  }
LAB_00e55250:
  return uVar5;
}

