// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_226
// address: 0x2597b8
// body: available
// range: 0x2597b8-0x259a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_226(void)

{
  string *psVar1;
  undefined8 uVar2;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  DAT_013fb3e8 = &DAT_013fabe0;
  DAT_013fb3f0 = &DAT_013fb410;
  DAT_013fb3f8 = &DAT_013fb410;
  _DAT_013fb3ac = (ushort)((byte)((ushort)_DAT_013fb3ac >> 8) & 0xe0) << 8;
  DAT_013fb440 = &PTR_LAB_0139d180;
  DAT_013fb400 = 4;
  DAT_013fb3a8 = 0;
  DAT_013fb3b0 = 0;
  DAT_013fb3b4 = 0;
  DAT_013fb3b8 = 0;
  DAT_013fb3c0 = 0;
  DAT_013fb3c8 = (char *)0x0;
  DAT_013fb3d0 = 0;
  DAT_013fb3d8 = 0;
  DAT_013fb3e0 = 0;
  DAT_013fb404 = 0;
  DAT_013fb408 = 0;
  DAT_013fb430 = 0;
  DAT_013fb438 = 0;
  DAT_013fb448 = 0;
  DAT_013fb449 = 1;
  DAT_013fb450 = &PTR_FUN_013961b0;
  DAT_013fb3a0 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013fb3a0,"track-memory",0xc);
  DAT_013fb3c8 = "Enable -time-passes memory tracking (this may be slow)";
  _DAT_013fb3ac = CONCAT11(DAT_013fb3ad,DAT_013fb3ac & 0x80 | DAT_013fb3ac & 0x1f | 0x20);
  DAT_013fb3d0 = 0x36;
  FUN_00fe86f0(&DAT_013fb3a0);
  __cxa_atexit(&LAB_005c426c,&DAT_013fb3a0,&PTR_LOOP_013b6a20);
  if (DAT_013fb388 == (string *)0x0) {
    FUN_00ff43a4(&DAT_013fb388,FUN_01007c0c,FUN_01007d68);
  }
  psVar1 = DAT_013fb388;
  DAT_013fb358 = &DAT_0140e830;
  DAT_013fb350 = &PTR_FUN_01396190;
  DAT_013fb368 = &PTR_FUN_01396270;
  _DAT_013fb2bc = (ushort)((byte)((ushort)_DAT_013fb2bc >> 8) & 0xe0) << 8;
  DAT_013fb2b8 = 0;
  DAT_013fb2c0 = 0;
  DAT_013fb2c4 = 0;
  DAT_013fb2c8 = 0;
  DAT_013fb2d0 = 0;
  DAT_013fb2d8 = (char *)0x0;
  DAT_013fb2e0 = 0;
  DAT_013fb2e8 = (char *)0x0;
  DAT_013fb2f0 = 0;
  DAT_013fb2f8 = &DAT_013fabe0;
  DAT_013fb300 = &DAT_013fb320;
  DAT_013fb308 = &DAT_013fb320;
  DAT_013fb314 = 0;
  DAT_013fb310 = 4;
  DAT_013fb318 = 0;
  DAT_013fb340 = 0;
  DAT_013fb348 = (string *)0x0;
  DAT_013fb360 = 0;
  DAT_013fb2b0 = &PTR_FUN_013b05f0;
  FUN_00fe772c(&DAT_013fb2b0,"info-output-file");
  DAT_013fb2e8 = "filename";
  DAT_013fb2f0 = 8;
  DAT_013fb2d8 = "File to append -stats and -timer output to";
  DAT_013fb2e0 = 0x2a;
  _DAT_013fb2bc = CONCAT11(DAT_013fb2bd,DAT_013fb2bc & 0x80 | DAT_013fb2bc & 0x1f | 0x20);
  if (DAT_013fb348 == (string *)0x0) {
    DAT_013fb348 = psVar1;
    DAT_013fb360 = 1;
    std::string::assign((string *)&DAT_013fb358,psVar1);
  }
  else {
    local_7 = 1;
    local_8 = 3;
    local_18[0] = "cl::location(x) specified more than once!";
    uVar2 = FUN_010210a8();
    FUN_00fe4e8c(&DAT_013fb2b0,local_18,0,0,uVar2);
  }
  FUN_00fe86f0(&DAT_013fb2b0);
  __cxa_atexit(FUN_01007de4,&DAT_013fb2b0,&PTR_LOOP_013b6a20);
  return;
}

