// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_145
// address: 0x246644
// body: available
// range: 0x246644-0x246a53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x246a50 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_145(void)

{
  DAT_013ee3a0 = &DAT_013ee3c0;
  DAT_013ee3a8 = &DAT_013ee3c0;
  DAT_013ee398 = &DAT_013fabe0;
  _DAT_013ee35c = (ushort)((byte)((ushort)_DAT_013ee35c >> 8) & 0xe0) << 8;
  DAT_013ee3b0 = 4;
  DAT_013ee358 = 0;
  DAT_013ee360 = 0;
  DAT_013ee364 = 0;
  DAT_013ee368 = 0;
  DAT_013ee370 = 0;
  DAT_013ee378 = (char *)0x0;
  DAT_013ee380 = 0;
  DAT_013ee388 = 0;
  DAT_013ee390 = 0;
  DAT_013ee3b4 = 0;
  DAT_013ee3f0 = &PTR_LAB_013a1c40;
  DAT_013ee3fc = 1;
  DAT_013ee400 = &PTR_FUN_01396210;
  DAT_013ee3b8 = 0;
  DAT_013ee3e0 = 0;
  DAT_013ee3e8 = 0;
  DAT_013ee3f8 = 0;
  DAT_013ee350 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013ee350,"tail-dup-size",0xd);
  DAT_013ee3fc = 1;
  DAT_013ee3e8 = 2;
  DAT_013ee3f8 = 2;
  DAT_013ee378 = "Maximum instructions to consider tail duplicating";
  _DAT_013ee35c = CONCAT11(DAT_013ee35d,DAT_013ee35c & 0x80 | DAT_013ee35c & 0x1f | 0x20);
  DAT_013ee380 = 0x31;
  FUN_00fe86f0(&DAT_013ee350);
  __cxa_atexit(&LAB_00705384,&DAT_013ee350,&PTR_LOOP_013b6a20);
  DAT_013ee2e8 = &DAT_013ee308;
  DAT_013ee2f0 = &DAT_013ee308;
  DAT_013ee2e0 = &DAT_013fabe0;
  DAT_013ee2f8 = 4;
  DAT_013ee338 = &PTR_LAB_013a1c40;
  DAT_013ee344 = 1;
  _DAT_013ee2a4 = (ushort)((byte)((ushort)_DAT_013ee2a4 >> 8) & 0xe0) << 8;
  DAT_013ee348 = &PTR_FUN_01396210;
  DAT_013ee2a0 = 0;
  DAT_013ee2a8 = 0;
  DAT_013ee2ac = 0;
  DAT_013ee2b0 = 0;
  DAT_013ee2b8 = 0;
  DAT_013ee2c0 = (char *)0x0;
  DAT_013ee2c8 = 0;
  DAT_013ee2d0 = 0;
  DAT_013ee2d8 = 0;
  DAT_013ee2fc = 0;
  DAT_013ee300 = 0;
  DAT_013ee328 = 0;
  DAT_013ee330 = 0;
  DAT_013ee340 = 0;
  DAT_013ee298 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013ee298,"tail-dup-indirect-size",0x16);
  DAT_013ee344 = 1;
  DAT_013ee330 = 0x14;
  DAT_013ee340 = 0x14;
  DAT_013ee2c0 = 
  "Maximum instructions to consider tail duplicating blocks that end with indirect branches.";
  _DAT_013ee2a4 = CONCAT11(DAT_013ee2a5,DAT_013ee2a4 & 0x80 | DAT_013ee2a4 & 0x1f | 0x20);
  DAT_013ee2c8 = 0x59;
  FUN_00fe86f0(&DAT_013ee298);
  __cxa_atexit(&LAB_00705384,&DAT_013ee298,&PTR_LOOP_013b6a20);
  DAT_013ee230 = &DAT_013ee250;
  DAT_013ee238 = &DAT_013ee250;
  DAT_013ee280 = &PTR_LAB_0139d180;
  DAT_013ee228 = &DAT_013fabe0;
  DAT_013ee240 = 4;
  _DAT_013ee1ec = (ushort)((byte)((ushort)_DAT_013ee1ec >> 8) & 0xe0) << 8;
  DAT_013ee289 = 1;
  DAT_013ee290 = &PTR_FUN_013961b0;
  DAT_013ee1e8 = 0;
  DAT_013ee1f0 = 0;
  DAT_013ee1f4 = 0;
  DAT_013ee1f8 = 0;
  DAT_013ee200 = 0;
  DAT_013ee208 = (char *)0x0;
  DAT_013ee210 = 0;
  DAT_013ee218 = 0;
  DAT_013ee220 = 0;
  DAT_013ee244 = 0;
  DAT_013ee248 = 0;
  DAT_013ee270 = 0;
  DAT_013ee278 = 0;
  DAT_013ee288 = 0;
  DAT_013ee1e0 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013ee1e0,"tail-dup-verify",0xf);
  DAT_013ee289 = 1;
  DAT_013ee210 = 0x30;
  _DAT_013ee1ec = CONCAT11(DAT_013ee1ed,DAT_013ee1ec & 0x80 | DAT_013ee1ec & 0x1f | 0x20);
  DAT_013ee208 = "Verify sanity of PHI instructions during taildup";
  DAT_013ee278 = 0;
  DAT_013ee288 = 0;
  FUN_00fe86f0(&DAT_013ee1e0);
  __cxa_atexit(&LAB_005c426c,&DAT_013ee1e0,&PTR_LOOP_013b6a20);
  DAT_013ee458 = &DAT_013ee478;
  DAT_013ee460 = &DAT_013ee478;
  DAT_013ee450 = &DAT_013fabe0;
  DAT_013ee468 = 4;
  DAT_013ee4a8 = &PTR_LAB_013a1c40;
  DAT_013ee4b8 = &PTR_FUN_01396210;
  _DAT_013ee414 = (ushort)((byte)((ushort)_DAT_013ee414 >> 8) & 0xe0) << 8;
  DAT_013ee410 = 0;
  DAT_013ee418 = 0;
  DAT_013ee41c = 0;
  DAT_013ee420 = 0;
  DAT_013ee428 = 0;
  DAT_013ee430 = 0;
  DAT_013ee438 = 0;
  DAT_013ee440 = 0;
  DAT_013ee448 = 0;
  DAT_013ee46c = 0;
  DAT_013ee470 = 0;
  DAT_013ee498 = 0;
  DAT_013ee4a0 = 0;
  DAT_013ee4b4 = 1;
  DAT_013ee4b0 = 0;
  DAT_013ee408 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013ee408,"tail-dup-limit",0xe);
  DAT_013ee4b4 = 1;
  DAT_013ee4a0 = 0xffffffff;
  DAT_013ee4b0 = 0xffffffff;
  _DAT_013ee414 = CONCAT11(DAT_013ee415,DAT_013ee414 & 0x80 | DAT_013ee414 & 0x1f | 0x20);
  FUN_00fe86f0(&DAT_013ee408);
  __cxa_atexit(&LAB_00705384,&DAT_013ee408,&PTR_LOOP_013b6a20);
  return;
}

