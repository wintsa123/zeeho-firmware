// 功能：析构 ECSDKFrameworkImpl 对象。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKFrameworkImpl::~ECSDKFrameworkImpl
// address: 0x169770
// body: available
// range: 0x169770-0x16996b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x169884 to 0x137c80 ECSDKFrameWork::ECSDKFramework::~ECSDKFramework (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKFrameworkImpl::~ECSDKFrameworkImpl() */

void __thiscall ECSDKFrameWork::ECSDKFrameworkImpl::~ECSDKFrameworkImpl(ECSDKFrameworkImpl *this)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  ulong uVar4;
  
  *(undefined ***)this = &PTR_initialize_001ce7e8;
  *(undefined ***)(this + 8) = &PTR__ECSDKFrameworkImpl_001ce898;
  ecLog(0x10,1,"DEBUG","[~ECSDKFrameworkImpl]: begin");
  release(this);
  ecLog(0x10,1,"DEBUG","[~ECSDKFrameworkImpl]:begin 1");
  if (((ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(), iVar2 != 0)) {
    DAT_001d3f68 = 0;
    DAT_001d3f70 = 0;
    DAT_001d3f78 = 0;
    DAT_001d3f80 = 0;
    DAT_001d3f88 = 0;
    DAT_001d3f90 = 0;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance = &PTR_start_001cddd0
    ;
    DAT_001d3f60 = 0x32;
    std::condition_variable::condition_variable((condition_variable *)&DAT_001d3f98);
    DAT_001d3fd8 = (void *)0x0;
    DAT_001d3fe0 = 8;
    DAT_001d3fe8 = (void *)0x0;
    DAT_001d3ff0 = (void *)0x0;
    DAT_001d3ff8 = 0;
    DAT_001d4000 = (void *)0x0;
    DAT_001d4008 = (void *)0x0;
    DAT_001d4010 = (void *)0x0;
    DAT_001d4018 = 0;
    DAT_001d4020 = (void *)0x0;
    DAT_001d3fc8 = 0;
    DAT_001d3fd0 = 0;
                    /* try { // try from 001698e4 to 001698e7 has its CatchHandler @ 0016996c */
    pvVar3 = operator_new(0x40);
    uVar4 = DAT_001d3fe0 - 1U >> 1;
    pvVar1 = (void *)((long)pvVar3 + uVar4 * 8);
    DAT_001d3fd8 = pvVar3;
                    /* try { // try from 00169910 to 00169913 has its CatchHandler @ 0016998c */
    DAT_001d3fe8 = operator_new(0x200);
    DAT_001d3ff8 = (long)DAT_001d3fe8 + 0x200;
    *(void **)((long)pvVar3 + uVar4 * 8) = DAT_001d3fe8;
    DAT_001d4028 = 3;
    DAT_001d402c = 1;
    DAT_001d3ff0 = DAT_001d3fe8;
    DAT_001d4000 = pvVar1;
    DAT_001d4008 = DAT_001d3fe8;
    DAT_001d4010 = DAT_001d3fe8;
    DAT_001d4018 = DAT_001d3ff8;
    DAT_001d4020 = pvVar1;
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance)
    ;
    __cxa_atexit(CallBackEventManager::~CallBackEventManager,
                 &ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance,
                 &PTR_LOOP_001d15d8);
  }
  CallBackEventManager::stop
            ((CallBackEventManager *)
             &ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance);
  ecLog(0x10,1,"DEBUG","[~ECSDKFrameworkImpl]:begin 2");
  if (*(long **)(this + 0x160) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x160) + 8))();
  }
  *(undefined8 *)(this + 0x160) = 0;
  ecLog(0x10,1,"DEBUG","[~ECSDKFrameworkImpl]:end");
  std::
  _Hashtable<int,std::pair<int_const,ECSDKFrameWork::ECSDKAccessDevice*>,std::allocator<std::pair<int_const,ECSDKFrameWork::ECSDKAccessDevice*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  ::~_Hashtable((_Hashtable<int,std::pair<int_const,ECSDKFrameWork::ECSDKAccessDevice*>,std::allocator<std::pair<int_const,ECSDKFrameWork::ECSDKAccessDevice*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                 *)(this + 0x1b0));
  if (*(ECSDKFrameworkImpl **)(this + 0x138) != this + 0x148) {
    operator_delete(*(ECSDKFrameworkImpl **)(this + 0x138));
  }
  if (*(void **)(this + 0x108) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x108));
  }
  ECAsyncEventBase::~ECAsyncEventBase((ECAsyncEventBase *)(this + 8));
  ECSDKFramework::~ECSDKFramework((ECSDKFramework *)this);
  return;
}

