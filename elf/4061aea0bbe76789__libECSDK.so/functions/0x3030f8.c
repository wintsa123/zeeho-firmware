// 功能：构造 ECHandler 对象。
// rea decompile_all
// name: CarbitECSDK::ECHandler::ECHandler
// address: 0x3030f8
// body: available
// range: 0x3030f8-0x303263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECHandler::ECHandler(std::function<int (std::shared_ptr<CarbitECSDK::AEvent>
   const&)>, std::__cxx11::string const&) */

void __thiscall CarbitECSDK::ECHandler::ECHandler(ECHandler *this,long param_2,string *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined8 local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
                    /* try { // try from 00303118 to 0030311b has its CatchHandler @ 00303310 */
  ECLoop::ECLoop((ECLoop *)this);
  *(undefined ***)this = &PTR_loopEvent_004ae640;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
                    /* try { // try from 0030315c to 0030315f has its CatchHandler @ 00303304 */
  std::
  _Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
  ::_M_initialize_map((_Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                       *)(this + 0x48),0);
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  std::condition_variable::condition_variable((condition_variable *)(this + 200));
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  pcVar5 = *(code **)(param_2 + 0x10);
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined4 *)(this + 0x178) = 0;
  *(undefined8 *)(this + 0x180) = 0;
  *(ECHandler **)(this + 0x188) = this + 0x178;
  *(ECHandler **)(this + 400) = this + 0x178;
  *(undefined8 *)(this + 0x198) = 0;
  local_10 = (code *)0x0;
  if (pcVar5 == (code *)0x0) {
    *(undefined8 *)(this + 0xf8) = local_20;
    *(undefined8 *)(this + 0x100) = uStack_18;
    *(undefined8 *)(this + 0x108) = 0;
    *(undefined8 *)(this + 0x110) = local_8;
  }
  else {
                    /* try { // try from 003031d0 to 003031d3 has its CatchHandler @ 00303264 */
    (*pcVar5)(&local_20,param_2,2);
    local_10 = *(code **)(this + 0x108);
    local_8 = *(undefined8 *)(this + 0x110);
    uVar1 = *(undefined8 *)(this + 0xf8);
    uVar3 = *(undefined8 *)(this + 0x100);
    uVar2 = *(undefined8 *)(param_2 + 0x10);
    uVar4 = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(this + 0xf8) = local_20;
    *(undefined8 *)(this + 0x100) = uStack_18;
    *(undefined8 *)(this + 0x108) = uVar2;
    *(undefined8 *)(this + 0x110) = uVar4;
    local_20 = uVar1;
    uStack_18 = uVar3;
    if (local_10 != (code *)0x0) {
      (*local_10)(&local_20,&local_20,3);
    }
  }
  if (*(code **)(this + 0x128) != (code *)0x0) {
    (**(code **)(this + 0x128))(this + 0x118,this + 0x118,3);
    *(undefined8 *)(this + 0x128) = 0;
    *(undefined8 *)(this + 0x130) = 0;
  }
                    /* try { // try from 00303230 to 00303233 has its CatchHandler @ 00303320 */
  std::__cxx11::string::_M_assign((string *)(this + 0x18),param_3);
  this[0x138] = (ECHandler)0x0;
  return;
}

