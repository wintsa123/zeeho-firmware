// 功能：构造 DataService 对象。
// rea decompile_all
// name: CarbitECSDK::DataService::DataService
// address: 0x20a1f0
// body: available
// range: 0x20a1f0-0x20a317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::DataService::DataService(std::__cxx11::string const&, int, int, int, int, unsigned
   char, unsigned int, CarbitECSDK::IECCallback*, void*) */

void __thiscall
CarbitECSDK::DataService::DataService
          (DataService *this,string *param_1,int param_2,int param_3,int param_4,int param_5,
          uchar param_6,uint param_7,IECCallback *param_8,void *param_9)

{
  Service::Service((Service *)this,param_1,param_2);
  *(int *)(this + 0x40) = param_4;
  *(int *)(this + 0x44) = param_5;
  *(int *)(this + 0x48) = param_3;
  *(uint *)(this + 0x4c) = param_7;
  this[0x50] = (DataService)0x0;
  *(undefined ***)this = &PTR__DataService_004ad060;
  *(undefined ***)(this + 0x38) = &PTR_onRecv_004ad0b8;
  this[0x51] = (DataService)0x0;
  this[0x52] = (DataService)0x0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  std::condition_variable::condition_variable((condition_variable *)(this + 0xc0));
  std::condition_variable::condition_variable((condition_variable *)(this + 0xf0));
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x168) = 0;
                    /* try { // try from 0020a2a4 to 0020a2a7 has its CatchHandler @ 0020a318 */
  std::_Deque_base<CarbitECSDK::ABuffer*,std::allocator<CarbitECSDK::ABuffer*>>::_M_initialize_map
            ((_Deque_base<CarbitECSDK::ABuffer*,std::allocator<CarbitECSDK::ABuffer*>> *)
             (this + 0x120),0);
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 0x178) = 0;
  *(undefined8 *)(this + 0x180) = 0;
  *(undefined8 *)(this + 0x188) = 0;
  *(undefined8 *)(this + 400) = 0;
  *(undefined8 *)(this + 0x198) = 0;
  *(undefined8 *)(this + 0x1a0) = 0;
  *(undefined8 *)(this + 0x1a8) = 0;
  *(undefined8 *)(this + 0x1b0) = 0;
  *(undefined8 *)(this + 0x1b8) = 0;
                    /* try { // try from 0020a2c8 to 0020a2cb has its CatchHandler @ 0020a33c */
  std::_Deque_base<CarbitECSDK::ABuffer*,std::allocator<CarbitECSDK::ABuffer*>>::_M_initialize_map
            ((_Deque_base<CarbitECSDK::ABuffer*,std::allocator<CarbitECSDK::ABuffer*>> *)
             (this + 0x170),0);
  *(void **)(this + 0x1c0) = param_9;
  *(IECCallback **)(this + 0x1c8) = param_8;
  *(undefined8 *)(this + 0x1f8) = 0;
  *(undefined8 *)(this + 0x200) = 0;
  *(undefined8 *)(this + 0x208) = 0;
  *(undefined8 *)(this + 0x210) = 0;
  *(undefined8 *)(this + 0x218) = 0;
  *(undefined8 *)(this + 0x220) = 0;
  std::condition_variable::condition_variable((condition_variable *)(this + 0x228));
  this[0x1d4] = (DataService)param_6;
  *(undefined8 *)(this + 0x1d8) = 0;
  *(undefined8 *)(this + 0x1e0) = 0;
  *(undefined8 *)(this + 0x1e8) = 0;
  *(undefined4 *)(this + 0x1f0) = 0;
  return;
}

