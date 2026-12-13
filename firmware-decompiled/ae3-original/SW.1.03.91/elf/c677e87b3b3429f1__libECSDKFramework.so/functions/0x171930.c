// 功能：析构 ECSDKOTAManagerImpl 对象。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKOTAManagerImpl::~ECSDKOTAManagerImpl
// address: 0x171930
// body: available
// range: 0x171930-0x171a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x171a18 to 0x137ed0 ECSDKFrameWork::ECSDKOTAManager::~ECSDKOTAManager (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKOTAManagerImpl::~ECSDKOTAManagerImpl() */

void __thiscall ECSDKFrameWork::ECSDKOTAManagerImpl::~ECSDKOTAManagerImpl(ECSDKOTAManagerImpl *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  *(undefined ***)this = &PTR_initialize_001cebf0;
  *(undefined ***)(this + 8) = &PTR__ECSDKOTAManagerImpl_001cec48;
  ecLog(0x10,1,"DEBUG","[ECSDKOTAManagerImpl]:~ECSDKOTAManagerImpl begin");
  release(this);
  ecLog(0x10,1,"DEBUG","[ECSDKOTAManagerImpl]:~ECSDKOTAManagerImpl end");
  puVar1 = *(undefined8 **)(this + 0x150);
  puVar2 = *(undefined8 **)(this + 0x158);
  if (puVar1 != puVar2) {
    do {
      if ((undefined8 *)*puVar1 != puVar1 + 2) {
        operator_delete((undefined8 *)*puVar1);
      }
      puVar1 = puVar1 + 5;
    } while (puVar2 != puVar1);
    puVar2 = *(undefined8 **)(this + 0x150);
  }
  if (puVar2 != (undefined8 *)0x0) {
    operator_delete(puVar2);
  }
  if (*(ECSDKOTAManagerImpl **)(this + 0x130) != this + 0x140) {
    operator_delete(*(ECSDKOTAManagerImpl **)(this + 0x130));
  }
  if (*(ECSDKOTAManagerImpl **)(this + 0x110) != this + 0x120) {
    operator_delete(*(ECSDKOTAManagerImpl **)(this + 0x110));
  }
  ECAsyncEventBase::~ECAsyncEventBase((ECAsyncEventBase *)(this + 8));
  ECSDKOTAManager::~ECSDKOTAManager((ECSDKOTAManager *)this);
  return;
}

