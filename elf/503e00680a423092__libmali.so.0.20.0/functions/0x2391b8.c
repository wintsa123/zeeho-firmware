// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_69
// address: 0x2391b8
// body: available
// range: 0x2391b8-0x2398ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2398fc to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_69(void)

{
  undefined8 uVar1;
  
  DAT_013e4a50 = "_Z6printfPU3AS2Kcz";
  DAT_013e4a58 = 0x12;
  DAT_013e4a60 = 0x1b;
  DAT_013e4b80 = &PTR_LAB_013848e0;
  DAT_013e4b88 = 0x17;
  DAT_013e4b8c = 0x580;
  DAT_013e4b90 = 0x663;
  __cxa_atexit(&LAB_0072d8dc,&DAT_013e4b80,&PTR_LOOP_013b6a20);
  DAT_013e4a80 = 0x17;
  DAT_013e4a78 = &PTR_LAB_01384640;
  DAT_013e4a84 = 0x580;
  __cxa_atexit(&LAB_0072d8d8,&DAT_013e4a78,&PTR_LOOP_013b6a20);
  DAT_013e4a28 = &PTR_LAB_01384760;
  DAT_013e4a30 = 4;
  DAT_013e4a34 = 0x574;
  DAT_013e4a38 = 0x663;
  __cxa_atexit(&LAB_0072d8d4,&DAT_013e4a28,&PTR_LOOP_013b6a20);
  DAT_013e4c80 = 4;
  DAT_013e4c84 = 0x574;
  DAT_013e4c78 = &PTR_LAB_013847c0;
  __cxa_atexit(&LAB_0072d8d0,&DAT_013e4c78,&PTR_LOOP_013b6a20);
  DAT_013e4bf8 = &PTR_LAB_013849d0;
  DAT_013e4c00 = 0x1c;
  DAT_013e4c04 = 0x575;
  __cxa_atexit(&LAB_0072d8cc,&DAT_013e4bf8,&PTR_LOOP_013b6a20);
  DAT_013e4b58 = 0x1c;
  DAT_013e4b5c = 0x575;
  DAT_013e4b50 = &PTR_LAB_01384a90;
  DAT_013e4b60 = 0x663;
  __cxa_atexit(&LAB_0072d8c8,&DAT_013e4b50,&PTR_LOOP_013b6a20);
  DAT_013e4c40 = &PTR_LAB_01384a00;
  DAT_013e4c48 = 10;
  DAT_013e4c4c = 0x57a;
  __cxa_atexit(&LAB_0072d8c4,&DAT_013e4c40,&PTR_LOOP_013b6a20);
  DAT_013e4a68 = &PTR_LAB_01384730;
  DAT_013e4a70 = 0x1f;
  DAT_013e4a74 = 0x57b;
  __cxa_atexit(&LAB_0072d8c0,&DAT_013e4a68,&PTR_LOOP_013b6a20);
  DAT_013e4a18 = &PTR_LAB_01384820;
  DAT_013e4a20 = 9;
  DAT_013e4a24 = 0x579;
  __cxa_atexit(&LAB_0072d8bc,&DAT_013e4a18,&PTR_LOOP_013b6a20);
  DAT_013e4a40 = &PTR_LAB_013847f0;
  DAT_013e4a48 = 0;
  DAT_013e4a4c = 0x570;
  __cxa_atexit(&LAB_0072d8b8,&DAT_013e4a40,&PTR_LOOP_013b6a20);
  DAT_013e4b10 = &PTR_LAB_013849a0;
  DAT_013e4b18 = 0xf;
  DAT_013e4b1c = 0x541;
  __cxa_atexit(&LAB_0072d8b4,&DAT_013e4b10,&PTR_LOOP_013b6a20);
  DAT_013e4b00 = &PTR_LAB_01384910;
  DAT_013e4b08 = 0xc;
  DAT_013e4b0c = 0x57c;
  __cxa_atexit(&LAB_0072d8b0,&DAT_013e4b00,&PTR_LOOP_013b6a20);
  DAT_013e4c50 = &PTR_LAB_01384ac0;
  DAT_013e4c5c = 0x52d0000056f;
  DAT_013e4c64 = 0x52700000659;
  DAT_013e4c74 = 0x667;
  DAT_013e4c58 = 0xd;
  DAT_013e4c6c = 0x64100000666;
  __cxa_atexit(&LAB_0072d8ac,&DAT_013e4c50,&PTR_LOOP_013b6a20);
  DAT_013e4bf0 = &PTR_LAB_013845b0;
  __cxa_atexit(&LAB_0072d8f4,&DAT_013e4bf0,&PTR_LOOP_013b6a20);
  DAT_013e4b20 = &PTR_LAB_01384940;
  __cxa_atexit(&LAB_0072d8f0,&DAT_013e4b20,&PTR_LOOP_013b6a20);
  DAT_013e4a88 = &PTR_LAB_01384a30;
  DAT_013e4a90 = &DAT_013ba4d0;
  DAT_013e4a98 = 3;
  DAT_013e4a9c = 0x571;
  __cxa_atexit(&LAB_0072d8f8,&DAT_013e4a88,&PTR_LOOP_013b6a20);
  DAT_013e4ac8 = &PTR_LAB_01384a30;
  DAT_013e4ad0 = &DAT_013ba4c0;
  DAT_013e4ad8 = 3;
  DAT_013e4adc = 0x581;
  __cxa_atexit(&LAB_0072d8f8,&DAT_013e4ac8,&PTR_LOOP_013b6a20);
  DAT_013e4b28 = &PTR_LAB_01384610;
  DAT_013e4b30 = 5;
  DAT_013e4b34 = 0x577;
  __cxa_atexit(&LAB_0072d8a8,&DAT_013e4b28,&PTR_LOOP_013b6a20);
  DAT_013e4ab8 = &PTR_LAB_01384670;
  DAT_013e4ac0 = 6;
  DAT_013e4ac4 = 0x578;
  __cxa_atexit(&LAB_0072d8a4,&DAT_013e4ab8,&PTR_LOOP_013b6a20);
  DAT_013e4b38 = &PTR_LAB_013845e0;
  DAT_013e4b40 = 0x11;
  DAT_013e4b44 = 0x5a2;
  DAT_013e4b48 = 0x5a4;
  __cxa_atexit(&LAB_0072d8a0,&DAT_013e4b38,&PTR_LOOP_013b6a20);
  DAT_013e4c10 = 0x12;
  DAT_013e4c08 = &PTR_LAB_013846a0;
  DAT_013e4c14 = 0x5a3;
  __cxa_atexit(&LAB_0072d89c,&DAT_013e4c08,&PTR_LOOP_013b6a20);
  DAT_013e4af0 = &PTR_LAB_013848b0;
  DAT_013e4af8 = 0x13;
  DAT_013e4afc = 0x5a0;
  __cxa_atexit(&LAB_0072d898,&DAT_013e4af0,&PTR_LOOP_013b6a20);
  DAT_013e4c30 = &PTR_LAB_01384700;
  DAT_013e4c38 = 0x14;
  DAT_013e4c3c = 0x651;
  __cxa_atexit(&LAB_0072d894,&DAT_013e4c30,&PTR_LOOP_013b6a20);
  DAT_013e4aa0 = &PTR_LAB_01384a60;
  DAT_013e4aa8 = 0x15;
  DAT_013e4aac = 0x667;
  DAT_013e4ab0 = 0x666;
  __cxa_atexit(&LAB_0072d890,&DAT_013e4aa0,&PTR_LOOP_013b6a20);
  DAT_013e4c18 = &PTR_LAB_01384970;
  DAT_013e4c20 = 0x16;
  DAT_013e4c24 = 0x667;
  DAT_013e4c28 = 0x641;
  __cxa_atexit(&LAB_0072d88c,&DAT_013e4c18,&PTR_LOOP_013b6a20);
  DAT_013e4ae8 = &PTR_LAB_01384880;
  __cxa_atexit(&LAB_0072d8ec,&DAT_013e4ae8,&PTR_LOOP_013b6a20);
  DAT_013e4b78 = &PTR_LAB_01384790;
  __cxa_atexit(&LAB_0072d8e8,&DAT_013e4b78,&PTR_LOOP_013b6a20);
  DAT_013e4ae0 = &PTR_LAB_01384850;
  __cxa_atexit(&LAB_0072d8e4,&DAT_013e4ae0,&PTR_LOOP_013b6a20);
  DAT_013e4b68 = &PTR_LAB_013846d0;
  __cxa_atexit(&LAB_0072d8e0,&DAT_013e4b68,&PTR_LOOP_013b6a20);
  DAT_013e4ba0 = "Mali feature presence pass";
  DAT_013e4bb0 = "MaliFeaturePresence";
  DAT_013e4ba8 = 0x1a;
  DAT_013e4bc0 = &DAT_013e4b70;
  DAT_013e4bb8 = 0x13;
  DAT_013e4bc8 = 0;
  DAT_013e4bc9 = 0;
  DAT_013e4bca = 0;
  DAT_013e4bd0 = 0;
  DAT_013e4bd8 = 0;
  DAT_013e4be0 = 0;
  DAT_013e4be8 = FUN_0072d8fc;
  DAT_013e4b98 = 0;
  uVar1 = FUN_00f01c30();
  FUN_00f021d0(uVar1,&DAT_013e4b98,0);
  __cxa_atexit(&LAB_0072d9e4,&DAT_013e4b98,&PTR_LOOP_013b6a20);
  return;
}

