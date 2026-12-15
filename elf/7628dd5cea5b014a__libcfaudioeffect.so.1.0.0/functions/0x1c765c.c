// 功能：功能未能确认；记录 AudioEffect 日志“start fix search bug...”。
// rea decompile_all
// name: FUN_001c765c
// address: 0x1c765c
// body: available
// range: 0x1c765c-0x1c77fb inclusive
// range: 0x1c7844-0x1c7853 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c765c(undefined8 *param_1)

{
  char cVar1;
  int iVar2;
  AudioEffectService *this;
  char *pcVar3;
  duration<long,std::ratio<1l,1000l>> adStack_60 [12];
  int local_54;
  string asStack_50 [32];
  allocator aaStack_30 [8];
  string asStack_28 [32];
  allocator aaStack_8 [4];
  int local_4;
  
  _mmi_vlog(6,"AudioEffect",0x26a,"start fix search bug...");
  local_54 = 10000;
  std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_60,&local_54);
  std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_60);
  local_4 = 0;
  do {
    this = (AudioEffectService *)param_1[1];
    pcVar3 = (char *)*param_1;
    std::allocator<char>::allocator();
                    /* try { // try from 001c76d8 to 001c76db has its CatchHandler @ 001c780c */
    std::__cxx11::string::string(asStack_50,pcVar3,aaStack_30);
                    /* try { // try from 001c76ec to 001c76ef has its CatchHandler @ 001c77fc */
    cVar1 = mmi::audio::AudioEffectService::sendStrongPkg(this,'\x01',asStack_50);
    std::__cxx11::string::~string(asStack_50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
    if (cVar1 == '\x01') {
      pcVar3 = (char *)param_1[2];
      std::allocator<char>::allocator();
                    /* try { // try from 001c7778 to 001c777b has its CatchHandler @ 001c7830 */
      std::__cxx11::string::string(asStack_28,pcVar3,aaStack_8);
                    /* try { // try from 001c7784 to 001c7787 has its CatchHandler @ 001c7820 */
      iVar2 = mmi::utils::MmiStorage::setBool(asStack_28,true);
      std::__cxx11::string::~string(asStack_28);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
      if (iVar2 == 0) {
        _mmi_vlog(6,"AudioEffect",0x275,"fix search bug suc.");
        return;
      }
      _mmi_vlog(3,"AudioEffect",0x277,"fix search bug fal.");
      return;
    }
    _mmi_vlog(4,"AudioEffect",0x271,"fix search bug fail,try again,write count: %d.",local_4);
    local_4 = local_4 + 1;
  } while (local_4 < 4);
  return;
}

