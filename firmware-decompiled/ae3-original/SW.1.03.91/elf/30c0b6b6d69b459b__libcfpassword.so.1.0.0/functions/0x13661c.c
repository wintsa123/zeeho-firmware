// 功能：PasswordManager：处理 RpcNotify 事件。
// rea decompile_all
// name: mmi::password::PasswordManager::onRpcNotify
// address: 0x13661c
// body: available
// range: 0x13661c-0x13699f inclusive
// range: 0x1369d8-0x1369e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af18f717c44bd03807f18b4a78c4563f275f5d549e7b3ccc0f069bac477eca99
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::password::PasswordManager::onRpcNotify(unsigned int, std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::password::PasswordManager::onRpcNotify
          (PasswordManager *this,uint param_1,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_3)

{
  undefined *puVar1;
  bool bVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar3;
  undefined8 uVar4;
  ostream *poVar5;
  weak_ptr *pwVar6;
  ulong uVar7;
  undefined2 *puVar8;
  uchar *puVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 local_70;
  shared_lock<std::shared_mutex> asStack_68 [16];
  undefined2 local_58;
  __shared_ptr a_Stack_50 [16];
  undefined8 local_40;
  undefined8 local_38;
  weak_ptr<mmi::password::IStartByPasswordObserver> awStack_30 [16];
  shared_lock<std::shared_mutex> asStack_20 [16];
  undefined8 local_10;
  vector<std::weak_ptr<mmi::password::IStartByPasswordObserver>,std::allocator<std::weak_ptr<mmi::password::IStartByPasswordObserver>>>
  *local_8;
  
  puVar1 = PTR_s_PasswordManager_001681b0;
  pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_3);
  uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
  _mmi_vlog(6,puVar1,0x6f,"PasswordManager::onRpcNotify cmd=%d, data.size=%zu",param_1,uVar4);
  poVar5 = std::operator<<((ostream *)&std::cout,"PasswordManager::onRpcNotify: ");
  poVar5 = (ostream *)std::ostream::operator<<(poVar5,param_1);
  std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
  if (param_1 == 1000) {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
    puVar1 = PTR_s_PasswordManager_001681b0;
    if (uVar7 < 8) {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
      _mmi_vlog(3,puVar1,0x80,"onRpcNotify RPC_CMD_NOTIFY_START_PASSWORD but size incomplete: %zu",
                uVar4);
    }
    else {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      puVar11 = (undefined8 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3)
      ;
      *(undefined8 *)(this + 0xe4) = *puVar11;
      _mmi_vlog(6,PTR_s_PasswordManager_001681b0,0x76,
                "PasswordManager::PasswordState==>  islock:%d,  remain_time:%d",this[0xe6],
                *(undefined4 *)(this + 0xe8));
      std::shared_lock<std::shared_mutex>::shared_lock(asStack_20,(shared_mutex *)(this + 0x28));
      this[0xec] = (PasswordManager)0x1;
      local_8 = (vector<std::weak_ptr<mmi::password::IStartByPasswordObserver>,std::allocator<std::weak_ptr<mmi::password::IStartByPasswordObserver>>>
                 *)(this + 0x60);
      local_38 = std::
                 vector<std::weak_ptr<mmi::password::IStartByPasswordObserver>,std::allocator<std::weak_ptr<mmi::password::IStartByPasswordObserver>>>
                 ::begin(local_8);
      local_40 = std::
                 vector<std::weak_ptr<mmi::password::IStartByPasswordObserver>,std::allocator<std::weak_ptr<mmi::password::IStartByPasswordObserver>>>
                 ::end(local_8);
      while (bVar2 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_38,(__normal_iterator *)&local_40),
            bVar2) {
        pwVar6 = (weak_ptr *)
                 __gnu_cxx::
                 __normal_iterator<std::weak_ptr<mmi::password::IStartByPasswordObserver>*,std::vector<std::weak_ptr<mmi::password::IStartByPasswordObserver>,std::allocator<std::weak_ptr<mmi::password::IStartByPasswordObserver>>>>
                 ::operator*((__normal_iterator<std::weak_ptr<mmi::password::IStartByPasswordObserver>*,std::vector<std::weak_ptr<mmi::password::IStartByPasswordObserver>,std::allocator<std::weak_ptr<mmi::password::IStartByPasswordObserver>>>>
                              *)&local_38);
        std::weak_ptr<mmi::password::IStartByPasswordObserver>::weak_ptr(awStack_30,pwVar6);
        std::weak_ptr<mmi::password::IStartByPasswordObserver>::lock();
        bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_50);
        if (bVar2) {
          puVar11 = (undefined8 *)
                    std::
                    __shared_ptr_access<mmi::password::IStartByPasswordObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<mmi::password::IStartByPasswordObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)a_Stack_50);
                    /* try { // try from 001367ec to 001367ef has its CatchHandler @ 001369a0 */
          (**(code **)*puVar11)(puVar11,*(undefined8 *)(this + 0xe4));
        }
        std::shared_ptr<mmi::password::IStartByPasswordObserver>::~shared_ptr
                  ((shared_ptr<mmi::password::IStartByPasswordObserver> *)a_Stack_50);
        std::weak_ptr<mmi::password::IStartByPasswordObserver>::~weak_ptr(awStack_30);
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::password::IStartByPasswordObserver>*,std::vector<std::weak_ptr<mmi::password::IStartByPasswordObserver>,std::allocator<std::weak_ptr<mmi::password::IStartByPasswordObserver>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::password::IStartByPasswordObserver>*,std::vector<std::weak_ptr<mmi::password::IStartByPasswordObserver>,std::allocator<std::weak_ptr<mmi::password::IStartByPasswordObserver>>>>
                      *)&local_38);
      }
      std::shared_lock<std::shared_mutex>::~shared_lock(asStack_20);
    }
  }
  else if (param_1 == 2000) {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
    puVar1 = PTR_s_PasswordManager_001681b0;
    if (uVar7 < 2) {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
      _mmi_vlog(3,puVar1,0x8f,"onRpcNotify RPC_CMD_NOTIFY_VERIFT_RESULT but size incomplete: %zu",
                uVar4);
    }
    else {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      puVar8 = (undefined2 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
      local_58 = *puVar8;
      std::shared_lock<std::shared_mutex>::shared_lock(asStack_68,(shared_mutex *)(this + 0x28));
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
                    /* try { // try from 001368b0 to 00136923 has its CatchHandler @ 001369c4 */
      puVar9 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(pvVar3,0);
      local_70 = std::
                 unordered_map<unsigned_char,std::shared_ptr<mmi::password::IVerifyCallback>,std::hash<unsigned_char>,std::equal_to<unsigned_char>,std::allocator<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>>>
                 ::find((unordered_map<unsigned_char,std::shared_ptr<mmi::password::IVerifyCallback>,std::hash<unsigned_char>,std::equal_to<unsigned_char>,std::allocator<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>>>
                         *)(this + 0xa8),puVar9);
      local_10 = std::
                 unordered_map<unsigned_char,std::shared_ptr<mmi::password::IVerifyCallback>,std::hash<unsigned_char>,std::equal_to<unsigned_char>,std::allocator<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>>>
                 ::end();
      bVar2 = std::__detail::operator!=
                        ((_Node_iterator_base *)&local_70,(_Node_iterator_base *)&local_10);
      if (bVar2) {
        lVar10 = std::__detail::
                 _Node_iterator<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>,false,false>
                 ::operator->((_Node_iterator<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>,false,false>
                               *)&local_70);
        puVar11 = (undefined8 *)
                  std::
                  __shared_ptr_access<mmi::password::IVerifyCallback,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<mmi::password::IVerifyCallback,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(lVar10 + 8));
        (**(code **)*puVar11)(puVar11,local_58);
        std::
        unordered_map<unsigned_char,std::shared_ptr<mmi::password::IVerifyCallback>,std::hash<unsigned_char>,std::equal_to<unsigned_char>,std::allocator<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>>>
        ::erase((unordered_map<unsigned_char,std::shared_ptr<mmi::password::IVerifyCallback>,std::hash<unsigned_char>,std::equal_to<unsigned_char>,std::allocator<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>>>
                 *)(this + 0xa8),local_70);
      }
      std::shared_lock<std::shared_mutex>::~shared_lock(asStack_68);
    }
  }
  else {
    _mmi_vlog(3,PTR_s_PasswordManager_001681b0,0x94,"onNotify: unknown cmd: %d",param_1);
  }
  return;
}

