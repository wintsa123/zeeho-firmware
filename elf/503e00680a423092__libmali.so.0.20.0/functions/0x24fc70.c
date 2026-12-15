// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_178
// address: 0x24fc70
// body: available
// range: 0x24fc70-0x250367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_178(void)

{
  undefined1 local_1d;
  undefined4 local_1c;
  undefined1 *local_18;
  char *local_10;
  undefined8 local_8;
  
  DAT_013f3b28 = &DAT_013f3b48;
  DAT_013f3b30 = &DAT_013f3b48;
  DAT_013f3b20 = &DAT_013fabe0;
  _DAT_013f3ae4 = (ushort)((byte)((ushort)_DAT_013f3ae4 >> 8) & 0xe0) << 8;
  DAT_013f3b38 = 4;
  DAT_013f3ae0 = 0;
  DAT_013f3ae8 = 0;
  DAT_013f3aec = 0;
  DAT_013f3af0 = 0;
  DAT_013f3af8 = 0;
  DAT_013f3b00 = (char *)0x0;
  DAT_013f3b08 = 0;
  DAT_013f3b10 = 0;
  DAT_013f3b18 = 0;
  DAT_013f3b3c = 0;
  DAT_013f3b78 = &PTR_LAB_013a1c40;
  DAT_013f3b88 = &PTR_FUN_01396210;
  DAT_013f3b84 = 1;
  DAT_013f3b40 = 0;
  DAT_013f3b68 = 0;
  DAT_013f3b70 = 0;
  DAT_013f3b80 = 0;
  DAT_013f3ad8 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013f3ad8,"phi-node-folding-threshold",0x1a);
  _DAT_013f3ae4 = CONCAT11(DAT_013f3ae5,DAT_013f3ae4 & 0x80 | DAT_013f3ae4 & 0x1f | 0x20);
  DAT_013f3b70 = 2;
  DAT_013f3b84 = 1;
  DAT_013f3b80 = 2;
  DAT_013f3b00 = "Control the amount of phi node folding to perform (default = 2)";
  DAT_013f3b08 = 0x3f;
  FUN_00fe86f0(&DAT_013f3ad8);
  __cxa_atexit(&LAB_00705384,&DAT_013f3ad8,&PTR_LOOP_013b6a20);
  DAT_013f3c98 = &DAT_013f3cb8;
  DAT_013f3ca0 = &DAT_013f3cb8;
  DAT_013f3c90 = &DAT_013fabe0;
  DAT_013f3ca8 = 4;
  DAT_013f3ce8 = &PTR_LAB_0139d180;
  DAT_013f3cf1 = 1;
  _DAT_013f3c54 = (ushort)((byte)((ushort)_DAT_013f3c54 >> 8) & 0xe0) << 8;
  DAT_013f3cf8 = &PTR_FUN_013961b0;
  DAT_013f3c50 = 0;
  DAT_013f3c58 = 0;
  DAT_013f3c5c = 0;
  DAT_013f3c60 = 0;
  DAT_013f3c68 = 0;
  DAT_013f3c70 = (char *)0x0;
  DAT_013f3c78 = 0;
  DAT_013f3c80 = 0;
  DAT_013f3c88 = 0;
  DAT_013f3cac = 0;
  DAT_013f3cb0 = 0;
  DAT_013f3cd8 = 0;
  DAT_013f3ce0 = 0;
  DAT_013f3cf0 = 0;
  DAT_013f3c48 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f3c48,"simplifycfg-dup-ret",0x13);
  DAT_013f3cf1 = 1;
  DAT_013f3c70 = "Duplicate return instructions into unconditional branches";
  _DAT_013f3c54 = CONCAT11(DAT_013f3c55,DAT_013f3c54 & 0x80 | DAT_013f3c54 & 0x1f | 0x20);
  DAT_013f3ce0 = 0;
  DAT_013f3c78 = 0x39;
  DAT_013f3cf0 = 0;
  FUN_00fe86f0(&DAT_013f3c48);
  __cxa_atexit(&LAB_005c426c,&DAT_013f3c48,&PTR_LOOP_013b6a20);
  DAT_013f3a70 = &DAT_013f3a90;
  DAT_013f3a78 = &DAT_013f3a90;
  DAT_013f3a68 = &DAT_013fabe0;
  DAT_013f3a80 = 4;
  DAT_013f3ac0 = &PTR_LAB_0139d180;
  DAT_013f3ac9 = 1;
  _DAT_013f3a2c = (ushort)((byte)((ushort)_DAT_013f3a2c >> 8) & 0xe0) << 8;
  DAT_013f3ad0 = &PTR_FUN_013961b0;
  DAT_013f3a28 = 0;
  DAT_013f3a30 = 0;
  DAT_013f3a34 = 0;
  DAT_013f3a38 = 0;
  DAT_013f3a40 = 0;
  DAT_013f3a48 = (char *)0x0;
  DAT_013f3a50 = 0;
  DAT_013f3a58 = 0;
  DAT_013f3a60 = 0;
  DAT_013f3a84 = 0;
  DAT_013f3a88 = 0;
  DAT_013f3ab0 = 0;
  DAT_013f3ab8 = 0;
  DAT_013f3ac8 = 0;
  DAT_013f3a20 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f3a20,"simplifycfg-sink-common",0x17);
  DAT_013f3ab8 = 1;
  DAT_013f3ac9 = 1;
  _DAT_013f3a2c = CONCAT11(DAT_013f3a2d,DAT_013f3a2c & 0x80 | DAT_013f3a2c & 0x1f | 0x20);
  DAT_013f3ac8 = 1;
  DAT_013f3a48 = "Sink common instructions down to the end block";
  DAT_013f3a50 = 0x2e;
  FUN_00fe86f0(&DAT_013f3a20);
  __cxa_atexit(&LAB_005c426c,&DAT_013f3a20,&PTR_LOOP_013b6a20);
  local_1c = 1;
  local_10 = "Hoist conditional stores if an unconditional store precedes";
  local_8 = 0x3b;
  local_18 = &local_1d;
  FUN_00d04410(&DAT_013f3b90,"simplifycfg-hoist-cond-stores",&local_1c);
  __cxa_atexit(&LAB_005c426c,&DAT_013f3b90,&PTR_LOOP_013b6a20);
  local_1c = 1;
  local_10 = 
  "Hoist conditional stores even if an unconditional store does not precede - hoist multiple conditional stores into a single predicated store"
  ;
  local_8 = 0x8b;
  local_18 = &local_1d;
  FUN_00d04410(&DAT_013f3e70,"simplifycfg-merge-cond-stores",&local_1c,&local_18,&local_10);
  __cxa_atexit(&LAB_005c426c,&DAT_013f3e70,&PTR_LOOP_013b6a20);
  DAT_013f3d50 = &DAT_013f3d70;
  DAT_013f3d58 = &DAT_013f3d70;
  DAT_013f3d48 = &DAT_013fabe0;
  DAT_013f3d60 = 4;
  DAT_013f3da0 = &PTR_LAB_0139d180;
  DAT_013f3da9 = 1;
  _DAT_013f3d0c = (ushort)((byte)((ushort)_DAT_013f3d0c >> 8) & 0xe0) << 8;
  DAT_013f3db0 = &PTR_FUN_013961b0;
  DAT_013f3d08 = 0;
  DAT_013f3d10 = 0;
  DAT_013f3d14 = 0;
  DAT_013f3d18 = 0;
  DAT_013f3d20 = 0;
  DAT_013f3d28 = (char *)0x0;
  DAT_013f3d30 = 0;
  DAT_013f3d38 = 0;
  DAT_013f3d40 = 0;
  DAT_013f3d64 = 0;
  DAT_013f3d68 = 0;
  DAT_013f3d90 = 0;
  DAT_013f3d98 = 0;
  DAT_013f3da8 = 0;
  DAT_013f3d00 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f3d00,"simplifycfg-merge-cond-stores-aggressively",0x2a);
  DAT_013f3da9 = 1;
  DAT_013f3d28 = 
  "When merging conditional stores, do so even if the resultant basic blocks are unlikely to be if-converted as a result"
  ;
  _DAT_013f3d0c = CONCAT11(DAT_013f3d0d,DAT_013f3d0c & 0x80 | DAT_013f3d0c & 0x1f | 0x20);
  DAT_013f3d98 = 0;
  DAT_013f3d30 = 0x75;
  DAT_013f3da8 = 0;
  FUN_00fe86f0(&DAT_013f3d00);
  __cxa_atexit(&LAB_005c426c,&DAT_013f3d00,&PTR_LOOP_013b6a20);
  DAT_013f3f78 = &DAT_013f3f98;
  DAT_013f3f80 = &DAT_013f3f98;
  DAT_013f3f70 = &DAT_013fabe0;
  DAT_013f3f88 = 4;
  DAT_013f3fc8 = &PTR_LAB_0139d180;
  DAT_013f3fd1 = 1;
  _DAT_013f3f34 = (ushort)((byte)((ushort)_DAT_013f3f34 >> 8) & 0xe0) << 8;
  DAT_013f3fd8 = &PTR_FUN_013961b0;
  DAT_013f3f30 = 0;
  DAT_013f3f38 = 0;
  DAT_013f3f3c = 0;
  DAT_013f3f40 = 0;
  DAT_013f3f48 = 0;
  DAT_013f3f50 = (char *)0x0;
  DAT_013f3f58 = 0;
  DAT_013f3f60 = 0;
  DAT_013f3f68 = 0;
  DAT_013f3f8c = 0;
  DAT_013f3f90 = 0;
  DAT_013f3fb8 = 0;
  DAT_013f3fc0 = 0;
  DAT_013f3fd0 = 0;
  DAT_013f3f28 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f3f28,"speculate-one-expensive-inst",0x1c);
  DAT_013f3fc0 = 1;
  DAT_013f3fd1 = 1;
  _DAT_013f3f34 = CONCAT11(DAT_013f3f35,DAT_013f3f34 & 0x80 | DAT_013f3f34 & 0x1f | 0x20);
  DAT_013f3fd0 = 1;
  DAT_013f3f50 = "Allow exactly one expensive instruction to be speculatively executed";
  DAT_013f3f58 = 0x44;
  FUN_00fe86f0(&DAT_013f3f28);
  __cxa_atexit(&LAB_005c426c,&DAT_013f3f28,&PTR_LOOP_013b6a20);
  DAT_013f3e08 = &DAT_013f3e28;
  DAT_013f3e10 = &DAT_013f3e28;
  DAT_013f3e00 = &DAT_013fabe0;
  DAT_013f3e18 = 4;
  DAT_013f3dc0 = 0;
  _DAT_013f3dc4 = (ushort)((byte)((ushort)_DAT_013f3dc4 >> 8) & 0xe0) << 8;
  DAT_013f3dc8 = 0;
  DAT_013f3e58 = &PTR_LAB_013a1c40;
  DAT_013f3e68 = &PTR_FUN_01396210;
  DAT_013f3dcc = 0;
  DAT_013f3dd0 = 0;
  DAT_013f3dd8 = 0;
  DAT_013f3de0 = (char *)0x0;
  DAT_013f3de8 = 0;
  DAT_013f3df0 = 0;
  DAT_013f3df8 = 0;
  DAT_013f3e1c = 0;
  DAT_013f3e20 = 0;
  DAT_013f3e48 = 0;
  DAT_013f3e50 = 0;
  DAT_013f3e64 = 1;
  DAT_013f3e60 = 0;
  DAT_013f3db8 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013f3db8,"max-speculation-depth",0x15);
  DAT_013f3e64 = 1;
  _DAT_013f3dc4 = CONCAT11(DAT_013f3dc5,DAT_013f3dc4 & 0x80 | DAT_013f3dc4 & 0x1f | 0x20);
  DAT_013f3e50 = 10;
  DAT_013f3e60 = 10;
  DAT_013f3de0 = 
  "Limit maximum recursion depth when calculating costs of speculatively executed instructions";
  DAT_013f3de8 = 0x5b;
  FUN_00fe86f0(&DAT_013f3db8);
  __cxa_atexit(&LAB_00705384,&DAT_013f3db8,&PTR_LOOP_013b6a20);
  return;
}

