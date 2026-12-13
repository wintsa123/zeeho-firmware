// 功能：功能未能确认；可见对 strlen、allocator 的调用。
// rea decompile_all
// name: FUN_0040dbc8
// address: 0x40dbc8
// body: available
// range: 0x40dbc8-0x40dd67 inclusive
// range: 0x40ddb0-0x40ddbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040dbc8(long param_1,char *param_2,char param_3)

{
  char cVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  string asStack_60 [32];
  allocator aaStack_40 [8];
  undefined8 local_38;
  string asStack_30 [32];
  allocator aaStack_10 [8];
  size_t local_8;
  
  local_8 = strlen(param_2);
  local_88 = 0;
  local_88 = FUN_0040cfd4(param_1);
  while( true ) {
    local_78 = FUN_0040cff8(param_1);
    local_80 = FUN_0040e318(&local_78,1);
    cVar1 = FUN_0040d020(&local_88,&local_80);
    if (cVar1 == '\0') break;
    puVar2 = (undefined8 *)FUN_0040d08c(&local_88);
    cVar1 = FUN_0040d938(*puVar2,param_2,local_8);
    if (cVar1 != '\0') break;
    FUN_0040d064(&local_88);
  }
  local_68 = FUN_0040cff8(param_1);
  local_70 = FUN_0040e318(&local_68,1);
  cVar1 = FUN_0040d020(&local_88,&local_70);
  if (cVar1 != '\0') {
    puVar2 = (undefined8 *)FUN_0040d08c(&local_88);
    pcVar3 = (char *)*puVar2;
    std::allocator<char>::allocator();
                    /* try { // try from 0040dcc4 to 0040dcc7 has its CatchHandler @ 0040dd78 */
    std::__cxx11::string::string(asStack_60,pcVar3,aaStack_40);
                    /* try { // try from 0040dcd4 to 0040dcd7 has its CatchHandler @ 0040dd68 */
    FUN_0040e5c4(param_1 + 0x18,asStack_60);
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
    puVar2 = (undefined8 *)FUN_0040d08c(&local_88);
    FUN_0040de3c(*puVar2);
    FUN_0040e35c(&local_38,&local_88);
    FUN_0040e5e8(param_1,local_38);
  }
  if (param_3 != '\0') {
    std::allocator<char>::allocator();
                    /* try { // try from 0040dd40 to 0040dd43 has its CatchHandler @ 0040dd9c */
    std::__cxx11::string::string(asStack_30,param_2,aaStack_10);
                    /* try { // try from 0040dd50 to 0040dd53 has its CatchHandler @ 0040dd8c */
    FUN_0040e570(param_1 + 0x48,asStack_30);
    std::__cxx11::string::~string(asStack_30);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
  }
  return;
}

