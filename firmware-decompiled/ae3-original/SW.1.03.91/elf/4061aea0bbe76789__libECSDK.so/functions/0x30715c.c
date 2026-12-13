// 功能：功能未能确认；可见对 function、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_0030715c
// address: 0x30715c
// body: available
// range: 0x30715c-0x30715f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


shared_ptr *
FUN_0030715c(shared_ptr *param_1,pthread_mutex_t *param_2,function *param_3,ushort param_4,
            undefined8 param_5)

{
  int iVar1;
  function<int(void*)> *this;
  undefined8 *puVar2;
  function<int(void*)> afStack_20 [16];
  code *pcStack_10;
  
  std::function<int(void*)>::function(afStack_20,param_3);
  this = operator_new(0x30);
  std::function<int(void*)>::function(this,(function *)afStack_20);
  *(ushort *)(this + 0x28) = param_4;
  *(function<int(void*)> **)param_1 = this;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(this + 0x20) = param_5;
  *(undefined4 *)(this + 0x2c) = 0;
  puVar2 = operator_new(0x18);
  puVar2[2] = this;
  *(undefined8 **)(param_1 + 8) = puVar2;
  *puVar2 = &PTR___Sp_counted_ptr_004ae750;
  puVar2[1] = 0x100000001;
  if (pcStack_10 != (code *)0x0) {
    (*pcStack_10)(afStack_20,afStack_20,3);
  }
  iVar1 = pthread_mutex_lock(param_2);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = CarbitECSDK::Util::getTickCount();
  *(uint *)(*(long *)param_1 + 0x2c) = (uint)param_4 + iVar1;
  std::
  _Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
  ::_M_insert_unique<std::shared_ptr<CarbitECSDK::ECTimer>const&>
            ((_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
              *)((long)param_2 + 0x30),param_1);
  CarbitECSDK::SockUtil::send(*(int *)((long)param_2 + 0x68),"0",1,(int *)0x0,false);
  pthread_mutex_unlock(param_2);
  return param_1;
}

