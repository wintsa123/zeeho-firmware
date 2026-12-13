// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_172
// address: 0x24e430
// body: available
// range: 0x24e430-0x24e927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x24e924 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_172(void)

{
  DAT_013f3230 = &DAT_013f3250;
  DAT_013f3238 = &DAT_013f3250;
  DAT_013f3228 = &DAT_013fabe0;
  _DAT_013f31ec = (ushort)((byte)((ushort)_DAT_013f31ec >> 8) & 0xe0) << 8;
  DAT_013f3240 = 4;
  DAT_013f31e8 = 0;
  DAT_013f31f0 = 0;
  DAT_013f31f4 = 0;
  DAT_013f31f8 = 0;
  DAT_013f3200 = 0;
  DAT_013f3208 = (char *)0x0;
  DAT_013f3210 = 0;
  DAT_013f3218 = 0;
  DAT_013f3220 = 0;
  DAT_013f3244 = 0;
  DAT_013f3280 = &PTR_LAB_013a1c40;
  DAT_013f3290 = &PTR_FUN_01396210;
  DAT_013f328c = 1;
  DAT_013f3248 = 0;
  DAT_013f3270 = 0;
  DAT_013f3278 = 0;
  DAT_013f3288 = 0;
  DAT_013f31e0 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013f31e0,"bonus-inst-threshold",0x14);
  DAT_013f3278 = 1;
  DAT_013f328c = 1;
  _DAT_013f31ec = CONCAT11(DAT_013f31ed,DAT_013f31ec & 0x80 | DAT_013f31ec & 0x1f | 0x20);
  DAT_013f3288 = 1;
  DAT_013f3208 = "Control the number of bonus instructions (default = 1)";
  DAT_013f3210 = 0x36;
  FUN_00fe86f0(&DAT_013f31e0);
  __cxa_atexit(&LAB_00705384,&DAT_013f31e0,&PTR_LOOP_013b6a20);
  DAT_013f30b8 = &DAT_013f30d8;
  DAT_013f30c0 = &DAT_013f30d8;
  DAT_013f30b0 = &DAT_013fabe0;
  DAT_013f30c8 = 4;
  DAT_013f3108 = &PTR_LAB_0139d180;
  DAT_013f3111 = 1;
  _DAT_013f3074 = (ushort)((byte)((ushort)_DAT_013f3074 >> 8) & 0xe0) << 8;
  DAT_013f3118 = &PTR_FUN_013961b0;
  DAT_013f3070 = 0;
  DAT_013f3078 = 0;
  DAT_013f307c = 0;
  DAT_013f3080 = 0;
  DAT_013f3088 = 0;
  DAT_013f3090 = (char *)0x0;
  DAT_013f3098 = 0;
  DAT_013f30a0 = 0;
  DAT_013f30a8 = 0;
  DAT_013f30cc = 0;
  DAT_013f30d0 = 0;
  DAT_013f30f8 = 0;
  DAT_013f3100 = 0;
  DAT_013f3110 = 0;
  DAT_013f3068 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f3068,"keep-loops",10);
  DAT_013f3100 = 1;
  DAT_013f3111 = 1;
  _DAT_013f3074 = CONCAT11(DAT_013f3075,DAT_013f3074 & 0x80 | DAT_013f3074 & 0x1f | 0x20);
  DAT_013f3110 = 1;
  DAT_013f3090 = "Preserve canonical loop structure (default = true)";
  DAT_013f3098 = 0x32;
  FUN_00fe86f0(&DAT_013f3068);
  __cxa_atexit(&LAB_005c426c,&DAT_013f3068,&PTR_LOOP_013b6a20);
  DAT_013f32e8 = &DAT_013f3308;
  DAT_013f32f0 = &DAT_013f3308;
  DAT_013f32e0 = &DAT_013fabe0;
  DAT_013f32f8 = 4;
  DAT_013f3338 = &PTR_LAB_0139d180;
  DAT_013f3341 = 1;
  _DAT_013f32a4 = (ushort)((byte)((ushort)_DAT_013f32a4 >> 8) & 0xe0) << 8;
  DAT_013f3348 = &PTR_FUN_013961b0;
  DAT_013f32a0 = 0;
  DAT_013f32a8 = 0;
  DAT_013f32ac = 0;
  DAT_013f32b0 = 0;
  DAT_013f32b8 = 0;
  DAT_013f32c0 = (char *)0x0;
  DAT_013f32c8 = 0;
  DAT_013f32d0 = 0;
  DAT_013f32d8 = 0;
  DAT_013f32fc = 0;
  DAT_013f3300 = 0;
  DAT_013f3328 = 0;
  DAT_013f3330 = 0;
  DAT_013f3340 = 0;
  DAT_013f3298 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f3298,"switch-to-lookup",0x10);
  DAT_013f3341 = 1;
  DAT_013f32c0 = "Convert switches to lookup tables (default = false)";
  _DAT_013f32a4 = CONCAT11(DAT_013f32a5,DAT_013f32a4 & 0x80 | DAT_013f32a4 & 0x1f | 0x20);
  DAT_013f3330 = 0;
  DAT_013f32c8 = 0x33;
  DAT_013f3340 = 0;
  FUN_00fe86f0(&DAT_013f3298);
  __cxa_atexit(&LAB_005c426c,&DAT_013f3298,&PTR_LOOP_013b6a20);
  DAT_013f3170 = &DAT_013f3190;
  DAT_013f3178 = &DAT_013f3190;
  DAT_013f3168 = &DAT_013fabe0;
  DAT_013f3180 = 4;
  DAT_013f31c0 = &PTR_LAB_0139d180;
  DAT_013f31c9 = 1;
  _DAT_013f312c = (ushort)((byte)((ushort)_DAT_013f312c >> 8) & 0xe0) << 8;
  DAT_013f31d0 = &PTR_FUN_013961b0;
  DAT_013f3128 = 0;
  DAT_013f3130 = 0;
  DAT_013f3134 = 0;
  DAT_013f3138 = 0;
  DAT_013f3140 = 0;
  DAT_013f3148 = (char *)0x0;
  DAT_013f3150 = 0;
  DAT_013f3158 = 0;
  DAT_013f3160 = 0;
  DAT_013f3184 = 0;
  DAT_013f3188 = 0;
  DAT_013f31b0 = 0;
  DAT_013f31b8 = 0;
  DAT_013f31c8 = 0;
  DAT_013f3120 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f3120,"forward-switch-cond",0x13);
  DAT_013f31c9 = 1;
  DAT_013f3148 = "Forward switch condition to phi ops (default = false)";
  _DAT_013f312c = CONCAT11(DAT_013f312d,DAT_013f312c & 0x80 | DAT_013f312c & 0x1f | 0x20);
  DAT_013f31b8 = 0;
  DAT_013f3150 = 0x35;
  DAT_013f31c8 = 0;
  FUN_00fe86f0(&DAT_013f3120);
  __cxa_atexit(&LAB_005c426c,&DAT_013f3120,&PTR_LOOP_013b6a20);
  DAT_013f33a0 = &DAT_013f33c0;
  DAT_013f33a8 = &DAT_013f33c0;
  DAT_013f3398 = &DAT_013fabe0;
  DAT_013f33b0 = 4;
  DAT_013f33f0 = &PTR_LAB_0139d180;
  DAT_013f3400 = &PTR_FUN_013961b0;
  _DAT_013f335c = (ushort)((byte)((ushort)_DAT_013f335c >> 8) & 0xe0) << 8;
  DAT_013f3358 = 0;
  DAT_013f3360 = 0;
  DAT_013f3364 = 0;
  DAT_013f3368 = 0;
  DAT_013f3370 = 0;
  DAT_013f3378 = (char *)0x0;
  DAT_013f3380 = 0;
  DAT_013f3388 = 0;
  DAT_013f3390 = 0;
  DAT_013f33b4 = 0;
  DAT_013f33b8 = 0;
  DAT_013f33e0 = 0;
  DAT_013f33e8 = 0;
  DAT_013f33f9 = 1;
  DAT_013f33f8 = 0;
  DAT_013f3350 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f3350,"sink-common-insts",0x11);
  DAT_013f33e8 = 0;
  DAT_013f3378 = "Sink common instructions (default = false)";
  _DAT_013f335c = CONCAT11(DAT_013f335d,DAT_013f335c & 0x80 | DAT_013f335c & 0x1f | 0x20);
  DAT_013f33f9 = 1;
  DAT_013f3380 = 0x2a;
  DAT_013f33f8 = 0;
  FUN_00fe86f0(&DAT_013f3350);
  __cxa_atexit(&LAB_005c426c,&DAT_013f3350,&PTR_LOOP_013b6a20);
  return;
}

