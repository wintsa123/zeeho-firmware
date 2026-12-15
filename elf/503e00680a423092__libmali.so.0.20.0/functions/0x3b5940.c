// 功能：功能未能确认；可见调用方 eglCreateContext。
// rea decompile_all
// name: FUN_003b5940
// address: 0x3b5940
// body: available
// range: 0x3b5940-0x3b5b5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b5940(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                 char param_5,char param_6,char param_7,char param_8)

{
  int iVar1;
  int iVar2;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38 [2];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 auStack_10 [8];
  undefined8 local_8;
  
  iVar1 = 0x1c;
  if (param_5 != '\0') {
    iVar1 = 0x34;
  }
  iVar2 = 0;
  if (param_5 != '\0') {
    iVar2 = 0x18;
  }
  if (param_6 != '\0') {
    iVar2 = iVar1;
  }
  iVar1 = iVar2 + 0x1c;
  if (param_7 == '\0') {
    iVar1 = iVar2;
  }
  iVar2 = iVar1 + 0x20;
  if (param_8 == '\0') {
    iVar2 = iVar1;
  }
  local_24 = 0;
  local_20 = 1;
  local_1c = 2;
  local_18 = 4;
  local_48 = param_4;
  local_40 = param_3;
  local_3c = param_2;
  local_38[0] = param_1;
  iVar1 = FUN_003b4140(auStack_10,iVar2);
  if (iVar1 != 0) {
    return;
  }
  local_8 = FUN_003b41c0();
  local_14 = FUN_003b4200();
  if (param_5 != '\0') {
    FUN_003b4180(auStack_10,&local_24,4);
    FUN_003b4180(auStack_10,&local_8,8);
    FUN_003b4180(auStack_10,&local_14,4);
    FUN_003b4180(auStack_10,local_38,8);
  }
  if (param_6 != '\0') {
    FUN_003b4180(auStack_10,&local_20,4);
    FUN_003b4180(auStack_10,&local_8,8);
    FUN_003b4180(auStack_10,&local_14,4);
    FUN_003b4180(auStack_10,local_38,8);
    FUN_003b4180(auStack_10,&local_3c,4);
  }
  if (param_7 != '\0') {
    FUN_003b4180(auStack_10,&local_1c,4);
    FUN_003b4180(auStack_10,&local_8,8);
    FUN_003b4180(auStack_10,&local_14,4);
    FUN_003b4180(auStack_10,local_38,8);
    FUN_003b4180(auStack_10,&local_40,4);
  }
  if (param_8 != '\0') {
    FUN_003b4180(auStack_10,&local_18,4);
    FUN_003b4180(auStack_10,&local_8,8);
    FUN_003b4180(auStack_10,&local_14,4);
    FUN_003b4180(auStack_10,local_38,8);
    FUN_003b4180(auStack_10,&local_48,8);
  }
  FUN_003b42e0(auStack_10);
  return;
}

