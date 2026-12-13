// 功能：ClassicBtManagerClient：注册 BtStateObserver。
// rea decompile_all
// name: mmi::bt::ClassicBtManagerClient::registerBtStateObserver
// address: 0x275f58
// body: available
// range: 0x275f58-0x27616f inclusive
// range: 0x2761b4-0x2761bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::bt::ClassicBtManagerClient::registerBtStateObserver(std::shared_ptr<mmi::bt::IBtStatetObserver>)
    */

undefined4 __thiscall
mmi::bt::ClassicBtManagerClient::registerBtStateObserver
          (ClassicBtManagerClient *this,__shared_ptr *param_2)

{
  bool bVar1;
  undefined8 uVar2;
  long *plVar3;
  int iVar4;
  undefined4 unaff_w20;
  shared_lock<std::shared_mutex> asStack_58 [16];
  shared_ptr<mmi::bt::IBtStatetObserver> asStack_48 [16];
  undefined8 local_38;
  unique_lock<std::shared_mutex> auStack_30 [16];
  undefined8 local_20;
  undefined8 local_18;
  weak_ptr<mmi::bt::IBtStatetObserver> awStack_10 [16];
  
  bVar1 = std::__shared_ptr::operator_cast_to_bool(param_2);
  if (bVar1) {
    std::unique_lock<std::shared_mutex>::unique_lock(auStack_30,(shared_mutex *)(this + 0x100));
    local_38 = std::
               vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
               ::begin((vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
                        *)(this + 0xe8));
    do {
      local_20 = std::
                 vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
                 ::end((vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
                        *)(this + 0xe8));
      bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_38,(__normal_iterator *)&local_20);
      if (!bVar1) {
        std::weak_ptr<mmi::bt::IBtStatetObserver>::weak_ptr<mmi::bt::IBtStatetObserver,void>
                  (awStack_10,param_2);
                    /* try { // try from 002760ac to 002760af has its CatchHandler @ 00276180 */
        std::
        vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
        ::push_back((vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
                     *)(this + 0xe8),(weak_ptr *)awStack_10);
        std::weak_ptr<mmi::bt::IBtStatetObserver>::~weak_ptr(awStack_10);
                    /* try { // try from 002760c4 to 002760c7 has its CatchHandler @ 002761a0 */
        std::shared_lock<std::shared_mutex>::shared_lock(asStack_58,(shared_mutex *)(this + 0xb0));
        if (this[0xa9] != (ClassicBtManagerClient)0x0) {
          uVar2 = std::__cxx11::string::c_str((string *)(this + 0x80));
                    /* try { // try from 0027611c to 00276153 has its CatchHandler @ 00276190 */
          _mmi_vlog(6,"BtManagerClient",0x69,
                    "registerBtStateObserver: push cached battery for %s, level=%d",uVar2,this[0xa8]
                   );
          plVar3 = (long *)std::
                           __shared_ptr_access<mmi::bt::IBtStatetObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->((__shared_ptr_access<mmi::bt::IBtStatetObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                         *)param_2);
          (**(code **)(*plVar3 + 0x30))(plVar3,this + 0x60,this[0xa8]);
        }
        std::shared_lock<std::shared_mutex>::~shared_lock(asStack_58);
        unaff_w20 = 0;
        break;
      }
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
      ::operator->((__normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
                    *)&local_38);
      std::weak_ptr<mmi::bt::IBtStatetObserver>::lock();
      bVar1 = std::operator==(asStack_48,(_func_decltype_nullptr *)0x0);
      if (bVar1) {
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>const*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
        ::__normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*>
                  ((__normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>const*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
                    *)&local_18,(__normal_iterator *)&local_38);
                    /* try { // try from 00276028 to 0027602b has its CatchHandler @ 00276170 */
        local_38 = std::
                   vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
                   ::erase((vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
                            *)(this + 0xe8),local_18);
        iVar4 = 0;
      }
      else {
        bVar1 = std::operator==(asStack_48,param_2);
        if (bVar1) {
          unaff_w20 = 0;
          iVar4 = 1;
        }
        else {
          __gnu_cxx::
          __normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
          ::operator++((__normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
                        *)&local_38,0);
          iVar4 = 2;
        }
      }
      std::shared_ptr<mmi::bt::IBtStatetObserver>::~shared_ptr(asStack_48);
    } while ((iVar4 == 0) || (iVar4 == 2));
    std::unique_lock<std::shared_mutex>::~unique_lock(auStack_30);
  }
  else {
    unaff_w20 = 0xffffffea;
  }
  return unaff_w20;
}

