// 功能：功能未能确认；可见对 std::__shared_ptr::operator_cast_to_bool、DownloadTask::getDownloadState 的调用。
// rea decompile_all
// name: mmi::theme::ThemeManagerService::uploadThemeDownloadState
// address: 0x158b20
// body: available
// range: 0x158b20-0x158eab inclusive
// range: 0x158f54-0x158f5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::theme::ThemeManagerService::uploadThemeDownloadState(mmi::theme::ErrorState) */

void __thiscall
mmi::theme::ThemeManagerService::uploadThemeDownloadState(ThemeManagerService *this,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  DownloadTask *pDVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long *plVar6;
  code *pcVar7;
  string asStack_140 [32];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_120 [16];
  undefined1 local_110;
  undefined1 local_10f;
  undefined1 local_10e;
  undefined1 local_10d;
  undefined1 auStack_10c [4];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_108 [24];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_f0 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_e0 [16];
  undefined1 local_d0;
  undefined1 local_cf;
  undefined1 local_ce;
  undefined1 local_cd;
  undefined1 auStack_cc [4];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_c8 [24];
  allocator<unsigned_char> aaStack_b0 [8];
  undefined8 local_a8;
  undefined8 local_a0;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_98 [16];
  string asStack_88 [32];
  allocator<unsigned_char> aaStack_68 [8];
  undefined8 local_60;
  undefined8 local_58;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_50 [16];
  string asStack_40 [32];
  undefined8 local_20;
  undefined8 local_18;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  if (*(int *)(this + 0x1d8) == 0) {
    bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x1c8));
    if (bVar1) {
      pDVar3 = (DownloadTask *)
               std::__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>::
               operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)(this + 0x1c8));
      uVar2 = DownloadTask::getDownloadState(pDVar3);
      *(undefined4 *)(this + 0x1e8) = uVar2;
      pDVar3 = (DownloadTask *)
               std::__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>::
               operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)(this + 0x1c8));
      uVar2 = DownloadTask::getProgress(pDVar3);
      *(undefined4 *)(this + 0x1ec) = uVar2;
    }
    backThemeJsonMsg_abi_cxx11_(asStack_140,this,param_2);
    uVar4 = std::__cxx11::string::begin(asStack_140);
    uVar5 = std::__cxx11::string::end(asStack_140);
    std::allocator<unsigned_char>::allocator();
                    /* try { // try from 00158bdc to 00158bdf has its CatchHandler @ 00158eac */
    std::vector<unsigned_char,std::allocator<unsigned_char>>::
    vector<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,void>
              (avStack_c8,uVar4,uVar5,aaStack_b0);
    std::allocator<unsigned_char>::~allocator(aaStack_b0);
    local_d0 = 0;
    local_cf = 0;
    local_ce = 0;
    local_cd = 0;
    local_a0 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_c8);
    __gnu_cxx::
    __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
    ::__normal_iterator<unsigned_char*>
              ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                *)&local_a8,(__normal_iterator *)&local_a0);
                    /* try { // try from 00158c30 to 00158c43 has its CatchHandler @ 00158ed4 */
    std::vector<unsigned_char,std::allocator<unsigned_char>>::insert<unsigned_char*,void>
              (avStack_c8,local_a8,&local_d0,auStack_cc);
    std::
    make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>&>
              ((vector *)avStack_c8);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_98,asStack_e0);
                    /* try { // try from 00158c78 to 00158c7b has its CatchHandler @ 00158ebc */
    mmi::utils::BaseService::setProperty(this + 8,3,0x620100c8,0,asStack_98,0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_98);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_e0);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_c8);
    std::__cxx11::string::~string(asStack_140);
  }
  else {
    std::__cxx11::string::string(asStack_140);
    if (param_2 == 0) {
      if (this[0x1dc] == (ThemeManagerService)0x0) {
        uVar4 = 3;
      }
      else {
        uVar4 = 4;
      }
                    /* try { // try from 00158ce0 to 00158ce3 has its CatchHandler @ 00158f40 */
      backThemeJsonMsg_abi_cxx11_(asStack_88,this,uVar4);
      std::__cxx11::string::operator=(asStack_140,asStack_88);
      std::__cxx11::string::~string(asStack_88);
      if (this[0x1dc] != (ThemeManagerService)0x0) {
        uVar4 = std::__cxx11::string::begin(asStack_140);
        uVar5 = std::__cxx11::string::end(asStack_140);
        std::allocator<unsigned_char>::allocator();
                    /* try { // try from 00158d3c to 00158d3f has its CatchHandler @ 00158ef0 */
        std::vector<unsigned_char,std::allocator<unsigned_char>>::
        vector<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,void>
                  (avStack_108,uVar4,uVar5,aaStack_68);
        std::allocator<unsigned_char>::~allocator(aaStack_68);
        local_110 = 0;
        local_10f = 0;
        local_10e = 0;
        local_10d = 0;
        local_58 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_108);
        __gnu_cxx::
        __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
        ::__normal_iterator<unsigned_char*>
                  ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                    *)&local_60,(__normal_iterator *)&local_58);
                    /* try { // try from 00158d90 to 00158da3 has its CatchHandler @ 00158f18 */
        std::vector<unsigned_char,std::allocator<unsigned_char>>::insert<unsigned_char*,void>
                  (avStack_108,local_60,&local_110,auStack_10c);
        std::
        make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>&>
                  ((vector *)avStack_108);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_50,asStack_120);
                    /* try { // try from 00158dd8 to 00158ddb has its CatchHandler @ 00158f00 */
        mmi::utils::BaseService::setProperty(this + 8,3,0x620100c8,0,asStack_50,0);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_50);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_120);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_108);
      }
    }
    else {
                    /* try { // try from 00158e08 to 00158e4b has its CatchHandler @ 00158f40 */
      backThemeJsonMsg_abi_cxx11_(asStack_40,this,param_2);
      std::__cxx11::string::operator=(asStack_140,asStack_40);
      std::__cxx11::string::~string(asStack_40);
    }
    local_20 = std::__cxx11::string::begin(asStack_140);
    local_18 = std::__cxx11::string::end(asStack_140);
    std::
    make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
              ((__normal_iterator *)&local_20,(__normal_iterator *)&local_18);
    plVar6 = (long *)std::
                     __shared_ptr_access<mmi::datalink::IDataLinkManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::datalink::IDataLinkManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0xd8));
    pcVar7 = *(code **)(*plVar6 + 0x20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_10,asStack_f0);
                    /* try { // try from 00158e8c to 00158e8f has its CatchHandler @ 00158f28 */
    (*pcVar7)(plVar6,0,0x620100c8,asStack_10);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_10);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_f0);
    std::__cxx11::string::~string(asStack_140);
  }
  return;
}

