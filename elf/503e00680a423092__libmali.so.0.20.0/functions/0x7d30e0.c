// 功能：功能未能确认；检查条件 param_18 == 0。
// rea decompile_all
// name: FUN_007d30e0
// address: 0x7d30e0
// body: available
// range: 0x7d30e0-0x7d327b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007d30e0(long param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined4 param_10,undefined8 param_11,undefined4 param_12,
                 undefined8 param_13,undefined4 param_14,undefined8 param_15,undefined4 param_16,
                 undefined8 *param_17,int param_18,undefined4 param_19,undefined4 param_20,
                 undefined1 param_21)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 in_stack_fffffffffffffee0;
  undefined4 uVar3;
  undefined8 in_stack_fffffffffffffee8;
  undefined4 uVar4;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  uVar3 = (undefined4)((ulong)in_stack_fffffffffffffee0 >> 0x20);
  uVar4 = (undefined4)((ulong)in_stack_fffffffffffffee8 >> 0x20);
  local_50 = param_4;
  uStack_48 = param_5;
  if (param_18 == 0) {
    param_18 = FUN_007c6f90(param_1,param_4,param_5);
  }
  uVar2 = *(undefined8 *)(param_1 + 0x20);
  if ((char)local_50 == '\0') {
    iVar1 = FUN_00b44b5c(&local_50);
  }
  else {
    iVar1 = FUN_005c814c(&local_50);
  }
  local_70 = *param_17;
  uStack_68 = param_17[1];
  local_60 = param_17[2];
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  uVar2 = FUN_00a514c8(uVar2,&local_70,7,iVar1 + 7U >> 3,param_18,&local_40,0,param_21,
                       CONCAT44(uVar3,param_19),CONCAT44(uVar4,param_20));
  local_28 = param_12;
  local_20 = param_13;
  local_18 = param_14;
  local_10 = param_15;
  local_40 = param_9;
  local_38 = CONCAT44(local_38._4_4_,param_10);
  local_30 = param_11;
  local_8 = param_16;
  FUN_007d2eec(param_1,param_2,param_3,local_50,uStack_48,param_6,param_7,param_16,&local_40,4,uVar2
              );
  return;
}

