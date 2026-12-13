// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_205
// address: 0x255ccc
// body: available
// range: 0x255ccc-0x2564e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_205(void)

{
  undefined8 uVar1;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  DAT_013f8930 = &DAT_013fabe0;
  DAT_013f8938 = &DAT_013f8958;
  DAT_013f8940 = &DAT_013f8958;
  DAT_013f88f0 = 0;
  DAT_013f88f8 = 0;
  _DAT_013f88f4 = (ushort)((byte)((ushort)_DAT_013f88f4 >> 8) & 0xe0) << 8;
  DAT_013f88fc = 0;
  DAT_013f8948 = 4;
  DAT_013f8900 = 0;
  DAT_013f8908 = 0;
  DAT_013f8910 = (char *)0x0;
  DAT_013f8918 = 0;
  DAT_013f8920 = 0;
  DAT_013f8928 = 0;
  DAT_013f894c = 0;
  DAT_013f8950 = 0;
  DAT_013f8998 = &PTR_FUN_01396210;
  DAT_013f8978 = 0;
  DAT_013f8980 = (undefined4 *)0x0;
  DAT_013f8994 = 0;
  DAT_013f8988 = &PTR_LAB_013a1c40;
  DAT_013f88e8 = &PTR_FUN_013a4410;
  FUN_00fe772c(&DAT_013f88e8,"force-vector-width",0x12);
  _DAT_013f88f4 = CONCAT11(DAT_013f88f5,DAT_013f88f4 & 0x80 | DAT_013f88f4 & 0x1f | 0x20);
  DAT_013f8910 = "Sets the SIMD width. Zero is autoselect.";
  DAT_013f8918 = 0x28;
  if (DAT_013f8980 == (undefined4 *)0x0) {
    DAT_013f8994 = 1;
    DAT_013f8980 = &DAT_013f8770;
    DAT_013f8990 = DAT_013f8770;
  }
  else {
    local_7 = 1;
    local_8 = 3;
    local_18[0] = "cl::location(x) specified more than once!";
    uVar1 = FUN_010210a8();
    FUN_00fe4e8c(&DAT_013f88e8,local_18,0,0,uVar1);
  }
  FUN_00fe86f0(&DAT_013f88e8);
  __cxa_atexit(&LAB_007ee724,&DAT_013f88e8,&PTR_LOOP_013b6a20);
  DAT_013f8ab0 = &DAT_013f8ad0;
  DAT_013f8ab8 = &DAT_013f8ad0;
  _DAT_013f8a6c = (ushort)((byte)((ushort)_DAT_013f8a6c >> 8) & 0xe0) << 8;
  DAT_013f8b10 = &PTR_FUN_01396210;
  DAT_013f8ac0 = 4;
  DAT_013f8a68 = 0;
  DAT_013f8a70 = 0;
  DAT_013f8a74 = 0;
  DAT_013f8a78 = 0;
  DAT_013f8a80 = 0;
  DAT_013f8a88 = (char *)0x0;
  DAT_013f8a90 = 0;
  DAT_013f8a98 = 0;
  DAT_013f8aa0 = 0;
  DAT_013f8aa8 = &DAT_013fabe0;
  DAT_013f8ac4 = 0;
  DAT_013f8ac8 = 0;
  DAT_013f8af0 = 0;
  DAT_013f8af8 = (undefined4 *)0x0;
  DAT_013f8b0c = 0;
  DAT_013f8b00 = &PTR_LAB_013a1c40;
  DAT_013f8a60 = &PTR_FUN_013a4410;
  FUN_00fe772c(&DAT_013f8a60,"force-vector-interleave",0x17);
  _DAT_013f8a6c = CONCAT11(DAT_013f8a6d,DAT_013f8a6c & 0x80 | DAT_013f8a6c & 0x1f | 0x20);
  DAT_013f8a88 = "Sets the vectorization interleave count. Zero is autoselect.";
  DAT_013f8a90 = 0x3c;
  if (DAT_013f8af8 == (undefined4 *)0x0) {
    DAT_013f8b0c = 1;
    DAT_013f8af8 = &DAT_013f8b18;
    DAT_013f8b08 = DAT_013f8b18;
  }
  else {
    local_7 = 1;
    local_8 = 3;
    local_18[0] = "cl::location(x) specified more than once!";
    uVar1 = FUN_010210a8();
    FUN_00fe4e8c(&DAT_013f8a60,local_18,0,0,uVar1);
  }
  FUN_00fe86f0(&DAT_013f8a60);
  __cxa_atexit(&LAB_007ee724,&DAT_013f8a60,&PTR_LOOP_013b6a20);
  DAT_013f8bd0 = &PTR_FUN_01396210;
  DAT_013f8b28 = 0;
  _DAT_013f8b2c = (ushort)((byte)((ushort)_DAT_013f8b2c >> 8) & 0xe0) << 8;
  DAT_013f8b30 = 0;
  DAT_013f8b80 = 4;
  DAT_013f8b34 = 0;
  DAT_013f8bc0 = &PTR_LAB_013a1c40;
  DAT_013f8b38 = 0;
  DAT_013f8b40 = 0;
  DAT_013f8b48 = (char *)0x0;
  DAT_013f8b50 = 0;
  DAT_013f8b58 = 0;
  DAT_013f8b60 = 0;
  DAT_013f8b68 = &DAT_013fabe0;
  DAT_013f8b70 = &DAT_013f8b90;
  DAT_013f8b78 = &DAT_013f8b90;
  DAT_013f8b84 = 0;
  DAT_013f8b88 = 0;
  DAT_013f8bb0 = 0;
  DAT_013f8bb8 = (undefined4 *)0x0;
  DAT_013f8bcc = 0;
  DAT_013f8b20 = &PTR_FUN_013a4410;
  FUN_00fe772c(&DAT_013f8b20,"runtime-memory-check-threshold",0x1e);
  _DAT_013f8b2c = CONCAT11(DAT_013f8b2d,DAT_013f8b2c & 0x80 | DAT_013f8b2c & 0x1f | 0x20);
  DAT_013f8b48 = 
  "When performing memory disambiguation checks at runtime do not generate more than this number of comparisons (default = 8)."
  ;
  DAT_013f8b50 = 0x7b;
  if (DAT_013f8bb8 == (undefined4 *)0x0) {
    DAT_013f8bb8 = &DAT_013f8a58;
  }
  else {
    local_7 = 1;
    local_8 = 3;
    local_18[0] = "cl::location(x) specified more than once!";
    uVar1 = FUN_010210a8();
    FUN_00fe4e8c(&DAT_013f8b20,local_18,0,0,uVar1);
  }
  *DAT_013f8bb8 = 8;
  DAT_013f8bcc = 1;
  DAT_013f8bc8 = 8;
  FUN_00fe86f0(&DAT_013f8b20);
  __cxa_atexit(&LAB_007ee724,&DAT_013f8b20,&PTR_LOOP_013b6a20);
  DAT_013f8c28 = &DAT_013f8c48;
  DAT_013f8c30 = &DAT_013f8c48;
  DAT_013f8c20 = &DAT_013fabe0;
  DAT_013f8c38 = 4;
  DAT_013f8c78 = &PTR_LAB_013a1c40;
  DAT_013f8c84 = 1;
  _DAT_013f8be4 = (ushort)((byte)((ushort)_DAT_013f8be4 >> 8) & 0xe0) << 8;
  DAT_013f8c88 = &PTR_FUN_01396210;
  DAT_013f8be0 = 0;
  DAT_013f8be8 = 0;
  DAT_013f8bec = 0;
  DAT_013f8bf0 = 0;
  DAT_013f8bf8 = 0;
  DAT_013f8c00 = (char *)0x0;
  DAT_013f8c08 = 0;
  DAT_013f8c10 = 0;
  DAT_013f8c18 = 0;
  DAT_013f8c3c = 0;
  DAT_013f8c40 = 0;
  DAT_013f8c68 = 0;
  DAT_013f8c70 = 0;
  DAT_013f8c80 = 0;
  DAT_013f8bd8 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013f8bd8,"memory-check-merge-threshold",0x1c);
  DAT_013f8c08 = 0x5e;
  _DAT_013f8be4 = CONCAT11(DAT_013f8be5,DAT_013f8be4 & 0x80 | DAT_013f8be4 & 0x1f | 0x20);
  DAT_013f8c00 = 
  "Maximum number of comparisons done when trying to merge runtime memory checks. (default = 100)";
  DAT_013f8c70 = 100;
  DAT_013f8c84 = 1;
  DAT_013f8c80 = 100;
  FUN_00fe86f0(&DAT_013f8bd8);
  __cxa_atexit(&LAB_00705384,&DAT_013f8bd8,&PTR_LOOP_013b6a20);
  DAT_013f89f0 = &DAT_013f8a10;
  DAT_013f89f8 = &DAT_013f8a10;
  DAT_013f89e8 = &DAT_013fabe0;
  DAT_013f8a00 = 4;
  DAT_013f8a4c = 1;
  _DAT_013f89ac = (ushort)((byte)((ushort)_DAT_013f89ac >> 8) & 0xe0) << 8;
  DAT_013f8a50 = &PTR_FUN_01396210;
  DAT_013f8a40 = &PTR_LAB_013a1c40;
  DAT_013f89a8 = 0;
  DAT_013f89b0 = 0;
  DAT_013f89b4 = 0;
  DAT_013f89b8 = 0;
  DAT_013f89c0 = 0;
  DAT_013f89c8 = (char *)0x0;
  DAT_013f89d0 = 0;
  DAT_013f89d8 = 0;
  DAT_013f89e0 = 0;
  DAT_013f8a04 = 0;
  DAT_013f8a08 = 0;
  DAT_013f8a30 = 0;
  DAT_013f8a38 = 0;
  DAT_013f8a48 = 0;
  DAT_013f89a0 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013f89a0,"max-dependences",0xf);
  DAT_013f8a38 = 100;
  DAT_013f89d0 = 0x4f;
  _DAT_013f89ac = CONCAT11(DAT_013f89ad,DAT_013f89ac & 0x80 | DAT_013f89ac & 0x1f | 0x20);
  DAT_013f89c8 = "Maximum number of dependences collected by loop-access analysis (default = 100)";
  DAT_013f8a4c = 1;
  DAT_013f8a48 = 100;
  FUN_00fe86f0(&DAT_013f89a0);
  __cxa_atexit(&LAB_00705384,&DAT_013f89a0,&PTR_LOOP_013b6a20);
  DAT_013f87c8 = &DAT_013f87e8;
  DAT_013f87d0 = &DAT_013f87e8;
  DAT_013f87c0 = &DAT_013fabe0;
  DAT_013f87d8 = 4;
  DAT_013f8818 = &PTR_LAB_0139d180;
  DAT_013f8821 = 1;
  _DAT_013f8784 = (ushort)((byte)((ushort)_DAT_013f8784 >> 8) & 0xe0) << 8;
  DAT_013f8828 = &PTR_FUN_013961b0;
  DAT_013f8780 = 0;
  DAT_013f8788 = 0;
  DAT_013f878c = 0;
  DAT_013f8790 = 0;
  DAT_013f8798 = 0;
  DAT_013f87a0 = (char *)0x0;
  DAT_013f87a8 = 0;
  DAT_013f87b0 = 0;
  DAT_013f87b8 = 0;
  DAT_013f87dc = 0;
  DAT_013f87e0 = 0;
  DAT_013f8808 = 0;
  DAT_013f8810 = 0;
  DAT_013f8820 = 0;
  DAT_013f8778 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f8778,"enable-mem-access-versioning",0x1c);
  DAT_013f8810 = 1;
  DAT_013f8821 = 1;
  DAT_013f8820 = 1;
  _DAT_013f8784 = CONCAT11(DAT_013f8785,DAT_013f8784 & 0x80 | DAT_013f8784 & 0x1f | 0x20);
  DAT_013f87a0 = "Enable symbolic stride memory access versioning";
  DAT_013f87a8 = 0x2f;
  FUN_00fe86f0(&DAT_013f8778);
  __cxa_atexit(&LAB_005c426c,&DAT_013f8778,&PTR_LOOP_013b6a20);
  DAT_013f8880 = &DAT_013f88a0;
  DAT_013f8888 = &DAT_013f88a0;
  DAT_013f8878 = &DAT_013fabe0;
  DAT_013f8890 = 4;
  DAT_013f88d0 = &PTR_LAB_0139d180;
  DAT_013f88e0 = &PTR_FUN_013961b0;
  _DAT_013f883c = (ushort)((byte)((ushort)_DAT_013f883c >> 8) & 0xe0) << 8;
  DAT_013f8838 = 0;
  DAT_013f8840 = 0;
  DAT_013f8844 = 0;
  DAT_013f8848 = 0;
  DAT_013f8850 = 0;
  DAT_013f8858 = (char *)0x0;
  DAT_013f8860 = 0;
  DAT_013f8868 = 0;
  DAT_013f8870 = 0;
  DAT_013f8894 = 0;
  DAT_013f8898 = 0;
  DAT_013f88c0 = 0;
  DAT_013f88c8 = 0;
  DAT_013f88d9 = 1;
  DAT_013f88d8 = 0;
  DAT_013f8830 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f8830,"store-to-load-forwarding-conflict-detection",0x2b);
  DAT_013f88c8 = 1;
  DAT_013f8860 = 0x31;
  _DAT_013f883c = CONCAT11(DAT_013f883d,DAT_013f883c & 0x80 | DAT_013f883c & 0x1f | 0x20);
  DAT_013f8858 = "Enable conflict detection in loop-access analysis";
  DAT_013f88d9 = 1;
  DAT_013f88d8 = 1;
  FUN_00fe86f0(&DAT_013f8830);
  __cxa_atexit(&LAB_005c426c,&DAT_013f8830,&PTR_LOOP_013b6a20);
  return;
}

