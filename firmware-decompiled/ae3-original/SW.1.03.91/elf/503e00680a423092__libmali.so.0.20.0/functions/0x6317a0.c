// 功能：功能未能确认；检查条件 param_2 == 0x1e0。
// rea decompile_all
// name: FUN_006317a0
// address: 0x6317a0
// body: available
// range: 0x6317a0-0x631907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006317a0(undefined8 *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,long param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (*(char *)(param_7 + 0xd7) != '\0') {
    FUN_0063128c();
    FUN_0062bd74(param_1,param_3);
    uVar1 = FUN_0062efb8(param_1,param_4);
    uVar1 = FUN_0062efb8(uVar1,param_5);
    uVar1 = FUN_0062efb8(uVar1,param_6);
    FUN_00631698(uVar1,0);
    return;
  }
  if (param_2 == 0x1e0) {
    uVar2 = 0x1bb;
    uVar1 = 0x24f;
  }
  else {
    if (param_2 < 0x1e1) {
      if (param_2 == 0x1aa) {
        uVar2 = 0x245;
        uVar1 = 0x3af;
        goto LAB_00631804;
      }
    }
    else if ((param_2 != 0x246) && (param_2 == 0x2f9)) {
      uVar2 = 0x211;
      uVar1 = 0x2c2;
      goto LAB_00631804;
    }
    uVar2 = 0x1a8;
    uVar1 = 0x1cb;
  }
LAB_00631804:
  uVar1 = FUN_006315c8(param_1,uVar1,&local_24);
  uVar1 = FUN_0062efb8(uVar1,param_4);
  uVar1 = FUN_0062efb8(uVar1,param_5);
  FUN_00631698(uVar1,0);
  FUN_0063128c(param_1,uVar2);
  local_18 = 0;
  local_20 = 0x1000000;
  local_10 = 0;
  local_8 = 0;
  local_1c = param_3;
  FUN_00a5f49c(param_1[1],*param_1,&local_20);
  uVar1 = FUN_0062efb8(param_1,param_6);
  uVar1 = FUN_0062efb8(uVar1,local_24);
  FUN_00631698(uVar1,0);
  return;
}

