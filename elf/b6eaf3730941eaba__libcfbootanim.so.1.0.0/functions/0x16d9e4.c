// 功能：BootAnimationClient：处理 RpcNotify 事件。
// rea decompile_all
// name: mmi::boot_animation::BootAnimationClient::onRpcNotify
// address: 0x16d9e4
// body: available
// range: 0x16d9e4-0x16dbb7 inclusive
// range: 0x16dbf4-0x16dbff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::boot_animation::BootAnimationClient::onRpcNotify(unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::boot_animation::BootAnimationClient::onRpcNotify
          (BootAnimationClient *this,int param_1,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_3)

{
  undefined *puVar1;
  bool bVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  undefined8 uVar3;
  weak_ptr *pwVar4;
  undefined8 *puVar5;
  __shared_ptr a_Stack_58 [16];
  undefined8 local_48;
  undefined8 local_40;
  weak_ptr<mmi::boot_animation::IBootAnimationListener> awStack_38 [16];
  shared_lock<std::shared_mutex> asStack_28 [16];
  shared_ptr<mmi::utils::Message> asStack_18 [16];
  vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
  *local_8;
  
  puVar1 = PTR_s_BootAniClient_00198a98;
  this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
            std::
            __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(param_3);
  uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(this_00);
  _mmi_vlog(6,puVar1,0x85,"onRpcNotify: cmd: %d, data.size=%zu",param_1,uVar3);
  std::make_shared<mmi::utils::Message>();
  if (param_1 == 1) {
                    /* try { // try from 0016da60 to 0016da63 has its CatchHandler @ 0016dbe0 */
    std::shared_lock<std::shared_mutex>::shared_lock(asStack_28,(shared_mutex *)(this + 0x58));
    puVar1 = PTR_s_BootAniClient_00198a98;
    uVar3 = std::
            vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
            ::size((vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
                    *)(this + 0x90));
                    /* try { // try from 0016da9c to 0016da9f has its CatchHandler @ 0016dbd0 */
    _mmi_vlog(6,puVar1,0x8a,"RPC_CMD_BOOT_ANIMATION_FINISHED mListeners:%zu",uVar3);
    local_8 = (vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
               *)(this + 0x90);
    local_40 = std::
               vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
               ::begin(local_8);
    local_48 = std::
               vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>
               ::end(local_8);
    while (bVar2 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_40,(__normal_iterator *)&local_48), bVar2)
    {
      pwVar4 = (weak_ptr *)
               __gnu_cxx::
               __normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>
               ::operator*((__normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>
                            *)&local_40);
      std::weak_ptr<mmi::boot_animation::IBootAnimationListener>::weak_ptr(awStack_38,pwVar4);
      std::weak_ptr<mmi::boot_animation::IBootAnimationListener>::lock();
      bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_58);
      if (bVar2) {
                    /* try { // try from 0016db34 to 0016db53 has its CatchHandler @ 0016dbb8 */
        _mmi_vlog(6,PTR_s_BootAniClient_00198a98,0x8d,
                  "onRpcNotify from RPC_CMD_BOOT_ANIMATION_FINISHED");
        puVar5 = (undefined8 *)
                 std::
                 __shared_ptr_access<mmi::boot_animation::IBootAnimationListener,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<mmi::boot_animation::IBootAnimationListener,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)a_Stack_58);
        (**(code **)*puVar5)(puVar5);
      }
      std::shared_ptr<mmi::boot_animation::IBootAnimationListener>::~shared_ptr
                ((shared_ptr<mmi::boot_animation::IBootAnimationListener> *)a_Stack_58);
      std::weak_ptr<mmi::boot_animation::IBootAnimationListener>::~weak_ptr(awStack_38);
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>
      ::operator++((__normal_iterator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>*,std::vector<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>,std::allocator<std::weak_ptr<mmi::boot_animation::IBootAnimationListener>>>>
                    *)&local_40);
    }
    std::shared_lock<std::shared_mutex>::~shared_lock(asStack_28);
  }
  else {
                    /* try { // try from 0016dba4 to 0016dba7 has its CatchHandler @ 0016dbe0 */
    _mmi_vlog(4,PTR_s_BootAniClient_00198a98,0x95,"Unknown command: %d",param_1);
  }
  std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_18);
  return;
}

