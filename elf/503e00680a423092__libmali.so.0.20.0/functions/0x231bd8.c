// 功能：初始化 C++ 流环境并登记退出时的清理函数。
// rea decompile_all
// name: _INIT_11
// address: 0x231bd8
// body: available
// range: 0x231bd8-0x231e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_11(void)

{
  undefined8 uVar1;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  std::ios_base::Init::Init((Init *)&DAT_013df5f0);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_013df5f0,&PTR_LOOP_013b6a20);
  local_18 = 0xffffffffffffffff;
  local_10 = 0xffffffffffffffff;
  local_8 = 0xfff;
  std::bitset<140ul>::operator>>((bitset<140ul> *)&local_18,0x67);
  local_18 = 0xffffffffffffffff;
  local_10 = 0xffffffffffffffff;
  local_8 = 0xfff;
  std::bitset<140ul>::operator>>((bitset<140ul> *)&local_18,0x67);
  std::bitset<140ul>::operator<<((bitset<140ul> *)&DAT_013df588,0x66);
  std::bitset<140ul>::operator<<((bitset<140ul> *)&DAT_013df698,0x41);
  local_18 = 0xffffffffffffffff;
  DAT_013df570 = DAT_013df558 | DAT_013df668;
  DAT_013df578 = DAT_013df560 | DAT_013df670;
  DAT_013df580 = DAT_013df568 | DAT_013df678;
  local_10 = 0xffffffffffffffff;
  local_8 = 0xfff;
  std::bitset<140ul>::operator>>((bitset<140ul> *)&local_18,0x84);
  local_18 = 0xffffffffffffffff;
  local_10 = 0xffffffffffffffff;
  local_8 = 0xfff;
  std::bitset<140ul>::operator>>((bitset<140ul> *)&local_18,0x84);
  std::bitset<140ul>::operator<<((bitset<140ul> *)&DAT_013df5a0,0x49);
  std::bitset<140ul>::operator<<((bitset<140ul> *)&DAT_013df5c0,0x6e);
  local_18 = 0xffffffffffffffff;
  local_10 = 0xffffffffffffffff;
  local_8 = 0xfff;
  std::bitset<140ul>::operator>>((bitset<140ul> *)&local_18,0x84);
  local_18 = 0xffffffffffffffff;
  local_10 = 0xffffffffffffffff;
  local_8 = 0xfff;
  std::bitset<140ul>::operator>>((bitset<140ul> *)&local_18,0x84);
  std::bitset<140ul>::operator<<((bitset<140ul> *)&DAT_013df540,0x41);
  std::bitset<140ul>::operator<<((bitset<140ul> *)&DAT_013df5d8,0x66);
  DAT_013df618 = "Bifrost ClauseDep Analysis";
  DAT_013df628 = "BifrostClauseDepAnalysis";
  DAT_013df620 = 0x1a;
  DAT_013df638 = &DAT_013df5b8;
  DAT_013df630 = 0x18;
  DAT_013df640 = 0;
  DAT_013df641 = 0;
  DAT_013df642 = 0;
  DAT_013df648 = 0;
  DAT_013df650 = 0;
  DAT_013df658 = 0;
  DAT_013df660 = FUN_005f7ca4;
  DAT_013df610 = 0;
  uVar1 = FUN_00f01c30();
  FUN_00f021d0(uVar1,&DAT_013df610,0);
  __cxa_atexit(&LAB_005f55f0,&DAT_013df610,&PTR_LOOP_013b6a20);
  return;
}

