// 功能：功能未能确认；可见对 CarbitECSDK::ECLoop::ECLoop、_M_initialize_map 的调用。
// rea decompile_all
// name: FUN_003030f4
// address: 0x3030f4
// body: available
// range: 0x3030f4-0x3030f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003030f4(ECLoop *param_1,long param_2,string *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined8 uStack_20;
  undefined8 uStack_18;
  code *pcStack_10;
  undefined8 uStack_8;
  
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  CarbitECSDK::ECLoop::ECLoop(param_1);
  *(undefined ***)param_1 = &PTR_loopEvent_004ae640;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  std::
  _Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
  ::_M_initialize_map((_Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                       *)(param_1 + 0x48),0);
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  std::condition_variable::condition_variable((condition_variable *)(param_1 + 200));
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  pcVar5 = *(code **)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x150) = 0;
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined8 *)(param_1 + 0x160) = 0;
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x178) = 0;
  *(undefined8 *)(param_1 + 0x180) = 0;
  *(ECLoop **)(param_1 + 0x188) = param_1 + 0x178;
  *(ECLoop **)(param_1 + 400) = param_1 + 0x178;
  *(undefined8 *)(param_1 + 0x198) = 0;
  pcStack_10 = (code *)0x0;
  if (pcVar5 == (code *)0x0) {
    *(undefined8 *)(param_1 + 0xf8) = uStack_20;
    *(undefined8 *)(param_1 + 0x100) = uStack_18;
    *(undefined8 *)(param_1 + 0x108) = 0;
    *(undefined8 *)(param_1 + 0x110) = uStack_8;
  }
  else {
    (*pcVar5)(&uStack_20,param_2,2);
    pcStack_10 = *(code **)(param_1 + 0x108);
    uStack_8 = *(undefined8 *)(param_1 + 0x110);
    uVar1 = *(undefined8 *)(param_1 + 0xf8);
    uVar3 = *(undefined8 *)(param_1 + 0x100);
    uVar2 = *(undefined8 *)(param_2 + 0x10);
    uVar4 = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(param_1 + 0xf8) = uStack_20;
    *(undefined8 *)(param_1 + 0x100) = uStack_18;
    *(undefined8 *)(param_1 + 0x108) = uVar2;
    *(undefined8 *)(param_1 + 0x110) = uVar4;
    uStack_20 = uVar1;
    uStack_18 = uVar3;
    if (pcStack_10 != (code *)0x0) {
      (*pcStack_10)(&uStack_20,&uStack_20,3);
    }
  }
  if (*(code **)(param_1 + 0x128) != (code *)0x0) {
    (**(code **)(param_1 + 0x128))(param_1 + 0x118,param_1 + 0x118,3);
    *(undefined8 *)(param_1 + 0x128) = 0;
    *(undefined8 *)(param_1 + 0x130) = 0;
  }
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x18),param_3);
  param_1[0x138] = (ECLoop)0x0;
  return;
}

