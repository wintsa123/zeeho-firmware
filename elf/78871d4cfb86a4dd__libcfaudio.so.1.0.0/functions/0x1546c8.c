// 功能：AudioManager：处理 RpcNotify 事件。
// rea decompile_all
// name: mmi::audio::AudioManager::onRpcNotify
// address: 0x1546c8
// body: available
// range: 0x1546c8-0x154b53 inclusive
// range: 0x154bc8-0x154bd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f090eb0302ee472739e945a2fdd529f96a49c7282716a2078441abe389bd1570
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioManager::onRpcNotify(unsigned int, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

void __thiscall
mmi::audio::AudioManager::onRpcNotify
          (AudioManager *this,int param_1,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_3)

{
  bool bVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar2;
  ulong uVar3;
  undefined4 *puVar4;
  long lVar5;
  weak_ptr *pwVar6;
  undefined8 *puVar7;
  ulong *puVar8;
  long *plVar9;
  __shared_ptr a_Stack_100 [16];
  undefined8 local_f0;
  undefined8 local_e8;
  weak_ptr<mmi::audio::IAudioListener> awStack_e0 [16];
  shared_lock<std::shared_mutex> asStack_d0 [16];
  undefined8 local_c0;
  __shared_ptr a_Stack_b8 [16];
  undefined8 local_a8;
  undefined8 local_a0;
  weak_ptr<mmi::audio::IAudioListener> awStack_98 [16];
  shared_lock<std::shared_mutex> asStack_88 [20];
  undefined4 local_74;
  __shared_ptr a_Stack_70 [16];
  undefined8 local_60;
  undefined8 local_58;
  weak_ptr<mmi::audio::IAudioListener> awStack_50 [16];
  shared_lock<std::shared_mutex> asStack_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  shared_ptr<mmi::utils::Message> asStack_28 [16];
  vector<std::weak_ptr<mmi::audio::IAudioListener>,std::allocator<std::weak_ptr<mmi::audio::IAudioListener>>>
  *local_18;
  vector<std::weak_ptr<mmi::audio::IAudioListener>,std::allocator<std::weak_ptr<mmi::audio::IAudioListener>>>
  *local_10;
  vector<std::weak_ptr<mmi::audio::IAudioListener>,std::allocator<std::weak_ptr<mmi::audio::IAudioListener>>>
  *local_8;
  
  _mmi_vlog(6,"AudioManager",0xe1,"onRpcNotify, cmd: %u",param_1);
  std::make_shared<mmi::utils::Message>();
  if (param_1 == 2) {
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar2);
    if (uVar3 < 4) {
                    /* try { // try from 00154a08 to 00154a53 has its CatchHandler @ 00154bb4 */
      _mmi_vlog(3,"AudioManager",0x102,"Invalid data size for AUDIO_FOCUS_CHANGED");
    }
    else {
      pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      puVar4 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
      local_74 = *puVar4;
      _mmi_vlog(6,"AudioManager",0xfa,"AUDIO_FOCUS_CHANGED, focusId: %d.",local_74);
      std::shared_lock<std::shared_mutex>::shared_lock(asStack_88,(shared_mutex *)(this + 0x58));
      local_10 = (vector<std::weak_ptr<mmi::audio::IAudioListener>,std::allocator<std::weak_ptr<mmi::audio::IAudioListener>>>
                  *)(this + 0x90);
      local_a0 = std::
                 vector<std::weak_ptr<mmi::audio::IAudioListener>,std::allocator<std::weak_ptr<mmi::audio::IAudioListener>>>
                 ::begin(local_10);
      local_a8 = std::
                 vector<std::weak_ptr<mmi::audio::IAudioListener>,std::allocator<std::weak_ptr<mmi::audio::IAudioListener>>>
                 ::end(local_10);
      while (bVar1 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_a0,(__normal_iterator *)&local_a8),
            bVar1) {
        pwVar6 = (weak_ptr *)
                 __gnu_cxx::
                 __normal_iterator<std::weak_ptr<mmi::audio::IAudioListener>*,std::vector<std::weak_ptr<mmi::audio::IAudioListener>,std::allocator<std::weak_ptr<mmi::audio::IAudioListener>>>>
                 ::operator*((__normal_iterator<std::weak_ptr<mmi::audio::IAudioListener>*,std::vector<std::weak_ptr<mmi::audio::IAudioListener>,std::allocator<std::weak_ptr<mmi::audio::IAudioListener>>>>
                              *)&local_a0);
        std::weak_ptr<mmi::audio::IAudioListener>::weak_ptr(awStack_98,pwVar6);
        std::weak_ptr<mmi::audio::IAudioListener>::lock();
        bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_b8);
        if (bVar1) {
          plVar9 = (long *)std::
                           __shared_ptr_access<mmi::audio::IAudioListener,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->((__shared_ptr_access<mmi::audio::IAudioListener,(__gnu_cxx::_Lock_policy)2,false,false>
                                         *)a_Stack_b8);
                    /* try { // try from 001549bc to 001549bf has its CatchHandler @ 00154b74 */
          (**(code **)(*plVar9 + 8))(plVar9,local_74);
        }
        std::shared_ptr<mmi::audio::IAudioListener>::~shared_ptr
                  ((shared_ptr<mmi::audio::IAudioListener> *)a_Stack_b8);
        std::weak_ptr<mmi::audio::IAudioListener>::~weak_ptr(awStack_98);
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::audio::IAudioListener>*,std::vector<std::weak_ptr<mmi::audio::IAudioListener>,std::allocator<std::weak_ptr<mmi::audio::IAudioListener>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::audio::IAudioListener>*,std::vector<std::weak_ptr<mmi::audio::IAudioListener>,std::allocator<std::weak_ptr<mmi::audio::IAudioListener>>>>
                      *)&local_a0);
      }
      std::shared_lock<std::shared_mutex>::~shared_lock(asStack_88);
    }
  }
  else if (param_1 == 3) {
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar2);
    if (uVar3 < 8) {
                    /* try { // try from 00154b40 to 00154b43 has its CatchHandler @ 00154bb4 */
      _mmi_vlog(3,"AudioManager",0x111,"Invalid data size for MUTE_CHANGED");
    }
    else {
      pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      puVar8 = (ulong *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
      local_c0 = *puVar8;
      std::shared_lock<std::shared_mutex>::shared_lock(asStack_d0,(shared_mutex *)(this + 0x58));
      local_8 = (vector<std::weak_ptr<mmi::audio::IAudioListener>,std::allocator<std::weak_ptr<mmi::audio::IAudioListener>>>
                 *)(this + 0x90);
      local_e8 = std::
                 vector<std::weak_ptr<mmi::audio::IAudioListener>,std::allocator<std::weak_ptr<mmi::audio::IAudioListener>>>
                 ::begin(local_8);
      local_f0 = std::
                 vector<std::weak_ptr<mmi::audio::IAudioListener>,std::allocator<std::weak_ptr<mmi::audio::IAudioListener>>>
                 ::end(local_8);
      while (bVar1 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_e8,(__normal_iterator *)&local_f0),
            bVar1) {
        pwVar6 = (weak_ptr *)
                 __gnu_cxx::
                 __normal_iterator<std::weak_ptr<mmi::audio::IAudioListener>*,std::vector<std::weak_ptr<mmi::audio::IAudioListener>,std::allocator<std::weak_ptr<mmi::audio::IAudioListener>>>>
                 ::operator*((__normal_iterator<std::weak_ptr<mmi::audio::IAudioListener>*,std::vector<std::weak_ptr<mmi::audio::IAudioListener>,std::allocator<std::weak_ptr<mmi::audio::IAudioListener>>>>
                              *)&local_e8);
        std::weak_ptr<mmi::audio::IAudioListener>::weak_ptr(awStack_e0,pwVar6);
        std::weak_ptr<mmi::audio::IAudioListener>::lock();
        bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_100);
        if (bVar1) {
          plVar9 = (long *)std::
                           __shared_ptr_access<mmi::audio::IAudioListener,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->((__shared_ptr_access<mmi::audio::IAudioListener,(__gnu_cxx::_Lock_policy)2,false,false>
                                         *)a_Stack_100);
                    /* try { // try from 00154af4 to 00154af7 has its CatchHandler @ 00154b94 */
          (**(code **)(*plVar9 + 0x10))(plVar9,local_c0 & 0xffffffff,local_c0._4_1_);
        }
        std::shared_ptr<mmi::audio::IAudioListener>::~shared_ptr
                  ((shared_ptr<mmi::audio::IAudioListener> *)a_Stack_100);
        std::weak_ptr<mmi::audio::IAudioListener>::~weak_ptr(awStack_e0);
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::audio::IAudioListener>*,std::vector<std::weak_ptr<mmi::audio::IAudioListener>,std::allocator<std::weak_ptr<mmi::audio::IAudioListener>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::audio::IAudioListener>*,std::vector<std::weak_ptr<mmi::audio::IAudioListener>,std::allocator<std::weak_ptr<mmi::audio::IAudioListener>>>>
                      *)&local_e8);
      }
      std::shared_lock<std::shared_mutex>::~shared_lock(asStack_d0);
    }
  }
  else if (param_1 == 1) {
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar2);
    if (uVar3 < 8) {
                    /* try { // try from 001548ac to 00154923 has its CatchHandler @ 00154bb4 */
      _mmi_vlog(3,"AudioManager",0xf2,"Invalid data size for VOLUME_CHANGED.");
    }
    else {
      pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      puVar4 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
      local_2c = *puVar4;
      pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      lVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
      local_30 = *(undefined4 *)(lVar5 + 4);
                    /* try { // try from 001547b0 to 001547c3 has its CatchHandler @ 00154bb4 */
      _mmi_vlog(6,"AudioManager",0xea,"VOLUME_CHANGED, stream: %d, newVolume: %u.",local_2c,local_30
               );
      std::shared_lock<std::shared_mutex>::shared_lock(asStack_40,(shared_mutex *)(this + 0x58));
      local_18 = (vector<std::weak_ptr<mmi::audio::IAudioListener>,std::allocator<std::weak_ptr<mmi::audio::IAudioListener>>>
                  *)(this + 0x90);
      local_58 = std::
                 vector<std::weak_ptr<mmi::audio::IAudioListener>,std::allocator<std::weak_ptr<mmi::audio::IAudioListener>>>
                 ::begin(local_18);
      local_60 = std::
                 vector<std::weak_ptr<mmi::audio::IAudioListener>,std::allocator<std::weak_ptr<mmi::audio::IAudioListener>>>
                 ::end(local_18);
      while (bVar1 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_58,(__normal_iterator *)&local_60),
            bVar1) {
        pwVar6 = (weak_ptr *)
                 __gnu_cxx::
                 __normal_iterator<std::weak_ptr<mmi::audio::IAudioListener>*,std::vector<std::weak_ptr<mmi::audio::IAudioListener>,std::allocator<std::weak_ptr<mmi::audio::IAudioListener>>>>
                 ::operator*((__normal_iterator<std::weak_ptr<mmi::audio::IAudioListener>*,std::vector<std::weak_ptr<mmi::audio::IAudioListener>,std::allocator<std::weak_ptr<mmi::audio::IAudioListener>>>>
                              *)&local_58);
        std::weak_ptr<mmi::audio::IAudioListener>::weak_ptr(awStack_50,pwVar6);
        std::weak_ptr<mmi::audio::IAudioListener>::lock();
        bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_70);
        if (bVar1) {
          puVar7 = (undefined8 *)
                   std::
                   __shared_ptr_access<mmi::audio::IAudioListener,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::audio::IAudioListener,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)a_Stack_70);
                    /* try { // try from 00154860 to 00154863 has its CatchHandler @ 00154b54 */
          (**(code **)*puVar7)(puVar7,local_2c,local_30);
        }
        std::shared_ptr<mmi::audio::IAudioListener>::~shared_ptr
                  ((shared_ptr<mmi::audio::IAudioListener> *)a_Stack_70);
        std::weak_ptr<mmi::audio::IAudioListener>::~weak_ptr(awStack_50);
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::audio::IAudioListener>*,std::vector<std::weak_ptr<mmi::audio::IAudioListener>,std::allocator<std::weak_ptr<mmi::audio::IAudioListener>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::audio::IAudioListener>*,std::vector<std::weak_ptr<mmi::audio::IAudioListener>,std::allocator<std::weak_ptr<mmi::audio::IAudioListener>>>>
                      *)&local_58);
      }
      std::shared_lock<std::shared_mutex>::~shared_lock(asStack_40);
    }
  }
  std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_28);
  return;
}

