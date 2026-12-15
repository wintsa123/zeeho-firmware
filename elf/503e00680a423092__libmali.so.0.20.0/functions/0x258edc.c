// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_220
// address: 0x258edc
// body: available
// range: 0x258edc-0x2591af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_220(void)

{
  long lVar1;
  undefined8 uVar2;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  if (DAT_013fac00 == 0) {
    FUN_00ff43a4(&DAT_013fac00,FUN_00fe9bd8,FUN_00fea4a8);
  }
  lVar1 = DAT_013fac00;
  _DAT_013facdc = CONCAT11(DAT_013facdd,1);
  DAT_013fad88 = &PTR_FUN_01396270;
  DAT_013facd8 = 0;
  DAT_013face0 = 0;
  DAT_013face4 = 0;
  _DAT_013facdc = _DAT_013facdc & 0xe07f;
  DAT_013face8 = 0;
  DAT_013facf0 = 0;
  DAT_013facf8 = (char *)0x0;
  DAT_013fad00 = 0;
  DAT_013fad08 = 0;
  DAT_013fad10 = 0;
  DAT_013fad18 = &DAT_013fabe0;
  DAT_013fad20 = &DAT_013fad40;
  DAT_013fad28 = &DAT_013fad40;
  DAT_013fad34 = 0;
  DAT_013fad30 = 4;
  DAT_013fad38 = 0;
  DAT_013fad60 = 0;
  DAT_013fad68 = 0;
  DAT_013fad70 = 0;
  DAT_013fad78 = 0;
  DAT_013fad80 = 0;
  DAT_013facd0 = &PTR_FUN_013b0340;
  FUN_00fe772c(&DAT_013facd0,"debug-counter",0xd);
  DAT_013facf8 = "Comma separated list of debug counter skip and count";
  DAT_013fad00 = 0x34;
  _DAT_013facdc = CONCAT11(DAT_013facdd,DAT_013facdc & 0x80 | DAT_013facdc & 0x18 | 0x20) | 0x401;
  if (DAT_013fad68 == 0) {
    DAT_013fad68 = lVar1;
  }
  else {
    local_8 = 3;
    local_7 = 1;
    local_18[0] = "cl::location(x) specified more than once!";
    uVar2 = FUN_010210a8();
    FUN_00fe4e8c(&DAT_013facd0,local_18,0,0,uVar2);
  }
  FUN_00fe86f0(&DAT_013facd0);
  DAT_013facd0 = &PTR_FUN_013b03b0;
  __cxa_atexit(FUN_00fe9c24,&DAT_013facd0,&PTR_LOOP_013b6a20);
  DAT_013fac68 = &DAT_013fac88;
  DAT_013fac70 = &DAT_013fac88;
  DAT_013facb8 = &PTR_LAB_0139d180;
  _DAT_013fac24 = (ushort)((byte)((ushort)_DAT_013fac24 >> 8) & 0xe0) << 8;
  DAT_013facc1 = 1;
  DAT_013fac78 = 4;
  DAT_013facc8 = &PTR_FUN_013961b0;
  DAT_013fac20 = 0;
  DAT_013fac28 = 0;
  DAT_013fac2c = 0;
  DAT_013fac30 = 0;
  DAT_013fac38 = 0;
  DAT_013fac40 = (char *)0x0;
  DAT_013fac48 = 0;
  DAT_013fac50 = 0;
  DAT_013fac58 = 0;
  DAT_013fac60 = &DAT_013fabe0;
  DAT_013fac7c = 0;
  DAT_013fac80 = 0;
  DAT_013faca8 = 0;
  DAT_013facb0 = 0;
  DAT_013facc0 = 0;
  DAT_013fac18 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013fac18,"print-debug-counter",0x13);
  DAT_013facb0 = 0;
  DAT_013facc1 = 1;
  _DAT_013fac24 = CONCAT11(DAT_013fac25,DAT_013fac24 & 0x80 | DAT_013fac24 & 0x18 | 0x20);
  DAT_013fac40 = "Print out debug counter info after all counters accumulated";
  DAT_013fac48 = 0x3b;
  DAT_013facc0 = 0;
  FUN_00fe86f0(&DAT_013fac18);
  __cxa_atexit(&LAB_005c426c,&DAT_013fac18,&PTR_LOOP_013b6a20);
  return;
}

