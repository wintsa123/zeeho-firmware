// 功能：功能未能确认；函数体调用了 FUN_006315c8、FUN_0062efb8。
// rea decompile_all
// name: FUN_00632324
// address: 0x632324
// body: available
// range: 0x632324-0x6326bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00632324(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined *local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  uVar1 = FUN_006315c8(param_1,0x37a,&local_5c);
  FUN_0062efb8(uVar1,param_3);
  uVar1 = FUN_00630aec(0x3f800000);
  FUN_00631698(uVar1,0);
  uVar1 = FUN_006315c8(param_1,799,&local_58);
  uVar1 = FUN_0062efb8(uVar1,local_5c);
  FUN_00631698(uVar1,0x68);
  FUN_006315c8(param_1,0x388,&local_54);
  uVar1 = FUN_00630aec(0xbf800000);
  uVar1 = FUN_0062efb8(uVar1,local_58);
  FUN_00631698(uVar1,0x8c);
  uVar1 = FUN_006315c8(param_1,0x1d6,&local_50);
  uVar1 = FUN_0062efb8(uVar1,local_5c);
  FUN_00631698(uVar1,0x83);
  uVar1 = FUN_006315c8(param_1,0x37a,&local_4c);
  uVar1 = FUN_0062ed24(uVar1,local_54);
  uVar1 = FUN_0062ed24(uVar1,local_50);
  FUN_00631698(uVar1,0);
  uVar1 = FUN_006315c8(param_1,0x1a8,&local_48);
  uVar1 = FUN_0062e534(uVar1,0);
  uVar1 = FUN_0062efb8(uVar1,local_58);
  FUN_00631698(uVar1,0);
  uVar1 = FUN_006315c8(param_1,0x2de,&local_44);
  uVar1 = FUN_0062efb8(uVar1,param_3);
  uVar1 = FUN_0062efb8(uVar1,local_50);
  uVar1 = FUN_0062ed24(uVar1,local_4c);
  uVar1 = FUN_0062efb8(uVar1,local_48);
  FUN_00631698(uVar1,0x42);
  uVar1 = FUN_006315c8(param_1,0x1e8,&local_40);
  uVar1 = FUN_0062efb8(uVar1,local_44);
  uVar1 = FUN_0062e534(uVar1,0xbe800000);
  uVar1 = FUN_0062e534(uVar1,0x3eaaaaab);
  FUN_00631698(uVar1,0);
  uVar1 = FUN_006315c8(param_1,0x151,&local_3c);
  uVar1 = FUN_0062efb8(uVar1,local_48);
  FUN_00631698(uVar1,0);
  uVar1 = FUN_006315c8(param_1,0x1e8,&local_38);
  uVar1 = FUN_0062efb8(uVar1,local_44);
  uVar1 = FUN_0062efb8(uVar1,local_40);
  uVar1 = FUN_0062e534(uVar1,0xbf000000);
  FUN_00631698(uVar1,0);
  uVar1 = FUN_006315c8(param_1,0x1d6,&local_34);
  puVar2 = (undefined8 *)FUN_0062efb8(uVar1,local_5c);
  local_10 = 0x5d7020;
  local_18 = 0;
  local_20 = &DAT_00500001;
  FUN_00a5f49c(puVar2[1],*puVar2,&local_20);
  *(undefined1 *)((long)puVar2 + 100) = 1;
  uVar1 = FUN_006315c8(param_1,0x239,&local_30);
  uVar1 = FUN_0062efb8(uVar1,local_44);
  uVar1 = FUN_0062efb8(uVar1,local_38);
  FUN_00631698(uVar1,0);
  uVar1 = FUN_006315c8(param_1,0x1d6,&local_2c);
  puVar2 = (undefined8 *)FUN_0062efb8(uVar1,local_5c);
  local_10 = 0x697020;
  local_18 = 0;
  local_20 = (undefined *)0x600001;
  FUN_00a5f49c(puVar2[1],*puVar2,&local_20);
  *(undefined1 *)((long)puVar2 + 100) = 1;
  uVar1 = FUN_006315c8(param_1,0x1e8,&local_28);
  uVar1 = FUN_0062efb8(uVar1,local_3c);
  uVar1 = FUN_0062e534(uVar1,0x3f317218);
  uVar1 = FUN_0062ed24(uVar1,local_34);
  FUN_00631698(uVar1,0);
  uVar1 = FUN_006315c8(param_1,0x37a,&local_24);
  uVar1 = FUN_0062efb8(uVar1,local_2c);
  uVar1 = FUN_0062efb8(uVar1,local_44);
  FUN_00631698(uVar1,0);
  uVar1 = FUN_006315c8(param_1,0x1e8,&local_20);
  uVar1 = FUN_0062efb8(uVar1,local_44);
  uVar1 = FUN_0062efb8(uVar1,local_30);
  uVar1 = FUN_0062efb8(uVar1,local_24);
  FUN_00631698(uVar1,0);
  FUN_0063128c(param_1,0x37a);
  FUN_0062bd74(param_1,param_2);
  uVar1 = FUN_0062ed24(param_1,local_28);
  uVar1 = FUN_0062efb8(uVar1,(ulong)local_20 & 0xffffffff);
  FUN_00631698(uVar1,0);
  return;
}

