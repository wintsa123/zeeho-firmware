// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_120
// address: 0x23ff04
// body: available
// range: 0x23ff04-0x23ff07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_120(void)

{
  char *pcStack_2b0;
  undefined8 uStack_2a8;
  long lStack_2a0;
  char *pcStack_298;
  undefined8 uStack_290;
  char *pcStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  char *pcStack_268;
  undefined8 uStack_260;
  char *pcStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  char *pcStack_238;
  undefined8 uStack_230;
  char *pcStack_220;
  undefined8 uStack_218;
  long lStack_210;
  char *pcStack_208;
  undefined8 uStack_200;
  char *pcStack_1f0;
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  char *pcStack_1d8;
  char *pcStack_1c8;
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  char *pcStack_1b0;
  char *pcStack_1a0;
  undefined8 uStack_198;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  char *pcStack_188;
  undefined1 *puStack_178;
  undefined8 uStack_170;
  undefined4 uStack_168;
  uint uStack_164;
  char *pcStack_160;
  char *pcStack_150;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  char *pcStack_138;
  char *pcStack_128;
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  char *pcStack_110;
  char *pcStack_100;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  char *pcStack_e8;
  undefined1 *puStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  uint uStack_c4;
  char *pcStack_c0;
  undefined1 *apuStack_b0 [2];
  undefined1 auStack_a0 [160];
  
  pcStack_c0 = "do not display graphs.";
  puStack_d8 = &LAB_011b0f80;
  uStack_120 = 7;
  pcStack_128 = "integer";
  pcStack_110 = "display a graph using the raw integer fractional block frequency representation.";
  uStack_118 = 2;
  uStack_148 = 5;
  uStack_d0 = 4;
  uStack_c8 = 0;
  pcStack_150 = "count";
  uStack_f8 = 8;
  uStack_f0 = 1;
  lStack_210 = (ulong)uStack_c4 << 0x20;
  uStack_270 = CONCAT44(uStack_114,2);
  pcStack_e8 = "display a graph using the fractional block frequency representation.";
  pcStack_100 = "fraction";
  uStack_240 = CONCAT44(uStack_ec,1);
  uStack_140 = 3;
  pcStack_138 = "display a graph using the real profile count if available.";
  pcStack_220 = "none";
  uStack_218 = 4;
  pcStack_208 = "do not display graphs.";
  pcStack_250 = "fraction";
  uStack_248 = 8;
  uStack_230 = 0x44;
  uStack_260 = 0x50;
  pcStack_238 = "display a graph using the fractional block frequency representation.";
  pcStack_280 = "integer";
  uStack_278 = 7;
  pcStack_268 = "display a graph using the raw integer fractional block frequency representation.";
  pcStack_2b0 = "count";
  uStack_2a8 = 5;
  uStack_200 = 0x16;
  lStack_2a0 = CONCAT44(uStack_13c,3);
  uStack_290 = 0x3a;
  pcStack_298 = "display a graph using the real profile count if available.";
  FUN_00a2c748(apuStack_b0,&pcStack_220,&pcStack_250,&pcStack_280,&pcStack_2b0);
  DAT_013e9d80 = &DAT_013fabe0;
  DAT_013e9d88 = &DAT_013e9da8;
  _DAT_013e9d44 = (ushort)((byte)((ushort)_DAT_013e9d44 >> 8) & 0xe0) << 8;
  DAT_013e9d90 = &DAT_013e9da8;
  DAT_013e9dd8 = &PTR_LAB_013a6850;
  DAT_013e9d38 = &PTR_FUN_013a68c0;
  DAT_013e9d98 = 4;
  DAT_013e9d40 = 0;
  DAT_013e9de8 = &PTR_LAB_013a6870;
  DAT_013e9d48 = 0;
  DAT_013e9df8 = &DAT_013e9e08;
  DAT_013e9d4c = 0;
  DAT_013e9d50 = 0;
  DAT_013e9d58 = 0;
  DAT_013e9d60 = (char *)0x0;
  DAT_013e9d68 = 0;
  DAT_013e9d70 = 0;
  DAT_013e9d78 = 0;
  DAT_013e9d9c = 0;
  DAT_013e9da0 = 0;
  DAT_013e9dc8 = 0;
  DAT_013e9dd0 = 0;
  DAT_013e9de4 = 1;
  DAT_013e9de0 = 0;
  DAT_013e9df0 = &DAT_013e9d38;
  DAT_013e9e00 = 0;
  DAT_013e9e04 = 8;
  FUN_00fe772c(&DAT_013e9d38,"view-machine-block-freq-propagation-dags",0x28);
  _DAT_013e9d44 = CONCAT11(DAT_013e9d45,DAT_013e9d44 & 0x80 | DAT_013e9d44 & 0x1f | 0x20);
  DAT_013e9d60 = 
  "Pop up a window to show a dag displaying how machine block frequencies propagate through the CFG."
  ;
  DAT_013e9d68 = 0x61;
  FUN_00a30734(apuStack_b0,&DAT_013e9d38);
  FUN_00fe86f0(&DAT_013e9d38);
  if (apuStack_b0[0] != auStack_a0) {
    free(apuStack_b0[0]);
  }
  __cxa_atexit(FUN_00a2ba8c,&DAT_013e9d38,&PTR_LOOP_013b6a20);
  puStack_178 = &LAB_011b0f80;
  uStack_170 = 4;
  uStack_198 = 8;
  uStack_168 = 0;
  pcStack_188 = "display a graph using the fractional block frequency representation.";
  pcStack_160 = "do not display graphs.";
  pcStack_1c8 = "integer";
  pcStack_1a0 = "fraction";
  pcStack_1b0 = "display a graph using the raw integer fractional block frequency representation.";
  pcStack_1f0 = "count";
  uStack_1c0 = 7;
  uStack_1b8 = 2;
  uStack_190 = 1;
  lStack_2a0 = (ulong)uStack_164 << 0x20;
  uStack_1e8 = 5;
  uStack_240 = CONCAT44(uStack_1b4,2);
  uStack_270 = CONCAT44(uStack_18c,1);
  pcStack_280 = "fraction";
  uStack_278 = 8;
  pcStack_250 = "integer";
  uStack_248 = 7;
  uStack_1e0 = 3;
  pcStack_238 = "display a graph using the raw integer fractional block frequency representation.";
  pcStack_1d8 = "display a graph using the real profile count if available.";
  pcStack_2b0 = "none";
  uStack_2a8 = 4;
  pcStack_298 = "do not display graphs.";
  pcStack_268 = "display a graph using the fractional block frequency representation.";
  pcStack_220 = "count";
  uStack_218 = 5;
  uStack_260 = 0x44;
  uStack_230 = 0x50;
  uStack_290 = 0x16;
  lStack_210 = CONCAT44(uStack_1dc,3);
  pcStack_208 = "display a graph using the real profile count if available.";
  uStack_200 = 0x3a;
  FUN_00a2c748(apuStack_b0,&pcStack_2b0,&pcStack_280,&pcStack_250,&pcStack_220);
  DAT_013e9b28 = &DAT_013fabe0;
  DAT_013e9b30 = &DAT_013e9b50;
  _DAT_013e9aec = (ushort)((byte)((ushort)_DAT_013e9aec >> 8) & 0xe0) << 8;
  DAT_013e9b40 = 4;
  DAT_013e9b38 = &DAT_013e9b50;
  DAT_013e9b80 = &PTR_LAB_013a6850;
  DAT_013e9ae0 = &PTR_FUN_013a68c0;
  DAT_013e9ba0 = &DAT_013e9bb0;
  DAT_013e9ae8 = 0;
  DAT_013e9b90 = &PTR_LAB_013a6870;
  DAT_013e9af0 = 0;
  DAT_013e9bac = 8;
  DAT_013e9af4 = 0;
  DAT_013e9af8 = 0;
  DAT_013e9b00 = 0;
  DAT_013e9b08 = (char *)0x0;
  DAT_013e9b10 = 0;
  DAT_013e9b18 = 0;
  DAT_013e9b20 = 0;
  DAT_013e9b44 = 0;
  DAT_013e9b48 = 0;
  DAT_013e9b70 = 0;
  DAT_013e9b78 = 0;
  DAT_013e9b8c = 1;
  DAT_013e9b88 = 0;
  DAT_013e9b98 = &DAT_013e9ae0;
  DAT_013e9ba8 = 0;
  FUN_00fe772c(&DAT_013e9ae0,"view-block-layout-with-bfi",0x1a);
  _DAT_013e9aec = CONCAT11(DAT_013e9aed,DAT_013e9aec & 0x80 | DAT_013e9aec & 0x1f | 0x20);
  DAT_013e9b08 = 
  "Pop up a window to show a dag displaying MBP layout and associated block frequencies of the CFG."
  ;
  DAT_013e9b10 = 0x60;
  FUN_00a30734(apuStack_b0,&DAT_013e9ae0);
  FUN_00fe86f0(&DAT_013e9ae0);
  if (apuStack_b0[0] != auStack_a0) {
    free(apuStack_b0[0]);
  }
  __cxa_atexit(FUN_00a2ba8c,&DAT_013e9ae0,&PTR_LOOP_013b6a20);
  DAT_013e9a78 = &DAT_013e9a98;
  DAT_013e9a80 = &DAT_013e9a98;
  DAT_013e9ac8 = &PTR_LAB_0139d180;
  _DAT_013e9a34 = (ushort)((byte)((ushort)_DAT_013e9a34 >> 8) & 0xe0) << 8;
  DAT_013e9ad1 = 1;
  DAT_013e9a88 = 4;
  DAT_013e9ad8 = &PTR_FUN_013961b0;
  DAT_013e9a30 = 0;
  DAT_013e9a38 = 0;
  DAT_013e9a3c = 0;
  DAT_013e9a40 = 0;
  DAT_013e9a48 = 0;
  DAT_013e9a50 = (char *)0x0;
  DAT_013e9a58 = 0;
  DAT_013e9a60 = 0;
  DAT_013e9a68 = 0;
  DAT_013e9a70 = &DAT_013fabe0;
  DAT_013e9a8c = 0;
  DAT_013e9a90 = 0;
  DAT_013e9ab8 = 0;
  DAT_013e9ac0 = 0;
  DAT_013e9ad0 = 0;
  DAT_013e9a28 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013e9a28,"print-machine-bfi",0x11);
  DAT_013e9ad1 = 1;
  _DAT_013e9a34 = CONCAT11(DAT_013e9a35,DAT_013e9a34 & 0x80 | DAT_013e9a34 & 0x1f | 0x20);
  DAT_013e9a50 = "Print the machine block frequency info.";
  DAT_013e9ac0 = 0;
  DAT_013e9a58 = 0x27;
  DAT_013e9ad0 = 0;
  FUN_00fe86f0(&DAT_013e9a28);
  __cxa_atexit(&LAB_005c426c,&DAT_013e9a28,&PTR_LOOP_013b6a20);
  return;
}

