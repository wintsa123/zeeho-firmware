// 功能：功能未能确认；函数体调用了 FUN_006315c8、FUN_00603298。
// rea decompile_all
// name: FUN_00633264
// address: 0x633264
// body: available
// range: 0x633264-0x6337cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00633264(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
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
  undefined8 local_20;
  undefined8 local_18;
  undefined *local_10;
  
  uVar1 = FUN_006315c8(param_1,0x3b9,&local_88);
  uVar1 = FUN_00603298(uVar1,param_3,5);
  puVar2 = (undefined8 *)FUN_0062e534(uVar1,0x3d880000);
  local_10 = &UNK_006b5420;
  local_18 = 0;
  local_20 = 0x600001;
  FUN_00a5f49c(puVar2[1],*puVar2,&local_20);
  *(undefined1 *)((long)puVar2 + 100) = 1;
  uVar1 = FUN_006315c8(param_1,0x403,&local_84);
  uVar1 = FUN_0062efb8(uVar1,param_3);
  uVar1 = FUN_0062efb8(uVar1,local_88);
  FUN_00631698(uVar1,0);
  uVar1 = FUN_006315c8(param_1,0x1e8,&local_80);
  uVar1 = FUN_0062efb8(uVar1,local_84);
  uVar1 = FUN_0062e534(uVar1,0x35b8aa3b);
  uVar1 = FUN_0062e534(uVar1,0x3f400000);
  FUN_00631698(uVar1,0x40);
  uVar1 = FUN_006315c8(param_1,0x37a,&local_7c);
  uVar1 = FUN_0062efb8(uVar1,local_80);
  uVar1 = FUN_0062e534(uVar1,0xbf400000);
  FUN_00631698(uVar1,0x88);
  uVar1 = FUN_006315c8(param_1,0x1a8,&local_78);
  uVar1 = FUN_0062efb8(uVar1,local_80);
  uVar1 = FUN_0062e534(uVar1,0x3f400010);
  FUN_00631698(uVar1,0);
  uVar1 = FUN_006315c8(param_1,0x389,&local_74);
  uVar1 = FUN_0062efb8(uVar1,local_80);
  FUN_00631698(uVar1,0x69);
  uVar1 = FUN_006315c8(param_1,0x285,&local_70);
  uVar1 = FUN_0062efb8(uVar1,local_78);
  uVar1 = FUN_0062e534(uVar1,4);
  FUN_00631698(uVar1,0);
  uVar1 = FUN_006315c8(param_1,0x389,&local_6c);
  uVar1 = FUN_0062efb8(uVar1,local_80);
  FUN_00631698(uVar1,0);
  uVar1 = FUN_006315c8(param_1,0x1e8,&local_68);
  uVar1 = FUN_0062efb8(uVar1,local_7c);
  uVar1 = FUN_0062e534(uVar1,0x49318000);
  uVar1 = FUN_0062ed24(uVar1,param_3);
  FUN_00631698(uVar1,0);
  uVar1 = FUN_006315c8(param_1,0x403,&local_64);
  uVar1 = FUN_0062efb8(uVar1,local_6c);
  uVar1 = FUN_0062e534(uVar1,0xfffffc00);
  FUN_00631698(uVar1,0);
  uVar1 = FUN_006315c8(param_1,0x1e8,&local_60);
  uVar1 = FUN_0062efb8(uVar1,local_7c);
  uVar1 = FUN_0062e534(uVar1,0x435e8083);
  uVar1 = FUN_0062ed24(uVar1,local_68);
  FUN_00631698(uVar1,0);
  uVar1 = FUN_006315c8(param_1,0x388,&local_5c);
  uVar1 = FUN_0062efb8(uVar1,local_64);
  uVar1 = FUN_0062efb8(uVar1,local_70);
  FUN_00631698(uVar1,0);
  uVar1 = FUN_006315c8(param_1,0x265,&local_58);
  uVar1 = FUN_0062efb8(uVar1,local_60);
  uVar1 = FUN_0062e534(uVar1,0xc3800000);
  FUN_00631698(uVar1,0x6e);
  uVar1 = FUN_006315c8(param_1,0x1a8,&local_54);
  uVar1 = FUN_0062e534(uVar1,0);
  uVar1 = FUN_0062efb8(uVar1,local_70);
  FUN_00631698(uVar1,0);
  uVar1 = FUN_006315c8(param_1,0x2d0,&local_2c);
  uVar1 = FUN_0062e534(uVar1,0x3d2aa896);
  FUN_00631698(uVar1,0);
  uVar1 = FUN_006315c8(param_1,0x2d0,&local_28);
  uVar1 = FUN_0062e534(uVar1,0x3e2ab233);
  FUN_00631698(uVar1,0);
  uVar1 = FUN_006315c8(param_1,0x2d0,&local_24);
  uVar1 = FUN_0062e534(uVar1,0x3f000000);
  FUN_00631698(uVar1,0);
  uVar1 = FUN_006315c8(param_1,0x1e8,&local_50);
  uVar1 = FUN_0062efb8(uVar1,local_58);
  uVar1 = FUN_0062efb8(uVar1,local_2c);
  uVar1 = FUN_0062efb8(uVar1,local_28);
  FUN_00631698(uVar1,0);
  uVar1 = FUN_006315c8(param_1,0x37a,&local_4c);
  uVar1 = FUN_0062ed24(uVar1,local_5c);
  uVar1 = FUN_0062efb8(uVar1,local_24);
  FUN_00631698(uVar1,0);
  uVar1 = FUN_006315c8(param_1,0x1e8,&local_48);
  uVar1 = FUN_0062efb8(uVar1,local_58);
  uVar1 = FUN_0062efb8(uVar1,local_50);
  uVar1 = FUN_0062e534(uVar1,0x3f000000);
  FUN_00631698(uVar1,0);
  uVar1 = FUN_006315c8(param_1,0x272,&local_44);
  uVar1 = FUN_0062ed24(uVar1,local_4c);
  uVar1 = FUN_0062ed24(uVar1,local_5c);
  uVar1 = FUN_0062e534(uVar1,1);
  FUN_00631698(uVar1,0);
  uVar1 = FUN_006315c8(param_1,0x239,&local_40);
  uVar1 = FUN_0062efb8(uVar1,local_58);
  uVar1 = FUN_0062efb8(uVar1,local_48);
  FUN_00631698(uVar1,0);
  uVar1 = FUN_006315c8(param_1,0x272,&local_3c);
  uVar1 = FUN_0062e534(uVar1,0x3f800000);
  uVar1 = FUN_0062efb8(uVar1,local_44);
  uVar1 = FUN_0062efb8(uVar1,local_54);
  FUN_00631698(uVar1,0x6d);
  uVar1 = FUN_006315c8(param_1,0x1e8,&local_38);
  uVar1 = FUN_0062efb8(uVar1,local_58);
  uVar1 = FUN_0062ed24(uVar1,local_40);
  uVar1 = FUN_0062ed24(uVar1,local_58);
  FUN_00631698(uVar1,0);
  uVar1 = FUN_006315c8(param_1,0x37a,&local_34);
  uVar1 = FUN_0062ed24(uVar1,local_74);
  uVar1 = FUN_0062efb8(uVar1,local_3c);
  FUN_00631698(uVar1,0);
  uVar1 = FUN_006315c8(param_1,0x2de,&local_30);
  uVar1 = FUN_0062efb8(uVar1,local_38);
  uVar1 = FUN_0062ed24(uVar1,local_6c);
  uVar1 = FUN_0062ed24(uVar1,local_34);
  puVar2 = (undefined8 *)FUN_0062efb8(uVar1,local_70);
  local_10 = (undefined *)0x8c6d20;
  local_18 = 0;
  local_20 = 0x800001;
  FUN_00a5f49c(puVar2[1],*puVar2,&local_20);
  *(undefined1 *)((long)puVar2 + 100) = 1;
  FUN_0063128c(param_1,0x272);
  FUN_0062bd74(param_1,param_2);
  uVar1 = FUN_0062ed24(param_1,local_4c);
  uVar1 = FUN_0062efb8(uVar1,local_30);
  uVar1 = FUN_0062e534(uVar1,1);
  FUN_00631698(uVar1,0);
  return;
}

