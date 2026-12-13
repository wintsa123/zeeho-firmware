// 功能：BaseServiceHandler：处理 MessageReceived 事件。
// rea decompile_all
// name: mmi::utils::BaseServiceHandler::onMessageReceived
// address: 0x13dca8
// body: available
// range: 0x13dca8-0x13e4db inclusive
// range: 0x13e790-0x13e7a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90054a49071d53dc90916ae0bef446d64f028c6e41515a60709b8c01d8ce6913
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::BaseServiceHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>) */

void __thiscall
mmi::utils::BaseServiceHandler::onMessageReceived
          (BaseServiceHandler *this,
          __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *param_2)

{
  uint uVar1;
  string *psVar2;
  Message *pMVar3;
  code *pcVar4;
  undefined8 uVar5;
  string asStack_360 [32];
  undefined4 local_340;
  uint local_33c;
  undefined4 local_338;
  undefined4 local_334;
  uint local_330;
  uint local_32c;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_328 [16];
  undefined8 local_318;
  undefined8 uStack_310;
  undefined4 local_308;
  undefined4 local_304;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined4 local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  string asStack_2d0 [32];
  allocator aaStack_2b0 [8];
  string asStack_2a8 [32];
  allocator aaStack_288 [8];
  string asStack_280 [32];
  allocator aaStack_260 [8];
  string asStack_258 [32];
  allocator aaStack_238 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_230 [16];
  string asStack_220 [32];
  allocator aaStack_200 [8];
  string asStack_1f8 [32];
  allocator aaStack_1d8 [8];
  shared_ptr<std::vector<unsigned_int,std::allocator<unsigned_int>>> asStack_1d0 [16];
  string asStack_1c0 [32];
  allocator aaStack_1a0 [8];
  string asStack_198 [32];
  allocator aaStack_178 [8];
  string asStack_170 [32];
  allocator aaStack_150 [8];
  string asStack_148 [32];
  allocator aaStack_128 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_120 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_110 [16];
  string asStack_100 [32];
  allocator aaStack_e0 [8];
  string asStack_d8 [32];
  allocator aaStack_b8 [8];
  string asStack_b0 [32];
  allocator aaStack_90 [8];
  string asStack_88 [32];
  allocator aaStack_68 [8];
  string asStack_60 [32];
  allocator aaStack_40 [8];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  shared_ptr<mmi::utils::Message> asStack_10 [16];
  
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  uVar1 = mmi::utils::Message::what();
  if (uVar1 == 0x83) {
    psVar2 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 0013e1f0 to 0013e1f3 has its CatchHandler @ 0013e6b4 */
    std::__cxx11::string::string(asStack_100,"button",aaStack_e0);
                    /* try { // try from 0013e208 to 0013e20b has its CatchHandler @ 0013e6a4 */
    mmi::utils::Message::findInt32(psVar2,(int *)asStack_100);
    std::__cxx11::string::~string(asStack_100);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_e0);
    psVar2 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 0013e240 to 0013e243 has its CatchHandler @ 0013e6d8 */
    std::__cxx11::string::string(asStack_d8,"type",aaStack_b8);
                    /* try { // try from 0013e258 to 0013e25b has its CatchHandler @ 0013e6c8 */
    mmi::utils::Message::findInt32(psVar2,(int *)asStack_d8);
    std::__cxx11::string::~string(asStack_d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b8);
    (**(code **)(**(long **)(this + 0x20) + 0x28))
              (*(undefined8 *)(this + 0x20),local_32c & 0xff,local_330 & 0xff);
    return;
  }
  if (uVar1 < 0x84) {
    if (uVar1 == 0x81) {
      std::__cxx11::string::string(asStack_360);
      local_318 = 0;
      uStack_310 = 0;
      psVar2 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 0013e010 to 0013e013 has its CatchHandler @ 0013e5f8 */
      std::__cxx11::string::string(asStack_1c0,"client",aaStack_1a0);
                    /* try { // try from 0013e028 to 0013e02b has its CatchHandler @ 0013e5e8 */
      mmi::utils::Message::findString(psVar2,asStack_1c0);
      std::__cxx11::string::~string(asStack_1c0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1a0);
      psVar2 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 0013e060 to 0013e063 has its CatchHandler @ 0013e618 */
      std::__cxx11::string::string(asStack_198,"cmd",aaStack_178);
                    /* try { // try from 0013e078 to 0013e07b has its CatchHandler @ 0013e608 */
      mmi::utils::Message::findInt32(psVar2,(int *)asStack_198);
      std::__cxx11::string::~string(asStack_198);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_178);
      psVar2 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 0013e0b0 to 0013e0b3 has its CatchHandler @ 0013e638 */
      std::__cxx11::string::string(asStack_170,"seq",aaStack_150);
                    /* try { // try from 0013e0c8 to 0013e0cb has its CatchHandler @ 0013e628 */
      mmi::utils::Message::findInt32(psVar2,(int *)asStack_170);
      std::__cxx11::string::~string(asStack_170);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_150);
      pMVar3 = (Message *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 0013e100 to 0013e103 has its CatchHandler @ 0013e658 */
      std::__cxx11::string::string(asStack_148,"data",aaStack_128);
                    /* try { // try from 0013e118 to 0013e11b has its CatchHandler @ 0013e648 */
      Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                (pMVar3,asStack_148,(shared_ptr *)&local_318);
      std::__cxx11::string::~string(asStack_148);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_128);
                    /* try { // try from 0013e134 to 0013e137 has its CatchHandler @ 0013e688 */
      std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
      uVar5 = *(undefined8 *)(this + 0x20);
      pcVar4 = *(code **)(**(long **)(this + 0x20) + 8);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_120,(shared_ptr *)&local_318);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_110,asStack_328);
                    /* try { // try from 0013e198 to 0013e19b has its CatchHandler @ 0013e668 */
      (*pcVar4)(uVar5,asStack_360,local_304,local_308,asStack_120,asStack_110);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_110);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_120);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_328);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)&local_318)
      ;
      std::__cxx11::string::~string(asStack_360);
      return;
    }
    if (0x81 < uVar1) {
      std::__cxx11::string::string(asStack_360);
      local_300 = 0;
      uStack_2f8 = 0;
      psVar2 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 0013df04 to 0013df07 has its CatchHandler @ 0013e594 */
      std::__cxx11::string::string(asStack_220,"client",aaStack_200);
                    /* try { // try from 0013df1c to 0013df1f has its CatchHandler @ 0013e584 */
      mmi::utils::Message::findString(psVar2,asStack_220);
      std::__cxx11::string::~string(asStack_220);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_200);
      pMVar3 = (Message *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 0013df54 to 0013df57 has its CatchHandler @ 0013e5b4 */
      std::__cxx11::string::string(asStack_1f8,"cmds",aaStack_1d8);
                    /* try { // try from 0013df6c to 0013df6f has its CatchHandler @ 0013e5a4 */
      Message::findObject<std::vector<unsigned_int,std::allocator<unsigned_int>>>
                (pMVar3,asStack_1f8,(shared_ptr *)&local_300);
      std::__cxx11::string::~string(asStack_1f8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1d8);
      uVar5 = *(undefined8 *)(this + 0x20);
      pcVar4 = *(code **)(**(long **)(this + 0x20) + 0x10);
      std::shared_ptr<std::vector<unsigned_int,std::allocator<unsigned_int>>>::shared_ptr
                (asStack_1d0,(shared_ptr *)&local_300);
                    /* try { // try from 0013dfbc to 0013dfbf has its CatchHandler @ 0013e5c4 */
      (*pcVar4)(uVar5,asStack_360,asStack_1d0);
      std::shared_ptr<std::vector<unsigned_int,std::allocator<unsigned_int>>>::~shared_ptr
                (asStack_1d0);
      std::shared_ptr<std::vector<unsigned_int,std::allocator<unsigned_int>>>::~shared_ptr
                ((shared_ptr<std::vector<unsigned_int,std::allocator<unsigned_int>>> *)&local_300);
      std::__cxx11::string::~string(asStack_360);
      return;
    }
    if (uVar1 == 0x80) {
      psVar2 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 0013dd40 to 0013dd43 has its CatchHandler @ 0013e4ec */
      std::__cxx11::string::string(asStack_2d0,"aid",aaStack_2b0);
                    /* try { // try from 0013dd58 to 0013dd5b has its CatchHandler @ 0013e4dc */
      mmi::utils::Message::findInt32(psVar2,(int *)asStack_2d0);
      std::__cxx11::string::~string(asStack_2d0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_2b0);
      psVar2 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 0013dd90 to 0013dd93 has its CatchHandler @ 0013e510 */
      std::__cxx11::string::string(asStack_2a8,"pid",aaStack_288);
                    /* try { // try from 0013dda8 to 0013ddab has its CatchHandler @ 0013e500 */
      mmi::utils::Message::findInt32(psVar2,(int *)asStack_2a8);
      std::__cxx11::string::~string(asStack_2a8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_288);
      psVar2 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 0013dde0 to 0013dde3 has its CatchHandler @ 0013e534 */
      std::__cxx11::string::string(asStack_280,"channel",aaStack_260);
                    /* try { // try from 0013ddf8 to 0013ddfb has its CatchHandler @ 0013e524 */
      mmi::utils::Message::findInt32(psVar2,(int *)asStack_280);
      std::__cxx11::string::~string(asStack_280);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_260);
      local_2f0 = 0;
      uStack_2e8 = 0;
      pMVar3 = (Message *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 0013de34 to 0013de37 has its CatchHandler @ 0013e558 */
      std::__cxx11::string::string(asStack_258,"data",aaStack_238);
                    /* try { // try from 0013de4c to 0013de4f has its CatchHandler @ 0013e548 */
      Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                (pMVar3,asStack_258,(shared_ptr *)&local_2f0);
      std::__cxx11::string::~string(asStack_258);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_238);
      uVar5 = *(undefined8 *)(this + 0x20);
      pcVar4 = *(code **)(**(long **)(this + 0x20) + 0x18);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_230,(shared_ptr *)&local_2f0);
                    /* try { // try from 0013deb8 to 0013debb has its CatchHandler @ 0013e568 */
      (*pcVar4)(uVar5,local_2dc,local_2d8,local_2d4,asStack_230);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_230);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)&local_2f0)
      ;
      return;
    }
  }
  else {
    if (uVar1 == 0x85) {
      psVar2 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 0013e358 to 0013e35b has its CatchHandler @ 0013e720 */
      std::__cxx11::string::string(asStack_88,"state",aaStack_68);
                    /* try { // try from 0013e370 to 0013e373 has its CatchHandler @ 0013e710 */
      mmi::utils::Message::findInt32(psVar2,(int *)asStack_88);
      std::__cxx11::string::~string(asStack_88);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
      psVar2 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 0013e3a8 to 0013e3ab has its CatchHandler @ 0013e744 */
      std::__cxx11::string::string(asStack_60,"wakeSrc",aaStack_40);
                    /* try { // try from 0013e3c0 to 0013e3c3 has its CatchHandler @ 0013e734 */
      mmi::utils::Message::findInt32(psVar2,(int *)asStack_60);
      std::__cxx11::string::~string(asStack_60);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
      (**(code **)(**(long **)(this + 0x20) + 0x40))
                (*(undefined8 *)(this + 0x20),local_338,local_33c & 0xff);
      return;
    }
    if (uVar1 < 0x85) {
      psVar2 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 0013e2d4 to 0013e2d7 has its CatchHandler @ 0013e6fc */
      std::__cxx11::string::string(asStack_b0,"state",aaStack_90);
                    /* try { // try from 0013e2ec to 0013e2ef has its CatchHandler @ 0013e6ec */
      mmi::utils::Message::findInt32(psVar2,(int *)asStack_b0);
      std::__cxx11::string::~string(asStack_b0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
      (**(code **)(**(long **)(this + 0x20) + 0x38))(*(undefined8 *)(this + 0x20),local_334);
      return;
    }
    if (uVar1 == 0x86) {
      psVar2 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 0013e438 to 0013e43b has its CatchHandler @ 0013e768 */
      std::__cxx11::string::string(asStack_38,"state",aaStack_18);
                    /* try { // try from 0013e450 to 0013e453 has its CatchHandler @ 0013e758 */
      mmi::utils::Message::findInt32(psVar2,(int *)asStack_38);
      std::__cxx11::string::~string(asStack_38);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
      (**(code **)(**(long **)(this + 0x20) + 0x30))(*(undefined8 *)(this + 0x20),local_340);
      return;
    }
  }
  uVar5 = *(undefined8 *)(this + 0x20);
  pcVar4 = *(code **)**(undefined8 **)(this + 0x20);
  std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_10,param_2);
                    /* try { // try from 0013e4c8 to 0013e4cb has its CatchHandler @ 0013e77c */
  (*pcVar4)(uVar5,asStack_10);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_10);
  return;
}

