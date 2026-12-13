// 功能：功能未能确认；函数体调用了 FUN_00a828cc、FUN_006315c8。
// rea decompile_all
// name: FUN_00632b90
// address: 0x632b90
// body: available
// range: 0x632b90-0x632e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00632b90(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined4 local_28;
  undefined4 local_24;
  ulong local_20 [4];
  
  uVar1 = FUN_00a828cc(param_2,&PTR_PTR_0139ce40,"",0);
  uVar3 = FUN_006315c8(param_1,0x385,&local_28);
  uVar3 = FUN_0062e794(uVar3,param_4,0);
  FUN_00631698(uVar3,0);
  uVar3 = FUN_006315c8(param_1,0x253,&local_24);
  uVar3 = FUN_0062efb8(uVar3,local_28);
  uVar3 = FUN_0062e534(uVar3,0x20);
  FUN_00631698(uVar3,0);
  uVar3 = FUN_006315c8(param_1,0x385,local_20);
  uVar3 = FUN_0062ea5c(uVar3,param_4,0);
  FUN_00631698(uVar3,0x6c);
  FUN_0063128c(param_1,0x2ff);
  FUN_0062bd74(param_1,uVar1);
  uVar3 = FUN_0062efb8(param_1,local_24);
  uVar3 = FUN_0062efb8(uVar3,local_20[0] & 0xffffffff);
  uVar3 = FUN_0062efb8(uVar3,local_20[0] & 0xffffffff);
  FUN_00631698(uVar3,0x72);
  uVar3 = FUN_006315c8(param_1,0x3b9,&local_24);
  uVar3 = FUN_0062efb8(uVar3,uVar1);
  puVar4 = (undefined8 *)FUN_0062e534(uVar3,0x40);
  local_20[2] = 0x6b4920;
  local_20[1] = 0;
  local_20[0] = 0x600001;
  FUN_00a5f49c(puVar4[1],*puVar4,local_20);
  *(undefined1 *)((long)puVar4 + 100) = 1;
  uVar3 = FUN_006315c8(param_1,0x2ff,local_20);
  uVar3 = FUN_0062efb8(uVar3,local_24);
  uVar3 = FUN_0062efb8(uVar3,uVar1);
  uVar3 = FUN_0062efb8(uVar3,local_24);
  FUN_00631698(uVar3,0x72);
  uVar1 = FUN_00a828cc(param_2,&PTR_PTR_0139cf60,"",0);
  FUN_0063128c(param_1,9);
  FUN_0062bd74(param_1,uVar1);
  FUN_00631698(param_1,0);
  uVar2 = FUN_00a828cc(param_2,&PTR_PTR_0139cf60,"",0);
  FUN_0063128c(param_1,8);
  FUN_0062bd74(param_1,uVar2);
  uVar3 = FUN_0062efb8(param_1,uVar1);
  uVar3 = FUN_0062efb8(uVar3,local_20[0] & 0xffffffff);
  uVar3 = FUN_0062e534(uVar3,1);
  FUN_00631698(uVar3,0);
  FUN_0063128c(param_1,8);
  FUN_0062bd74(param_1,param_3);
  uVar3 = FUN_0062efb8(param_1,uVar2);
  uVar3 = FUN_0062efb8(uVar3,local_24);
  uVar3 = FUN_0062e534(uVar3,3);
  FUN_00631698(uVar3,0);
  return;
}

