// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: FUN_0040d03c
// address: 0x40d03c
// body: available
// range: 0x40d03c-0x40d167 inclusive
// range: 0x40d1a0-0x40d1ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9467e55a0ef9c047ced28622108168f1043a96710e057d316fbdac7dd0d233a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040d03c(void)

{
  bool bVar1;
  ostream *poVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined1 auStack_38 [16];
  string asStack_28 [32];
  allocator aaStack_8 [4];
  int local_4;
  
  std::allocator<char>::allocator();
                    /* try { // try from 0040d068 to 0040d06b has its CatchHandler @ 0040d178 */
  std::__cxx11::string::string(asStack_28,"easyconnect_service",aaStack_8);
                    /* try { // try from 0040d074 to 0040d077 has its CatchHandler @ 0040d168 */
  local_4 = mmi::utils::rpcInit(asStack_28,true);
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  mmi_log_init("cf_easyconnect",1,0x88);
  if (local_4 == 0) {
    FUN_0040d640(auStack_38);
    puVar3 = (undefined8 *)FUN_0040d694(auStack_38);
                    /* try { // try from 0040d10c to 0040d153 has its CatchHandler @ 0040d18c */
    (**(code **)*puVar3)(puVar3);
    while (bVar1 = std::atomic::operator_cast_to_bool((atomic *)&DAT_00439258), bVar1) {
      sleep(1);
    }
    plVar4 = (long *)FUN_0040d694(auStack_38);
    (**(code **)(*plVar4 + 8))(plVar4);
    uVar5 = 0;
    FUN_0040d438(auStack_38);
  }
  else {
    poVar2 = std::operator<<((ostream *)std::cerr,"Failed to initialize RPC runtime: ");
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,local_4);
    std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}

