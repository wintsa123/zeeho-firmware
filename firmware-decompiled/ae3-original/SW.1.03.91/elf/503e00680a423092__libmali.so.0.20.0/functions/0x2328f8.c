// 功能：初始化 C++ 流环境并登记退出时的清理函数。
// rea decompile_all
// name: _INIT_28
// address: 0x2328f8
// body: available
// range: 0x2328f8-0x232b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x232b4c to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_28(void)

{
  undefined8 uVar1;
  
  std::ios_base::Init::Init((Init *)&DAT_013dfe88);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_013dfe88,&PTR_LOOP_013b6a20);
  DAT_013dff00 = "Bifrost Variants - late pass through attr";
  DAT_013dff08 = 0x29;
  DAT_013dff10 = "BifrostLatePassThroughAttr";
  DAT_013dff20 = &DAT_013dfe90;
  DAT_013dff18 = 0x1a;
  DAT_013dff28 = 0;
  DAT_013dff29 = 0;
  DAT_013dff2a = 0;
  DAT_013dff30 = 0;
  DAT_013dff38 = 0;
  DAT_013dff40 = 0;
  DAT_013dff48 = FUN_0067527c;
  DAT_013dfef8 = 0;
  uVar1 = FUN_00f01c30();
  FUN_00f021d0(uVar1,&DAT_013dfef8,0);
  __cxa_atexit(&LAB_00674e10,&DAT_013dfef8,&PTR_LOOP_013b6a20);
  DAT_013dfea0 = "Bifrost Variants - late attr shader";
  DAT_013dfeb0 = "BifrostLateAttrShader";
  DAT_013dfea8 = 0x23;
  DAT_013dfec0 = &DAT_013dffa8;
  DAT_013dfeb8 = 0x15;
  DAT_013dfec8 = 0;
  DAT_013dfec9 = 0;
  DAT_013dfeca = 0;
  DAT_013dfed0 = 0;
  DAT_013dfed8 = 0;
  DAT_013dfee0 = 0;
  DAT_013dfee8 = FUN_00675220;
  DAT_013dfe98 = 0;
  uVar1 = FUN_00f01c30();
  FUN_00f021d0(uVar1,&DAT_013dfe98,0);
  __cxa_atexit(&LAB_00674e00,&DAT_013dfe98,&PTR_LOOP_013b6a20);
  DAT_013dff58 = "Bifrost Variants - late posistion shader";
  DAT_013dff68 = "BifrostLatePosShader";
  DAT_013dff60 = 0x28;
  DAT_013dff78 = &DAT_013dfe91;
  DAT_013dff70 = 0x14;
  DAT_013dff80 = 0;
  DAT_013dff81 = 0;
  DAT_013dff82 = 0;
  DAT_013dff88 = 0;
  DAT_013dff90 = 0;
  DAT_013dff98 = 0;
  DAT_013dffa0 = FUN_006751c4;
  DAT_013dff50 = 0;
  uVar1 = FUN_00f01c30();
  FUN_00f021d0(uVar1,&DAT_013dff50,0);
  __cxa_atexit(&LAB_00674df0,&DAT_013dff50,&PTR_LOOP_013b6a20);
  DAT_013dffb8 = "Bifrost Variants - late attr and attrib shader";
  DAT_013dffc8 = "BifrostLatePassThroughAttrAndAttribShader";
  DAT_013dffd0 = 0x29;
  DAT_013dffc0 = 0x2e;
  DAT_013dffd8 = &DAT_013dfef0;
  DAT_013dffe0 = 0;
  DAT_013dffe1 = 0;
  DAT_013dffe2 = 0;
  DAT_013dffe8 = 0;
  DAT_013dfff0 = 0;
  DAT_013dfff8 = 0;
  DAT_013e0000 = FUN_00674ee0;
  DAT_013dffb0 = 0;
  uVar1 = FUN_00f01c30();
  FUN_00f021d0(uVar1,&DAT_013dffb0,0);
  __cxa_atexit(&LAB_00674de0,&DAT_013dffb0,&PTR_LOOP_013b6a20);
  return;
}

