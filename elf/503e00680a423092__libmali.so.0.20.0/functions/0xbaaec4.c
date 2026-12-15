// 功能：功能未能确认；可见对 std::string::string、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00baaec4
// address: 0xbaaec4
// body: available
// range: 0xbaaec4-0xbab783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xbab780 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00baaec4(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 string *param_5,char *param_6,ulong param_7,undefined8 param_8,char *param_9,
                 ulong param_10,byte *param_11)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  string *psVar6;
  long lVar7;
  ulong uVar8;
  string *psVar9;
  string *psVar10;
  allocator aaStack_8 [8];
  
  param_1[1] = param_2;
  *param_1 = &PTR_FUN_013862d0;
  param_1[5] = param_1 + 7;
  *(undefined4 *)((long)param_1 + 0x34) = 8;
  param_1[8] = param_1 + 10;
  *(undefined4 *)((long)param_1 + 0x4c) = 0x10;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  param_1[0x1b] = param_1 + 0x1d;
  *(undefined4 *)((long)param_1 + 0xe4) = 8;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  param_1[0x1a] = &DAT_0140e830;
  param_1[0x31] = 0;
  param_1[0x32] = param_1 + 0x34;
  *(undefined4 *)((long)param_1 + 0x19c) = 8;
  *(undefined4 *)(param_1 + 0x33) = 0;
  FUN_00e9f0d4(param_1 + 2,param_3,param_4);
  std::string::string((string *)(param_1 + 0x38),param_5);
  *(undefined4 *)(param_1 + 0x39) = *(undefined4 *)(param_5 + 8);
  *(undefined4 *)((long)param_1 + 0x1cc) = *(undefined4 *)(param_5 + 0xc);
  *(undefined4 *)(param_1 + 0x3a) = *(undefined4 *)(param_5 + 0x10);
  *(undefined4 *)((long)param_1 + 0x1d4) = *(undefined4 *)(param_5 + 0x14);
  *(undefined4 *)(param_1 + 0x3b) = *(undefined4 *)(param_5 + 0x18);
  *(undefined4 *)((long)param_1 + 0x1dc) = *(undefined4 *)(param_5 + 0x1c);
  if (param_6 == (char *)0x0) {
    param_1[0x3c] = &DAT_0140e830;
  }
  else {
    std::string::string((string *)(param_1 + 0x3c),param_6,param_7,aaStack_8);
  }
  if (param_9 == (char *)0x0) {
    param_1[0x3d] = &DAT_0140e830;
  }
  else {
    std::string::string((string *)(param_1 + 0x3d),param_9,param_10,aaStack_8);
  }
  *(undefined4 *)(param_1 + 0x3e) = 0;
  *(undefined4 *)((long)param_1 + 500) = 1;
  *(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) & 0xfe;
  param_1[0x41] = 0;
  param_1[0x40] = 0;
  *(undefined4 *)(param_1 + 0x3f) = 2;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  bVar1 = *(byte *)(param_1 + 0x45);
  psVar6 = (string *)0x0;
  bVar2 = *param_11;
  *(byte *)(param_1 + 0x45) = bVar1 & 0xfe | bVar2 & 1;
  bVar2 = bVar2 & 1 | (*param_11 >> 1 & 1) << 1;
  *(byte *)(param_1 + 0x45) = bVar1 & 0xfc | bVar2;
  bVar2 = bVar2 | (*param_11 >> 2 & 1) << 2;
  *(byte *)(param_1 + 0x45) = bVar1 & 0xf8 | bVar2;
  bVar2 = bVar2 | (*param_11 >> 3 & 1) << 3;
  *(byte *)(param_1 + 0x45) = bVar1 & 0xf0 | bVar2;
  bVar2 = bVar2 | (*param_11 >> 4 & 1) << 4;
  *(byte *)(param_1 + 0x45) = bVar1 & 0xe0 | bVar2;
  bVar2 = bVar2 | (*param_11 >> 5 & 1) << 5;
  *(byte *)(param_1 + 0x45) = bVar1 & 0xc0 | bVar2;
  bVar2 = bVar2 | (*param_11 >> 6 & 1) << 6;
  *(byte *)(param_1 + 0x45) = bVar1 & 0x80 | bVar2;
  *(byte *)(param_1 + 0x45) = bVar2 | *param_11 & 0x80;
  bVar1 = *(byte *)(param_1 + 0x46);
  *(byte *)((long)param_1 + 0x229) = *(byte *)((long)param_1 + 0x229) & 0xfe | param_11[1] & 1;
  *(undefined4 *)((long)param_1 + 0x22c) = *(undefined4 *)(param_11 + 4);
  bVar2 = param_11[8];
  *(byte *)(param_1 + 0x46) = bVar1 & 0xfe | bVar2 & 1;
  bVar2 = bVar2 & 1 | (param_11[8] >> 1 & 1) << 1;
  *(byte *)(param_1 + 0x46) = bVar1 & 0xfc | bVar2;
  bVar3 = *(byte *)(param_1 + 0x47);
  bVar4 = *(byte *)(param_1 + 0x48);
  *(byte *)(param_1 + 0x46) = bVar1 & 0xf8 | bVar2 | (param_11[8] >> 2 & 1) << 2;
  bVar1 = *(byte *)((long)param_1 + 0x241);
  *(undefined4 *)((long)param_1 + 0x234) = *(undefined4 *)(param_11 + 0xc);
  bVar2 = param_11[0x10];
  *(byte *)(param_1 + 0x47) = bVar3 & 0xfe | bVar2 & 1;
  *(byte *)(param_1 + 0x47) = bVar3 & 0xfc | bVar2 & 1 | (param_11[0x10] >> 1 & 1) << 1;
  *(undefined4 *)((long)param_1 + 0x23c) = *(undefined4 *)(param_11 + 0x14);
  bVar2 = param_11[0x18];
  *(byte *)(param_1 + 0x48) = bVar4 & 0xfe | bVar2 & 1;
  bVar2 = bVar2 & 1 | (param_11[0x18] >> 1 & 1) << 1;
  *(byte *)(param_1 + 0x48) = bVar4 & 0xfc | bVar2;
  bVar2 = bVar2 | (param_11[0x18] >> 2 & 1) << 2;
  *(byte *)(param_1 + 0x48) = bVar4 & 0xf8 | bVar2;
  bVar2 = bVar2 | (param_11[0x18] >> 3 & 1) << 3;
  *(byte *)(param_1 + 0x48) = bVar4 & 0xf0 | bVar2;
  bVar2 = bVar2 | (param_11[0x18] >> 4 & 1) << 4;
  *(byte *)(param_1 + 0x48) = bVar4 & 0xe0 | bVar2;
  bVar2 = bVar2 | (param_11[0x18] >> 5 & 1) << 5;
  *(byte *)(param_1 + 0x48) = bVar4 & 0xc0 | bVar2;
  bVar2 = bVar2 | (param_11[0x18] >> 6 & 1) << 6;
  *(byte *)(param_1 + 0x48) = bVar4 & 0x80 | bVar2;
  *(byte *)(param_1 + 0x48) = bVar2 | param_11[0x18] & 0x80;
  bVar2 = param_11[0x19];
  *(byte *)((long)param_1 + 0x241) = bVar1 & 0xfe | bVar2 & 1;
  bVar2 = bVar2 & 1 | (param_11[0x19] >> 1 & 1) << 1;
  *(byte *)((long)param_1 + 0x241) = bVar1 & 0xfc | bVar2;
  bVar2 = bVar2 | (param_11[0x19] >> 2 & 1) << 2;
  *(byte *)((long)param_1 + 0x241) = bVar1 & 0xf8 | bVar2;
  bVar2 = bVar2 | (param_11[0x19] >> 3 & 1) << 3;
  *(byte *)((long)param_1 + 0x241) = bVar1 & 0xf0 | bVar2;
  *(byte *)((long)param_1 + 0x241) = bVar1 & 0xe0 | bVar2 | (param_11[0x19] >> 4 & 1) << 4;
  *(undefined4 *)((long)param_1 + 0x244) = *(undefined4 *)(param_11 + 0x1c);
  *(undefined4 *)(param_1 + 0x49) = *(undefined4 *)(param_11 + 0x20);
  *(undefined4 *)((long)param_1 + 0x24c) = *(undefined4 *)(param_11 + 0x24);
  *(undefined4 *)(param_1 + 0x4a) = *(undefined4 *)(param_11 + 0x28);
  *(undefined4 *)((long)param_1 + 0x254) = *(undefined4 *)(param_11 + 0x2c);
  *(undefined4 *)(param_1 + 0x4b) = *(undefined4 *)(param_11 + 0x30);
  *(undefined4 *)((long)param_1 + 0x25c) = *(undefined4 *)(param_11 + 0x34);
  bVar2 = param_11[0x38];
  bVar1 = *(byte *)(param_1 + 0x4c);
  *(byte *)(param_1 + 0x4c) = bVar1 & 0xfe | bVar2 & 1;
  bVar2 = bVar2 & 1 | (param_11[0x38] >> 1 & 1) << 1;
  *(byte *)(param_1 + 0x4c) = bVar1 & 0xfc | bVar2;
  bVar2 = bVar2 | (param_11[0x38] >> 2 & 1) << 2;
  *(byte *)(param_1 + 0x4c) = bVar1 & 0xf8 | bVar2;
  bVar2 = bVar2 | (param_11[0x38] >> 3 & 1) << 3;
  *(byte *)(param_1 + 0x4c) = bVar1 & 0xf0 | bVar2;
  bVar2 = bVar2 | (param_11[0x38] >> 4 & 1) << 4;
  *(byte *)(param_1 + 0x4c) = bVar1 & 0xe0 | bVar2;
  bVar2 = bVar2 | (param_11[0x38] >> 5 & 1) << 5;
  *(byte *)(param_1 + 0x4c) = bVar1 & 0xc0 | bVar2;
  bVar2 = bVar2 | (param_11[0x38] >> 6 & 1) << 6;
  *(byte *)(param_1 + 0x4c) = bVar1 & 0x80 | bVar2;
  *(byte *)(param_1 + 0x4c) = bVar2 | param_11[0x38] & 0x80;
  bVar1 = *(byte *)((long)param_1 + 0x261);
  bVar2 = param_11[0x39];
  *(byte *)((long)param_1 + 0x261) = bVar1 & 0xfe | bVar2 & 1;
  bVar2 = bVar2 & 1 | (param_11[0x39] >> 1 & 1) << 1;
  *(byte *)((long)param_1 + 0x261) = bVar1 & 0xfc | bVar2;
  bVar2 = bVar2 | (param_11[0x39] >> 2 & 1) << 2;
  *(byte *)((long)param_1 + 0x261) = bVar1 & 0xf8 | bVar2;
  bVar2 = bVar2 | (param_11[0x39] >> 3 & 1) << 3;
  *(byte *)((long)param_1 + 0x261) = bVar1 & 0xf0 | bVar2;
  bVar2 = bVar2 | (param_11[0x39] >> 4 & 1) << 4;
  *(byte *)((long)param_1 + 0x261) = bVar1 & 0xe0 | bVar2;
  *(byte *)((long)param_1 + 0x261) = bVar1 & 0xc0 | bVar2 | (param_11[0x39] >> 5 & 1) << 5;
  *(undefined4 *)((long)param_1 + 0x264) = *(undefined4 *)(param_11 + 0x3c);
  std::string::string((string *)(param_1 + 0x4d),(string *)(param_11 + 0x40));
  std::string::string((string *)(param_1 + 0x4e),(string *)(param_11 + 0x48));
  lVar7 = *(long *)(param_11 + 0x50);
  lVar5 = *(long *)(param_11 + 0x58);
  param_1[0x4f] = 0;
  uVar8 = lVar5 - lVar7;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  if ((long)uVar8 >> 3 != 0) {
    if (0x1fffffffffffffff < (ulong)((long)uVar8 >> 3)) goto LAB_00bab780;
    psVar6 = operator_new(uVar8);
  }
  param_1[0x4f] = psVar6;
  param_1[0x50] = psVar6;
  param_1[0x51] = psVar6 + uVar8;
  psVar10 = *(string **)(param_11 + 0x58);
  for (psVar9 = *(string **)(param_11 + 0x50); psVar9 != psVar10; psVar9 = psVar9 + 8) {
    if (psVar6 != (string *)0x0) {
      std::string::string(psVar6,psVar9);
    }
    psVar6 = psVar6 + 8;
  }
  param_1[0x50] = psVar6;
  psVar6 = (string *)0x0;
  *(undefined4 *)(param_1 + 0x52) = *(undefined4 *)(param_11 + 0x68);
  bVar2 = *param_11;
  bVar1 = *(byte *)(param_1 + 0x53);
  *(byte *)(param_1 + 0x53) = bVar1 & 0xfe | bVar2 & 1;
  bVar2 = bVar2 & 1 | (*param_11 >> 1 & 1) << 1;
  *(byte *)(param_1 + 0x53) = bVar1 & 0xfc | bVar2;
  bVar2 = bVar2 | (*param_11 >> 2 & 1) << 2;
  *(byte *)(param_1 + 0x53) = bVar1 & 0xf8 | bVar2;
  bVar2 = bVar2 | (*param_11 >> 3 & 1) << 3;
  *(byte *)(param_1 + 0x53) = bVar1 & 0xf0 | bVar2;
  bVar2 = bVar2 | (*param_11 >> 4 & 1) << 4;
  *(byte *)(param_1 + 0x53) = bVar1 & 0xe0 | bVar2;
  bVar2 = bVar2 | (*param_11 >> 5 & 1) << 5;
  *(byte *)(param_1 + 0x53) = bVar1 & 0xc0 | bVar2;
  bVar2 = bVar2 | (*param_11 >> 6 & 1) << 6;
  *(byte *)(param_1 + 0x53) = bVar1 & 0x80 | bVar2;
  *(byte *)(param_1 + 0x53) = bVar2 | *param_11 & 0x80;
  bVar1 = *(byte *)(param_1 + 0x54);
  *(byte *)((long)param_1 + 0x299) = *(byte *)((long)param_1 + 0x299) & 0xfe | param_11[1] & 1;
  *(undefined4 *)((long)param_1 + 0x29c) = *(undefined4 *)(param_11 + 4);
  bVar2 = param_11[8];
  *(byte *)(param_1 + 0x54) = bVar1 & 0xfe | bVar2 & 1;
  bVar2 = bVar2 & 1 | (param_11[8] >> 1 & 1) << 1;
  *(byte *)(param_1 + 0x54) = bVar1 & 0xfc | bVar2;
  *(byte *)(param_1 + 0x54) = bVar1 & 0xf8 | bVar2 | (param_11[8] >> 2 & 1) << 2;
  *(undefined4 *)((long)param_1 + 0x2a4) = *(undefined4 *)(param_11 + 0xc);
  bVar2 = param_11[0x10];
  bVar1 = *(byte *)(param_1 + 0x55);
  bVar3 = *(byte *)(param_1 + 0x56);
  *(byte *)(param_1 + 0x55) = bVar1 & 0xfe | bVar2 & 1;
  bVar4 = *(byte *)((long)param_1 + 0x2b1);
  *(byte *)(param_1 + 0x55) = bVar1 & 0xfc | bVar2 & 1 | (param_11[0x10] >> 1 & 1) << 1;
  *(undefined4 *)((long)param_1 + 0x2ac) = *(undefined4 *)(param_11 + 0x14);
  bVar2 = param_11[0x18];
  *(byte *)(param_1 + 0x56) = bVar3 & 0xfe | bVar2 & 1;
  bVar2 = bVar2 & 1 | (param_11[0x18] >> 1 & 1) << 1;
  *(byte *)(param_1 + 0x56) = bVar3 & 0xfc | bVar2;
  bVar2 = bVar2 | (param_11[0x18] >> 2 & 1) << 2;
  *(byte *)(param_1 + 0x56) = bVar3 & 0xf8 | bVar2;
  bVar2 = bVar2 | (param_11[0x18] >> 3 & 1) << 3;
  *(byte *)(param_1 + 0x56) = bVar3 & 0xf0 | bVar2;
  bVar2 = bVar2 | (param_11[0x18] >> 4 & 1) << 4;
  *(byte *)(param_1 + 0x56) = bVar3 & 0xe0 | bVar2;
  bVar2 = bVar2 | (param_11[0x18] >> 5 & 1) << 5;
  *(byte *)(param_1 + 0x56) = bVar3 & 0xc0 | bVar2;
  bVar2 = bVar2 | (param_11[0x18] >> 6 & 1) << 6;
  *(byte *)(param_1 + 0x56) = bVar3 & 0x80 | bVar2;
  *(byte *)(param_1 + 0x56) = bVar2 | param_11[0x18] & 0x80;
  bVar2 = param_11[0x19];
  *(byte *)((long)param_1 + 0x2b1) = bVar4 & 0xfe | bVar2 & 1;
  bVar2 = bVar2 & 1 | (param_11[0x19] >> 1 & 1) << 1;
  *(byte *)((long)param_1 + 0x2b1) = bVar4 & 0xfc | bVar2;
  bVar2 = bVar2 | (param_11[0x19] >> 2 & 1) << 2;
  *(byte *)((long)param_1 + 0x2b1) = bVar4 & 0xf8 | bVar2;
  bVar2 = bVar2 | (param_11[0x19] >> 3 & 1) << 3;
  *(byte *)((long)param_1 + 0x2b1) = bVar4 & 0xf0 | bVar2;
  *(byte *)((long)param_1 + 0x2b1) = bVar4 & 0xe0 | bVar2 | (param_11[0x19] >> 4 & 1) << 4;
  *(undefined4 *)((long)param_1 + 0x2b4) = *(undefined4 *)(param_11 + 0x1c);
  *(undefined4 *)(param_1 + 0x57) = *(undefined4 *)(param_11 + 0x20);
  *(undefined4 *)((long)param_1 + 700) = *(undefined4 *)(param_11 + 0x24);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_11 + 0x28);
  *(undefined4 *)((long)param_1 + 0x2c4) = *(undefined4 *)(param_11 + 0x2c);
  *(undefined4 *)(param_1 + 0x59) = *(undefined4 *)(param_11 + 0x30);
  *(undefined4 *)((long)param_1 + 0x2cc) = *(undefined4 *)(param_11 + 0x34);
  bVar2 = param_11[0x38];
  bVar1 = *(byte *)(param_1 + 0x5a);
  *(byte *)(param_1 + 0x5a) = bVar1 & 0xfe | bVar2 & 1;
  bVar2 = bVar2 & 1 | (param_11[0x38] >> 1 & 1) << 1;
  *(byte *)(param_1 + 0x5a) = bVar1 & 0xfc | bVar2;
  bVar2 = bVar2 | (param_11[0x38] >> 2 & 1) << 2;
  *(byte *)(param_1 + 0x5a) = bVar1 & 0xf8 | bVar2;
  bVar2 = bVar2 | (param_11[0x38] >> 3 & 1) << 3;
  *(byte *)(param_1 + 0x5a) = bVar1 & 0xf0 | bVar2;
  bVar2 = bVar2 | (param_11[0x38] >> 4 & 1) << 4;
  *(byte *)(param_1 + 0x5a) = bVar1 & 0xe0 | bVar2;
  bVar2 = bVar2 | (param_11[0x38] >> 5 & 1) << 5;
  *(byte *)(param_1 + 0x5a) = bVar1 & 0xc0 | bVar2;
  bVar2 = bVar2 | (param_11[0x38] >> 6 & 1) << 6;
  *(byte *)(param_1 + 0x5a) = bVar1 & 0x80 | bVar2;
  *(byte *)(param_1 + 0x5a) = bVar2 | param_11[0x38] & 0x80;
  bVar2 = param_11[0x39];
  bVar1 = *(byte *)((long)param_1 + 0x2d1);
  *(byte *)((long)param_1 + 0x2d1) = bVar1 & 0xfe | bVar2 & 1;
  bVar2 = bVar2 & 1 | (param_11[0x39] >> 1 & 1) << 1;
  *(byte *)((long)param_1 + 0x2d1) = bVar1 & 0xfc | bVar2;
  bVar2 = bVar2 | (param_11[0x39] >> 2 & 1) << 2;
  *(byte *)((long)param_1 + 0x2d1) = bVar1 & 0xf8 | bVar2;
  bVar2 = bVar2 | (param_11[0x39] >> 3 & 1) << 3;
  *(byte *)((long)param_1 + 0x2d1) = bVar1 & 0xf0 | bVar2;
  bVar2 = bVar2 | (param_11[0x39] >> 4 & 1) << 4;
  *(byte *)((long)param_1 + 0x2d1) = bVar1 & 0xe0 | bVar2;
  *(byte *)((long)param_1 + 0x2d1) = bVar1 & 0xc0 | bVar2 | (param_11[0x39] >> 5 & 1) << 5;
  *(undefined4 *)((long)param_1 + 0x2d4) = *(undefined4 *)(param_11 + 0x3c);
  std::string::string((string *)(param_1 + 0x5b),(string *)(param_11 + 0x40));
  std::string::string((string *)(param_1 + 0x5c),(string *)(param_11 + 0x48));
  lVar7 = *(long *)(param_11 + 0x50);
  lVar5 = *(long *)(param_11 + 0x58);
  param_1[0x5d] = 0;
  uVar8 = lVar5 - lVar7;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  if ((long)uVar8 >> 3 != 0) {
    if (0x1fffffffffffffff < (ulong)((long)uVar8 >> 3)) {
LAB_00bab780:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    psVar6 = operator_new(uVar8);
  }
  param_1[0x5d] = psVar6;
  param_1[0x5e] = psVar6;
  param_1[0x5f] = psVar6 + uVar8;
  psVar10 = *(string **)(param_11 + 0x58);
  for (psVar9 = *(string **)(param_11 + 0x50); psVar9 != psVar10; psVar9 = psVar9 + 8) {
    if (psVar6 != (string *)0x0) {
      std::string::string(psVar6,psVar9);
    }
    psVar6 = psVar6 + 8;
  }
  param_1[0x5e] = psVar6;
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_11 + 0x68);
  return;
}

