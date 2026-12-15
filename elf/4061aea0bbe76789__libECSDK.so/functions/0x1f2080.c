// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_13
// address: 0x1f2080
// body: available
// range: 0x1f2080-0x1f21bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f21b8 to 0x1e7b40 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_13(void)

{
  void *pvVar1;
  void *pvVar2;
  ulong uVar3;
  
  DAT_005512d0 = _stdout;
  DAT_00551278 = &DAT_00551288;
  DAT_00551280 = 0;
  DAT_00551288 = 0;
  __cxa_atexit(std::__cxx11::string::~string,&DAT_00551278,&PTR_LOOP_004bcd80);
  DAT_005512b0 = &DAT_005512c0;
  FUN_00303e30(&DAT_005512b0,&DAT_004236c8,&DAT_004236d1);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_005512b0,&PTR_LOOP_004bcd80);
  CarbitECSDK::EClogEnvironment::EClogEnvironment((EClogEnvironment *)&DAT_00551378);
  DAT_00551368 = 0;
  DAT_00551358 = &DAT_00551368;
  DAT_00551360 = 0;
  __cxa_atexit(std::__cxx11::string::~string,&DAT_00551358,&PTR_LOOP_004bcd80);
  DAT_00551318 = (void *)0x0;
  DAT_00551320 = (void *)0x0;
  DAT_00551308 = (void *)0x0;
  DAT_00551310 = 8;
  DAT_00551328 = 0;
  DAT_00551330 = (void *)0x0;
  DAT_00551338 = (void *)0x0;
  DAT_00551340 = (void *)0x0;
  DAT_00551348 = 0;
  DAT_00551350 = (void *)0x0;
  pvVar2 = operator_new(0x40);
  uVar3 = DAT_00551310 - 1U >> 1;
  pvVar1 = (void *)((long)pvVar2 + uVar3 * 8);
  DAT_00551308 = pvVar2;
                    /* try { // try from 001f2174 to 001f2177 has its CatchHandler @ 001f21bc */
  DAT_00551318 = operator_new(0x200);
  *(void **)((long)pvVar2 + uVar3 * 8) = DAT_00551318;
  DAT_00551328 = (long)DAT_00551318 + 0x200;
  DAT_00551320 = DAT_00551318;
  DAT_00551330 = pvVar1;
  DAT_00551338 = DAT_00551318;
  DAT_00551340 = DAT_00551318;
  DAT_00551348 = DAT_00551328;
  DAT_00551350 = pvVar1;
  __cxa_atexit(std::
               queue<std::__cxx11::string,std::deque<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
               ::~queue,&DAT_00551308,&PTR_LOOP_004bcd80);
  return;
}

