// 功能：UpgradeService：构建 UpgradeReason。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::buildUpgradeReason
// address: 0x28d118
// body: available
// range: 0x28d118-0x28d70f inclusive
// range: 0x28d89c-0x28d8ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::buildUpgradeReason(UpgradeStatus) */

void __thiscall mmi::upgrade::UpgradeService::buildUpgradeReason(UpgradeService *this,int param_2)

{
  bool bVar1;
  char cVar2;
  Value *pVVar3;
  string *psVar4;
  long lVar5;
  code *pcVar6;
  string asStack_370 [32];
  undefined8 local_350;
  undefined8 local_348;
  undefined8 local_340;
  undefined8 local_338;
  StreamWriterBuilder aSStack_330 [48];
  Value aVStack_300 [40];
  string asStack_2d8 [32];
  string asStack_2b8 [32];
  allocator aaStack_298 [8];
  allocator aaStack_290 [8];
  Value aVStack_288 [40];
  string asStack_260 [32];
  allocator aaStack_240 [8];
  Value aVStack_238 [40];
  string asStack_210 [32];
  allocator aaStack_1f0 [8];
  Value aVStack_1e8 [44];
  undefined4 local_1bc;
  string asStack_1b8 [32];
  allocator aaStack_198 [8];
  string asStack_190 [32];
  allocator aaStack_170 [8];
  string asStack_168 [32];
  string asStack_148 [32];
  undefined8 local_128;
  undefined8 local_120;
  Value aVStack_118 [40];
  string asStack_f0 [32];
  Value aVStack_d0 [40];
  string asStack_a8 [32];
  string asStack_88 [32];
  allocator aaStack_68 [8];
  string asStack_60 [32];
  string asStack_40 [32];
  duration<long,std::ratio<1l,1000l>> adStack_20 [12];
  int local_14;
  long local_10;
  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *local_8;
  
  std::allocator<char>::allocator();
                    /* try { // try from 0028d148 to 0028d14b has its CatchHandler @ 0028d710 */
  std::__cxx11::string::string(asStack_2b8,"",aaStack_298);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_298);
  std::allocator<char>::allocator();
                    /* try { // try from 0028d16c to 0028d16f has its CatchHandler @ 0028d724 */
  std::__cxx11::string::string(asStack_2d8,"",aaStack_290);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_290);
                    /* try { // try from 0028d180 to 0028d183 has its CatchHandler @ 0028d880 */
  Json::Value::Value(aVStack_300,0);
                    /* try { // try from 0028d188 to 0028d18b has its CatchHandler @ 0028d870 */
  Json::StreamWriterBuilder::StreamWriterBuilder(aSStack_330);
                    /* try { // try from 0028d198 to 0028d19b has its CatchHandler @ 0028d860 */
  Json::Value::Value(aVStack_288,"");
  std::allocator<char>::allocator();
                    /* try { // try from 0028d1b4 to 0028d1b7 has its CatchHandler @ 0028d744 */
  std::__cxx11::string::string(asStack_260,"indentation",aaStack_240);
                    /* try { // try from 0028d1c0 to 0028d1d7 has its CatchHandler @ 0028d734 */
  pVVar3 = (Value *)Json::StreamWriterBuilder::operator[](aSStack_330,asStack_260);
  Json::Value::operator=(pVVar3,aVStack_288);
  std::__cxx11::string::~string(asStack_260);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_240);
  Json::Value::~Value(aVStack_288);
                    /* try { // try from 0028d1f8 to 0028d1fb has its CatchHandler @ 0028d860 */
  Json::Value::Value(aVStack_238,true);
  std::allocator<char>::allocator();
                    /* try { // try from 0028d214 to 0028d217 has its CatchHandler @ 0028d76c */
  std::__cxx11::string::string(asStack_210,"useEmptyStringForNull",aaStack_1f0);
                    /* try { // try from 0028d220 to 0028d237 has its CatchHandler @ 0028d75c */
  pVVar3 = (Value *)Json::StreamWriterBuilder::operator[](aSStack_330,asStack_210);
  Json::Value::operator=(pVVar3,aVStack_238);
  std::__cxx11::string::~string(asStack_210);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1f0);
  Json::Value::~Value(aVStack_238);
  if (param_2 == 0) {
    local_8 = (vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *
              )(this + 0xf0);
    local_338 = std::
                vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                ::begin(local_8);
    local_340 = std::
                vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                ::end(local_8);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_338,(__normal_iterator *)&local_340),
          bVar1) {
      local_10 = __gnu_cxx::
                 __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                 ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                              *)&local_338);
      bVar1 = std::operator==((string *)(local_10 + 0x18),"DASH");
      if ((bVar1) && (this[0x3cd] != (UpgradeService)0x1)) {
        local_1bc = 0xff00;
                    /* try { // try from 0028d2f8 to 0028d307 has its CatchHandler @ 0028d7f8 */
        psVar4 = (string *)
                 std::
                 map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                 ::at((map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                       *)&DAT_0035dc78,(UpgradeFailedCode *)&local_1bc);
        Json::Value::Value(aVStack_1e8,psVar4);
                    /* try { // try from 0028d314 to 0028d32b has its CatchHandler @ 0028d784 */
        pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_300);
        Json::Value::operator=(pVVar3,aVStack_1e8);
        Json::Value::~Value(aVStack_1e8);
                    /* try { // try from 0028d344 to 0028d347 has its CatchHandler @ 0028d7f8 */
        Json::writeString_abi_cxx11_((Factory *)aSStack_330,aVStack_300);
        std::__cxx11::string::operator=(asStack_2d8,asStack_1b8);
        std::__cxx11::string::~string(asStack_1b8);
        std::allocator<char>::allocator();
                    /* try { // try from 0028d374 to 0028d377 has its CatchHandler @ 0028d798 */
        std::__cxx11::string::string(asStack_370,"DASH",aaStack_198);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_198);
        pcVar6 = *(code **)(*(long *)this + 0x118);
        std::allocator<char>::allocator();
                    /* try { // try from 0028d3a8 to 0028d3ab has its CatchHandler @ 0028d7dc */
        std::__cxx11::string::string(asStack_190,"",aaStack_170);
                    /* try { // try from 0028d3b4 to 0028d3b7 has its CatchHandler @ 0028d7cc */
        std::__cxx11::string::string(asStack_148,asStack_370);
                    /* try { // try from 0028d3cc to 0028d3cf has its CatchHandler @ 0028d7bc */
        getSingleTaskId(asStack_168,this,asStack_148);
                    /* try { // try from 0028d400 to 0028d403 has its CatchHandler @ 0028d7ac */
        (*pcVar6)(this,4,100,asStack_370,asStack_190,asStack_168,0xffffff00,asStack_2d8);
        std::__cxx11::string::~string(asStack_168);
        std::__cxx11::string::~string(asStack_148);
        std::__cxx11::string::~string(asStack_190);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_170);
        std::__cxx11::string::~string(asStack_370);
        goto LAB_0028d6a0;
      }
      __gnu_cxx::
      __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
      ::operator++((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                    *)&local_338);
    }
  }
  else {
    local_348 = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::begin((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                         *)(this + 0x2d8));
    while( true ) {
      local_128 = std::
                  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  ::end((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                         *)(this + 0x2d8));
      cVar2 = std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
              operator!=((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_348,(_Rb_tree_iterator *)&local_128);
      if (cVar2 == '\0') break;
                    /* try { // try from 0028d480 to 0028d507 has its CatchHandler @ 0028d860 */
      Json::Value::clear();
      std::__cxx11::string::clear(asStack_2d8);
      psVar4 = (string *)
               std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
               operator->((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                           *)&local_348);
      std::__cxx11::string::operator=(asStack_2b8,psVar4);
      bVar1 = std::operator==(asStack_2b8,"DASH");
      if (bVar1) {
        local_350 = std::
                    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::begin((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                             *)(this + 0x308));
        while( true ) {
          local_120 = std::
                      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                      ::end((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                             *)(this + 0x308));
          cVar2 = std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                  ::operator!=((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                                *)&local_350,(_Rb_tree_iterator *)&local_120);
          if (cVar2 == '\0') break;
          lVar5 = std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                  ::operator->((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                                *)&local_350);
          Json::Value::Value(aVStack_118,(string *)(lVar5 + 0x20));
          std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
          operator->((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                      *)&local_350);
                    /* try { // try from 0028d518 to 0028d52f has its CatchHandler @ 0028d800 */
          pVVar3 = (Value *)Json::Value::operator[]((string *)aVStack_300);
          Json::Value::operator=(pVVar3,aVStack_118);
          Json::Value::~Value(aVStack_118);
                    /* try { // try from 0028d548 to 0028d57f has its CatchHandler @ 0028d860 */
          Json::writeString_abi_cxx11_((Factory *)aSStack_330,aVStack_300);
          std::__cxx11::string::operator=(asStack_2d8,asStack_f0);
          std::__cxx11::string::~string(asStack_f0);
          std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
          operator++((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                      *)&local_350);
        }
      }
      else {
        lVar5 = std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
                operator->((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                            *)&local_348);
        Json::Value::Value(aVStack_d0,(string *)(lVar5 + 0x20));
                    /* try { // try from 0028d588 to 0028d59f has its CatchHandler @ 0028d810 */
        pVVar3 = (Value *)Json::Value::operator[]((string *)aVStack_300);
        Json::Value::operator=(pVVar3,aVStack_d0);
        Json::Value::~Value(aVStack_d0);
                    /* try { // try from 0028d5b8 to 0028d5bb has its CatchHandler @ 0028d860 */
        Json::writeString_abi_cxx11_((Factory *)aSStack_330,aVStack_300);
        std::__cxx11::string::operator=(asStack_2d8,asStack_a8);
        std::__cxx11::string::~string(asStack_a8);
      }
      pcVar6 = *(code **)(*(long *)this + 0x118);
      std::allocator<char>::allocator();
                    /* try { // try from 0028d5f8 to 0028d5fb has its CatchHandler @ 0028d850 */
      std::__cxx11::string::string(asStack_88,"",aaStack_68);
                    /* try { // try from 0028d604 to 0028d607 has its CatchHandler @ 0028d840 */
      std::__cxx11::string::string(asStack_40,asStack_2b8);
                    /* try { // try from 0028d61c to 0028d61f has its CatchHandler @ 0028d830 */
      getSingleTaskId(asStack_60,this,asStack_40);
                    /* try { // try from 0028d650 to 0028d653 has its CatchHandler @ 0028d820 */
      (*pcVar6)(this,3,0xffffffff,asStack_2b8,asStack_88,asStack_60,0xffffff03,asStack_2d8);
      std::__cxx11::string::~string(asStack_60);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_88);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
      std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::operator++
                ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
                 &local_348);
    }
  }
  local_14 = 1000;
  std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_20,&local_14);
                    /* try { // try from 0028d698 to 0028d69b has its CatchHandler @ 0028d860 */
  std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_20);
LAB_0028d6a0:
  Json::StreamWriterBuilder::~StreamWriterBuilder(aSStack_330);
  Json::Value::~Value(aVStack_300);
  std::__cxx11::string::~string(asStack_2d8);
  std::__cxx11::string::~string(asStack_2b8);
  return;
}

