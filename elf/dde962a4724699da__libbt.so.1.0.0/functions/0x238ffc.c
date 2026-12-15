// 功能：ClassicBtMusicManagerClient：处理 RpcNotify 事件。
// rea decompile_all
// name: mmi::bt::ClassicBtMusicManagerClient::onRpcNotify
// address: 0x238ffc
// body: available
// range: 0x238ffc-0x239693 inclusive
// range: 0x239750-0x239763 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::bt::ClassicBtMusicManagerClient::onRpcNotify(unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::bt::ClassicBtMusicManagerClient::onRpcNotify
          (ClassicBtMusicManagerClient *this,int param_1,__shared_ptr *param_3)

{
  undefined4 uVar1;
  bool bVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar3;
  ulong uVar4;
  undefined4 *puVar5;
  weak_ptr *pwVar6;
  long *plVar7;
  void *__src;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  MusicInfo aMStack_368 [32];
  string asStack_348 [32];
  string asStack_328 [32];
  undefined4 local_308;
  string asStack_300 [32];
  undefined1 local_2e0;
  undefined1 local_2df;
  undefined1 local_2de;
  undefined4 local_2d8;
  char local_2d4 [128];
  char local_254 [64];
  char local_214 [64];
  char local_1d4 [64];
  undefined1 local_194;
  undefined1 local_193;
  undefined1 local_192;
  __shared_ptr a_Stack_190 [16];
  undefined8 local_180;
  undefined8 local_178;
  weak_ptr<mmi::bt::IClassicBtMusicObserver> awStack_170 [16];
  shared_lock<std::shared_mutex> asStack_160 [20];
  undefined4 local_14c;
  __shared_ptr a_Stack_148 [16];
  undefined8 local_138;
  undefined8 local_130;
  weak_ptr<mmi::bt::IClassicBtMusicObserver> awStack_128 [16];
  shared_lock<std::shared_mutex> asStack_118 [16];
  __shared_ptr a_Stack_108 [16];
  undefined8 local_f8;
  undefined8 local_f0;
  weak_ptr<mmi::bt::IClassicBtMusicObserver> awStack_e8 [16];
  shared_lock<std::shared_mutex> asStack_d8 [20];
  undefined4 local_c4;
  string asStack_c0 [32];
  allocator aaStack_a0 [8];
  string asStack_98 [32];
  allocator aaStack_78 [8];
  string asStack_70 [32];
  allocator aaStack_50 [8];
  string asStack_48 [32];
  allocator aaStack_28 [8];
  vector<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>>>
  *local_20;
  undefined4 local_14;
  vector<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>>>
  *local_10;
  vector<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>>>
  *local_8;
  
  _mmi_vlog(6,"BtMusicManagerClient",0x1b1,"Received RPC notify: %d",param_1);
  if (param_1 != 6) {
    if (6 < param_1) {
      if (param_1 != 7) {
        if (param_1 == 8) {
          return;
        }
        goto LAB_00239660;
      }
      bVar2 = std::__shared_ptr::operator_cast_to_bool(param_3);
      if (bVar2) {
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)param_3);
        uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
        if (3 < uVar4) {
          bVar2 = true;
          goto LAB_00239548;
        }
      }
      bVar2 = false;
LAB_00239548:
      if (bVar2) {
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)param_3);
        puVar5 = (undefined4 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
        local_14c = *puVar5;
        std::shared_lock<std::shared_mutex>::shared_lock(asStack_160,(shared_mutex *)(this + 0x78));
        local_8 = (vector<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>>>
                   *)(this + 0x60);
        local_178 = std::
                    vector<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>>>
                    ::begin(local_8);
        local_180 = std::
                    vector<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>>>
                    ::end(local_8);
        while (bVar2 = __gnu_cxx::operator!=
                                 ((__normal_iterator *)&local_178,(__normal_iterator *)&local_180),
              bVar2) {
          pwVar6 = (weak_ptr *)
                   __gnu_cxx::
                   __normal_iterator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>*,std::vector<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>>>>
                   ::operator*((__normal_iterator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>*,std::vector<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>>>>
                                *)&local_178);
          std::weak_ptr<mmi::bt::IClassicBtMusicObserver>::weak_ptr(awStack_170,pwVar6);
          std::weak_ptr<mmi::bt::IClassicBtMusicObserver>::lock();
          bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_190);
          if (bVar2) {
            plVar7 = (long *)std::
                             __shared_ptr_access<mmi::bt::IClassicBtMusicObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->((__shared_ptr_access<mmi::bt::IClassicBtMusicObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                           *)a_Stack_190);
                    /* try { // try from 0023960c to 0023960f has its CatchHandler @ 0023972c */
            (**(code **)(*plVar7 + 0x20))(plVar7,local_14c);
          }
          std::shared_ptr<mmi::bt::IClassicBtMusicObserver>::~shared_ptr
                    ((shared_ptr<mmi::bt::IClassicBtMusicObserver> *)a_Stack_190);
          std::weak_ptr<mmi::bt::IClassicBtMusicObserver>::~weak_ptr(awStack_170);
          __gnu_cxx::
          __normal_iterator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>*,std::vector<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>>>>
          ::operator++((__normal_iterator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>*,std::vector<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>>>>
                        *)&local_178);
        }
        std::shared_lock<std::shared_mutex>::~shared_lock(asStack_160);
        return;
      }
      _mmi_vlog(6,"BtMusicManagerClient",0x1f5,
                "Invalid data size for RPC_EVENT_BT_MUSIC_PROGRESSCHANGED");
      return;
    }
    if (param_1 != 5) {
LAB_00239660:
      _mmi_vlog(4,"BtMusicManagerClient",0x200,
                "ClassicBtMusicManagerClient::onRpcNotify: unknown cmd: %d",param_1);
      return;
    }
    bVar2 = std::__shared_ptr::operator_cast_to_bool(param_3);
    if (bVar2) {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)param_3);
      uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
      if (3 < uVar4) {
        bVar2 = true;
        goto LAB_002390ac;
      }
    }
    bVar2 = false;
