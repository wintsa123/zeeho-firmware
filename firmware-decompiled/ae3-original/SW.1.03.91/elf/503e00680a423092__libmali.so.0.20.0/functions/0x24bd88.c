// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_165
// address: 0x24bd88
// body: available
// range: 0x24bd88-0x24c23f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x24c23c to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_165(void)

{
  DAT_013f2010 = &DAT_013f2030;
  DAT_013f2018 = &DAT_013f2030;
  DAT_013f2008 = &DAT_013fabe0;
  _DAT_013f1fcc = (ushort)((byte)((ushort)_DAT_013f1fcc >> 8) & 0xe0) << 8;
  DAT_013f2020 = 4;
  DAT_013f1fc8 = 0;
  DAT_013f1fd0 = 0;
  DAT_013f1fd4 = 0;
  DAT_013f1fd8 = 0;
  DAT_013f1fe0 = 0;
  DAT_013f1fe8 = 0;
  DAT_013f1ff0 = 0;
  DAT_013f1ff8 = 0;
  DAT_013f2000 = 0;
  DAT_013f2024 = 0;
  DAT_013f2060 = &PTR_LAB_0139d180;
  DAT_013f2069 = 1;
  DAT_013f2070 = &PTR_FUN_013961b0;
  DAT_013f2028 = 0;
  DAT_013f2050 = 0;
  DAT_013f2058 = 0;
  DAT_013f2068 = 0;
  DAT_013f1fc0 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f1fc0,"enable-pre",10);
  DAT_013f2058 = 1;
  DAT_013f2069 = 1;
  DAT_013f2068 = 1;
  _DAT_013f1fcc = CONCAT11(DAT_013f1fcd,DAT_013f1fcc & 0x80 | DAT_013f1fcc & 0x1f | 0x20);
  FUN_00fe86f0(&DAT_013f1fc0);
  __cxa_atexit(&LAB_005c426c,&DAT_013f1fc0,&PTR_LOOP_013b6a20);
  DAT_013f2300 = &DAT_013f2320;
  DAT_013f2308 = &DAT_013f2320;
  DAT_013f22f8 = &DAT_013fabe0;
  DAT_013f2310 = 4;
  DAT_013f2350 = &PTR_LAB_0139d180;
  DAT_013f2359 = 1;
  DAT_013f22bc = (ushort)((byte)((ushort)DAT_013f22bc >> 8) & 0xe0) << 8;
  DAT_013f2360 = &PTR_FUN_013961b0;
  DAT_013f22b8 = 0;
  DAT_013f22c0 = 0;
  DAT_013f22c4 = 0;
  DAT_013f22c8 = 0;
  DAT_013f22d0 = 0;
  DAT_013f22d8 = 0;
  DAT_013f22e0 = 0;
  DAT_013f22e8 = 0;
  DAT_013f22f0 = 0;
  DAT_013f2314 = 0;
  DAT_013f2318 = 0;
  DAT_013f2340 = 0;
  DAT_013f2348 = 0;
  DAT_013f2358 = 0;
  DAT_013f22b0 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f22b0,"enable-load-pre",0xf);
  DAT_013f2348 = 1;
  DAT_013f2359 = 1;
  DAT_013f2358 = 1;
  FUN_00fe86f0(&DAT_013f22b0);
  __cxa_atexit(&LAB_005c426c,&DAT_013f22b0,&PTR_LOOP_013b6a20);
  DAT_013f2240 = &DAT_013f2260;
  DAT_013f2248 = &DAT_013f2260;
  DAT_013f2238 = &DAT_013fabe0;
  DAT_013f2250 = 4;
  DAT_013f2290 = &PTR_LAB_0139d180;
  DAT_013f2299 = 1;
  DAT_013f21fc = (ushort)((byte)((ushort)DAT_013f21fc >> 8) & 0xe0) << 8;
  DAT_013f22a0 = &PTR_FUN_013961b0;
  DAT_013f21f8 = 0;
  DAT_013f2200 = 0;
  DAT_013f2204 = 0;
  DAT_013f2208 = 0;
  DAT_013f2210 = 0;
  DAT_013f2218 = 0;
  DAT_013f2220 = 0;
  DAT_013f2228 = 0;
  DAT_013f2230 = 0;
  DAT_013f2254 = 0;
  DAT_013f2258 = 0;
  DAT_013f2280 = 0;
  DAT_013f2288 = 0;
  DAT_013f2298 = 0;
  DAT_013f21f0 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f21f0,"enable-gvn-memdep",0x11);
  DAT_013f2288 = 1;
  DAT_013f2299 = 1;
  DAT_013f2298 = 1;
  FUN_00fe86f0(&DAT_013f21f0);
  __cxa_atexit(&LAB_005c426c,&DAT_013f21f0,&PTR_LOOP_013b6a20);
  DAT_013f2178 = &DAT_013fabe0;
  DAT_013f2190 = 4;
  DAT_013f2180 = &DAT_013f21a0;
  DAT_013f2188 = &DAT_013f21a0;
  DAT_013f21d0 = &PTR_LAB_013a1c40;
  _DAT_013f213c = (ushort)((byte)(_DAT_013f213c >> 8) & 0xe0) << 8;
  DAT_013f21dc = 1;
  DAT_013f21e0 = &PTR_FUN_01396210;
  DAT_013f2138 = 0;
  DAT_013f2140 = 0;
  DAT_013f2144 = 0;
  DAT_013f2148 = 0;
  DAT_013f2150 = 0;
  DAT_013f2158 = (char *)0x0;
  DAT_013f2160 = 0;
  DAT_013f2168 = 0;
  DAT_013f2170 = 0;
  DAT_013f2194 = 0;
  DAT_013f2198 = 0;
  DAT_013f21c0 = 0;
  DAT_013f21c8 = 0;
  DAT_013f21d8 = 0;
  DAT_013f2130 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013f2130,"gvn-max-recurse-depth",0x15);
  DAT_013f21dc = 1;
  DAT_013f21c8 = 1000;
  DAT_013f21d8 = 1000;
  _DAT_013f213c = CONCAT11(DAT_013f213d,DAT_013f213c & 0x80 | DAT_013f213c & 0x18 | 0x20) | 1;
  DAT_013f2158 = "Max recurse depth in GVN (default = 1000)";
  DAT_013f2160 = 0x29;
  FUN_00fe86f0(&DAT_013f2130);
  __cxa_atexit(&LAB_00705384,&DAT_013f2130,&PTR_LOOP_013b6a20);
  DAT_013f20c8 = &DAT_013f20e8;
  DAT_013f20d0 = &DAT_013f20e8;
  DAT_013f20c0 = &DAT_013fabe0;
  DAT_013f20d8 = 4;
  DAT_013f2118 = &PTR_LAB_013a1c40;
  DAT_013f2128 = &PTR_FUN_01396210;
  _DAT_013f2084 = (ushort)((byte)(_DAT_013f2084 >> 8) & 0xe0) << 8;
  DAT_013f2080 = 0;
  DAT_013f2088 = 0;
  DAT_013f208c = 0;
  DAT_013f2090 = 0;
  DAT_013f2098 = 0;
  DAT_013f20a0 = (char *)0x0;
  DAT_013f20a8 = 0;
  DAT_013f20b0 = 0;
  DAT_013f20b8 = 0;
  DAT_013f20dc = 0;
  DAT_013f20e0 = 0;
  DAT_013f2108 = 0;
  DAT_013f2110 = 0;
  DAT_013f2124 = 1;
  DAT_013f2120 = 0;
  DAT_013f2078 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013f2078,"gvn-max-num-deps",0x10);
  DAT_013f2124 = 1;
  DAT_013f2110 = 100;
  DAT_013f2120 = 100;
  _DAT_013f2084 = CONCAT11(DAT_013f2085,DAT_013f2084 & 0x80 | DAT_013f2084 & 0x18 | 0x20) | 1;
  DAT_013f20a0 = "Max number of dependences to attempt Load PRE (default = 100)";
  DAT_013f20a8 = 0x3d;
  FUN_00fe86f0(&DAT_013f2078);
  __cxa_atexit(&LAB_00705384,&DAT_013f2078,&PTR_LOOP_013b6a20);
  return;
}

