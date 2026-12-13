// 功能：功能未能确认；可见对 lock_guard、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: FUN_00409c38
// address: 0x409c38
// body: available
// range: 0x409c38-0x409dbf inclusive
// range: 0x409dfc-0x409e07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b35a6ba3902a8da508f06d7c8862ac3d0759d5a2c92d7b3604cad4df32a370aa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00409c38(long param_1,string *param_2,int param_3,undefined1 param_4)

{
  undefined *puVar1;
  char cVar2;
  undefined8 uVar3;
  string asStack_88 [32];
  uint local_68;
  string asStack_60 [32];
  lock_guard<std::shared_mutex> alStack_40 [8];
  thread atStack_38 [8];
  undefined1 auStack_30 [24];
  code *local_18;
  undefined8 local_10;
  long local_8;
  
  std::lock_guard<std::shared_mutex>::lock_guard(alStack_40,(shared_mutex *)(param_1 + 0xc0));
                    /* try { // try from 00409c6c to 00409c6f has its CatchHandler @ 00409de8 */
  std::__cxx11::string::string(asStack_60,param_2);
  puVar1 = PTR_s_VideoPlayerManager_00424220;
  uVar3 = std::__cxx11::string::c_str(asStack_60);
                    /* try { // try from 00409ca4 to 00409ca7 has its CatchHandler @ 00409dd8 */
  _mmi_vlog(6,puVar1,0xf9,"playPath:%s",uVar3);
  FUN_0040a488(asStack_88);
  local_68 = (uint)(param_3 != 0);
                    /* try { // try from 00409cd4 to 00409d1f has its CatchHandler @ 00409dc8 */
  std::__cxx11::string::operator=(asStack_88,asStack_60);
  cVar2 = std::__cxx11::string::empty((string *)(param_1 + 0x148));
  if (cVar2 == '\0') {
    FUN_00409e08(param_1,asStack_88,param_4);
  }
  else {
    FUN_0040a4e8(param_1 + 0x148,asStack_88);
    *(undefined1 *)(param_1 + 0xba) = 0;
  }
  if (*(char *)(param_1 + 0xb9) != '\x01') {
    *(undefined1 *)(param_1 + 0xb9) = 1;
    local_18 = FUN_004097a8;
    local_10 = 0;
    local_8 = param_1;
                    /* try { // try from 00409d70 to 00409d7f has its CatchHandler @ 00409dc0 */
    FUN_0040ac74(auStack_30,&local_18,&local_8);
    FUN_0040acf4(atStack_38,auStack_30);
    std::thread::operator=((thread *)(param_1 + 0x1d0),atStack_38);
    std::thread::~thread(atStack_38);
                    /* try { // try from 00409da0 to 00409da3 has its CatchHandler @ 00409dc8 */
    std::thread::detach();
  }
  FUN_0040a4a8(asStack_88);
  std::__cxx11::string::~string(asStack_60);
  std::lock_guard<std::shared_mutex>::~lock_guard(alStack_40);
  return;
}

