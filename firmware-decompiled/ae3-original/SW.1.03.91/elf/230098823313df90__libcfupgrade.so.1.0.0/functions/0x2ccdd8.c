// 功能：UpgradeManager：处理 RpcNotify 事件。
// rea decompile_all
// name: mmi::upgrade::UpgradeManager::onRpcNotify
// address: 0x2ccdd8
// body: available
// range: 0x2ccdd8-0x2cd0b7 inclusive
// range: 0x2cd0fc-0x2cd107 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeManager::onRpcNotify(unsigned int, std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::upgrade::UpgradeManager::onRpcNotify
          (UpgradeManager *this,uint param_1,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_3)

{
  undefined *puVar1;
  bool bVar2;
  char cVar3;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar4;
  undefined8 uVar5;
  ulong uVar6;
  uchar *puVar7;
  weak_ptr *pwVar8;
  long *plVar9;
  code *pcVar10;
  OtaNotifyInfo aOStack_e8 [80];
  __shared_ptr a_Stack_98 [16];
  undefined8 local_88;
  undefined8 local_80;
  weak_ptr<mmi::upgrade::IOtaObserver> awStack_78 [16];
  shared_lock<std::shared_mutex> asStack_68 [16];
  OtaNotifyInfo aOStack_58 [80];
  vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>
  *local_8;
  
  bVar2 = std::operator==(param_3,(_func_decltype_nullptr *)0x0);
  puVar1 = PTR_s_UpgradeManager_0035db40;
  if (bVar2) {
    _mmi_vlog(3,PTR_s_UpgradeManager_0035db40,0x6b,"onRpcNotify is nullptr->cmd %d",param_1);
  }
  else {
    pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
    _mmi_vlog(6,puVar1,0x6e,"onRpcNotify cmd=%d, data.size=%zu",param_1,uVar5);
    if ((param_1 == 0) || ((2 < param_1 && (param_1 != 0x6f)))) {
      _mmi_vlog(3,PTR_s_UpgradeManager_0035db40,0x88,"onNotify: unknown cmd: %d",param_1);
    }
    else {
      pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
      puVar1 = PTR_s_UpgradeManager_0035db40;
      if (uVar6 < 4) {
        pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_3);
        uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
        _mmi_vlog(3,puVar1,0x83,"onRpcNotify [ ota status change ]  but size incomplete: %zu",uVar5)
        ;
      }
      else {
        OtaNotifyInfo::OtaNotifyInfo(aOStack_e8);
        pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_3);
        puVar7 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar4);
        pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_3);
        uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
                    /* try { // try from 002ccee4 to 002ccf03 has its CatchHandler @ 002cd0e8 */
        cVar3 = UpgradeUtils::deserializeOtaNotifyInfo(puVar7,uVar6,aOStack_e8);
        puVar1 = PTR_s_UpgradeManager_0035db40;
        if (cVar3 == '\0') {
          pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(param_3);
          uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
                    /* try { // try from 002cd038 to 002cd03b has its CatchHandler @ 002cd0e8 */
          _mmi_vlog(3,puVar1,0x80,
                    "onRpcNotify [ota status change] deserialization failed, size: %zu",uVar5);
        }
        else {
          std::shared_lock<std::shared_mutex>::shared_lock(asStack_68,(shared_mutex *)(this + 0x28))
          ;
          local_8 = (vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>
                     *)(this + 0x60);
          local_80 = std::
                     vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>
                     ::begin(local_8);
          local_88 = std::
                     vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>
                     ::end(local_8);
          while (bVar2 = __gnu_cxx::operator!=
                                   ((__normal_iterator *)&local_80,(__normal_iterator *)&local_88),
                bVar2) {
            pwVar8 = (weak_ptr *)
                     __gnu_cxx::
                     __normal_iterator<std::weak_ptr<mmi::upgrade::IOtaObserver>*,std::vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>>
                     ::operator*((__normal_iterator<std::weak_ptr<mmi::upgrade::IOtaObserver>*,std::vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>>
                                  *)&local_80);
            std::weak_ptr<mmi::upgrade::IOtaObserver>::weak_ptr(awStack_78,pwVar8);
            std::weak_ptr<mmi::upgrade::IOtaObserver>::lock();
            bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_98);
            if (bVar2) {
              plVar9 = (long *)std::
                               __shared_ptr_access<mmi::upgrade::IOtaObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                               ::operator->((__shared_ptr_access<mmi::upgrade::IOtaObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                             *)a_Stack_98);
              pcVar10 = *(code **)(*plVar9 + 0x10);
                    /* try { // try from 002ccf98 to 002ccf9b has its CatchHandler @ 002cd0c8 */
              OtaNotifyInfo::OtaNotifyInfo(aOStack_58,aOStack_e8);
                    /* try { // try from 002ccfa8 to 002ccfab has its CatchHandler @ 002cd0b8 */
              (*pcVar10)(plVar9,aOStack_58);
              OtaNotifyInfo::~OtaNotifyInfo(aOStack_58);
                    /* try { // try from 002ccfd4 to 002ccfd7 has its CatchHandler @ 002cd0c8 */
              _mmi_vlog(6,PTR_s_UpgradeManager_0035db40,0x7c,"UpgradeManager onOtaStatusChanged");
            }
            std::shared_ptr<mmi::upgrade::IOtaObserver>::~shared_ptr
                      ((shared_ptr<mmi::upgrade::IOtaObserver> *)a_Stack_98);
            std::weak_ptr<mmi::upgrade::IOtaObserver>::~weak_ptr(awStack_78);
            __gnu_cxx::
            __normal_iterator<std::weak_ptr<mmi::upgrade::IOtaObserver>*,std::vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>>
            ::operator++((__normal_iterator<std::weak_ptr<mmi::upgrade::IOtaObserver>*,std::vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>>
                          *)&local_80);
          }
          std::shared_lock<std::shared_mutex>::~shared_lock(asStack_68);
        }
        OtaNotifyInfo::~OtaNotifyInfo(aOStack_e8);
      }
    }
  }
  return;
}