LAB_002390ac:
    if (bVar2) {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)param_3);
      puVar5 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
      local_c4 = *puVar5;
      local_14 = local_c4;
      _mmi_vlog(6,"BtMusicManagerClient",0x1b8,"Playback state changed: %d",local_c4);
      std::shared_lock<std::shared_mutex>::shared_lock(asStack_d8,(shared_mutex *)(this + 0x78));
      local_20 = (vector<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>>>
                  *)(this + 0x60);
      local_f0 = std::
                 vector<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>>>
                 ::begin(local_20);
      local_f8 = std::
                 vector<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>>>
                 ::end(local_20);
      while (bVar2 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_f0,(__normal_iterator *)&local_f8),
            bVar2) {
        pwVar6 = (weak_ptr *)
                 __gnu_cxx::
                 __normal_iterator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>*,std::vector<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>>>>
                 ::operator*((__normal_iterator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>*,std::vector<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>>>>
                              *)&local_f0);
        std::weak_ptr<mmi::bt::IClassicBtMusicObserver>::weak_ptr(awStack_e8,pwVar6);
        std::weak_ptr<mmi::bt::IClassicBtMusicObserver>::lock();
        bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_108);
        if (bVar2) {
          plVar7 = (long *)std::
                           __shared_ptr_access<mmi::bt::IClassicBtMusicObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->((__shared_ptr_access<mmi::bt::IClassicBtMusicObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                         *)a_Stack_108);
                    /* try { // try from 0023919c to 0023919f has its CatchHandler @ 00239694 */
          (**(code **)(*plVar7 + 0x10))(plVar7,local_14);
        }
        std::shared_ptr<mmi::bt::IClassicBtMusicObserver>::~shared_ptr
                  ((shared_ptr<mmi::bt::IClassicBtMusicObserver> *)a_Stack_108);
        std::weak_ptr<mmi::bt::IClassicBtMusicObserver>::~weak_ptr(awStack_e8);
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>*,std::vector<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>*,std::vector<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>>>>
                      *)&local_f0);
      }
      std::shared_lock<std::shared_mutex>::~shared_lock(asStack_d8);
      return;
    }
    _mmi_vlog(4,"BtMusicManagerClient",0x1c0,
              "Invalid data size for RPC_EVENT_BT_PLAYBACK_STATE_CHANGED");
    return;
  }
  bVar2 = std::__shared_ptr::operator_cast_to_bool(param_3);
  if (bVar2) {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_3);
    uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
    if (0x147 < uVar4) {
      bVar2 = true;
      goto LAB_00239224;
    }
  }
  bVar2 = false;
LAB_00239224:
  if (bVar2) {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_3);
    __src = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
    memcpy(&local_2d8,__src,0x148);
    MusicInfo::MusicInfo(aMStack_368);
    if (local_2d4[0] != '\0') {
      std::allocator<char>::allocator();
                    /* try { // try from 00239280 to 00239283 has its CatchHandler @ 002396b8 */
      std::__cxx11::string::string(asStack_c0,local_2d4,aaStack_a0);
      std::__cxx11::string::operator=((string *)aMStack_368,asStack_c0);
      std::__cxx11::string::~string(asStack_c0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
    }
    if (local_254[0] != '\0') {
      std::allocator<char>::allocator();
                    /* try { // try from 002392c4 to 002392c7 has its CatchHandler @ 002396c8 */
      std::__cxx11::string::string(asStack_98,local_254,aaStack_78);
      std::__cxx11::string::operator=(asStack_348,asStack_98);
      std::__cxx11::string::~string(asStack_98);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
    }
    if (local_214[0] != '\0') {
      std::allocator<char>::allocator();
                    /* try { // try from 0023930c to 0023930f has its CatchHandler @ 002396d8 */
      std::__cxx11::string::string(asStack_70,local_214,aaStack_50);
      std::__cxx11::string::operator=(asStack_328,asStack_70);
      std::__cxx11::string::~string(asStack_70);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
    }
    if (local_1d4[0] != '\0') {
      std::allocator<char>::allocator();
                    /* try { // try from 00239354 to 00239357 has its CatchHandler @ 002396e8 */
      std::__cxx11::string::string(asStack_48,local_1d4,aaStack_28);
      std::__cxx11::string::operator=(asStack_300,asStack_48);
      std::__cxx11::string::~string(asStack_48);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    }
    local_308 = local_2d8;
    local_2e0 = local_194;
    local_2df = local_193;
    local_2de = local_192;
    uVar8 = std::__cxx11::string::c_str((string *)aMStack_368);
    uVar9 = std::__cxx11::string::c_str(asStack_348);
    uVar10 = std::__cxx11::string::c_str(asStack_328);
    uVar1 = local_308;
    uVar11 = std::__cxx11::string::c_str(asStack_300);
                    /* try { // try from 0023940c to 0023941f has its CatchHandler @ 00239718 */
    _mmi_vlog(6,"BtMusicManagerClient",0x1db,
              "Notify MusicInfo: title=%s, artist=%s, album=%s, duration=%d, imagePath=%s",uVar8,
              uVar9,uVar10,uVar1,uVar11);
    std::shared_lock<std::shared_mutex>::shared_lock(asStack_118,(shared_mutex *)(this + 0x78));
    local_10 = (vector<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>>>
                *)(this + 0x60);
    local_130 = std::
                vector<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>>>
                ::begin(local_10);
    local_138 = std::
                vector<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>>>
                ::end(local_10);
    while (bVar2 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_130,(__normal_iterator *)&local_138),
          bVar2) {
      pwVar6 = (weak_ptr *)
               __gnu_cxx::
               __normal_iterator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>*,std::vector<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>>>>
               ::operator*((__normal_iterator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>*,std::vector<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>>>>
                            *)&local_130);
      std::weak_ptr<mmi::bt::IClassicBtMusicObserver>::weak_ptr(awStack_128,pwVar6);
      std::weak_ptr<mmi::bt::IClassicBtMusicObserver>::lock();
      bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_148);
      if (bVar2) {
        plVar7 = (long *)std::
                         __shared_ptr_access<mmi::bt::IClassicBtMusicObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::bt::IClassicBtMusicObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)a_Stack_148);
                    /* try { // try from 002394b8 to 002394bb has its CatchHandler @ 002396f8 */
        (**(code **)(*plVar7 + 0x18))(plVar7,aMStack_368);
      }
      std::shared_ptr<mmi::bt::IClassicBtMusicObserver>::~shared_ptr
                ((shared_ptr<mmi::bt::IClassicBtMusicObserver> *)a_Stack_148);
      std::weak_ptr<mmi::bt::IClassicBtMusicObserver>::~weak_ptr(awStack_128);
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>*,std::vector<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>>>>
      ::operator++((__normal_iterator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>*,std::vector<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>,std::allocator<std::weak_ptr<mmi::bt::IClassicBtMusicObserver>>>>
                    *)&local_130);
    }
    std::shared_lock<std::shared_mutex>::~shared_lock(asStack_118);
    MusicInfo::~MusicInfo(aMStack_368);
  }
  else {
    _mmi_vlog(4,"BtMusicManagerClient",0x1e4,
              "Invalid data size for RPC_EVENT_BT_PLAYBACK_STATE_CHANGED");
  }
  return;
}

