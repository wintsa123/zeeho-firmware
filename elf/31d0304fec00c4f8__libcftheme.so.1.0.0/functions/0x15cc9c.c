// 功能：功能未能确认；可见对 size、allocator 的调用。
// rea decompile_all
// name: mmi::theme::ThemeManagerService::backJsonMsg[abi:cxx11]
// address: 0x15cc9c
// body: available
// range: 0x15cc9c-0x15d22b inclusive
// range: 0x15d390-0x15d3a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::theme::ThemeManagerService::backJsonMsg[abi:cxx11]() */

void mmi::theme::ThemeManagerService::backJsonMsg_abi_cxx11_(void)

{
  undefined *puVar1;
  bool bVar2;
  char cVar3;
  long in_x0;
  long lVar4;
  Value *pVVar5;
  StreamWriter *pSVar6;
  long *plVar7;
  char *pcVar8;
  undefined8 uVar9;
  string *in_x8;
  Value aVStack_450 [40];
  undefined8 local_428;
  undefined8 local_420;
  string asStack_418 [32];
  ostringstream aoStack_3f8 [376];
  unique_ptr<Json::StreamWriter,std::default_delete<Json::StreamWriter>> auStack_280 [8];
  StreamWriterBuilder aSStack_278 [48];
  Value aVStack_248 [40];
  Value aVStack_220 [40];
  allocator aaStack_1f8 [8];
  Value aVStack_1f0 [40];
  Value aVStack_1c8 [40];
  Value aVStack_1a0 [40];
  Value aVStack_178 [40];
  Value aVStack_150 [40];
  Value aVStack_128 [40];
  Value aVStack_100 [40];
  Value aVStack_d8 [40];
  Value aVStack_b0 [40];
  string asStack_88 [32];
  allocator aaStack_68 [8];
  Value aVStack_60 [40];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  byte *local_10;
  vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>> *local_8;
  
  lVar4 = std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::size
                    ((vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>> *)
                     (in_x0 + 0x108));
  if (lVar4 == 0) {
    _mmi_vlog(6,PTR_s_Theme_00197260,0x3e6,"download task is empty ");
    std::allocator<char>::allocator();
                    /* try { // try from 0015cd18 to 0015cd1b has its CatchHandler @ 0015d22c */
    std::__cxx11::string::string(in_x8,"",aaStack_1f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1f8);
  }
  else {
    Json::Value::Value(aVStack_220,0);
    lVar4 = std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::operator[]
                      ((vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>> *)
                       (in_x0 + 0x108),0);
                    /* try { // try from 0015cd4c to 0015cd4f has its CatchHandler @ 0015d37c */
    Json::Value::Value(aVStack_1f0,(string *)(lVar4 + 0x48));
                    /* try { // try from 0015cd5c to 0015cd73 has its CatchHandler @ 0015d240 */
    pVVar5 = (Value *)Json::Value::operator[]((char *)aVStack_220);
    Json::Value::operator=(pVVar5,aVStack_1f0);
    Json::Value::~Value(aVStack_1f0);
                    /* try { // try from 0015cd84 to 0015cd87 has its CatchHandler @ 0015d37c */
    Json::Value::Value(aVStack_248,6);
    local_8 = (vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>> *)(in_x0 + 0x108);
    local_420 = std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::begin
                          (local_8);
    local_428 = std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::end(local_8)
    ;
    while (bVar2 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_420,(__normal_iterator *)&local_428),
          bVar2) {
      local_10 = (byte *)__gnu_cxx::
                         __normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
                         ::operator*((__normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
                                      *)&local_420);
                    /* try { // try from 0015cdd8 to 0015cddb has its CatchHandler @ 0015d2c4 */
      Json::Value::Value(aVStack_450,0);
                    /* try { // try from 0015cdec to 0015cdef has its CatchHandler @ 0015d2b0 */
      Json::Value::Value(aVStack_1c8,(uint)*local_10);
                    /* try { // try from 0015cdfc to 0015ce13 has its CatchHandler @ 0015d250 */
      pVVar5 = (Value *)Json::Value::operator[]((char *)aVStack_450);
      Json::Value::operator=(pVVar5,aVStack_1c8);
      Json::Value::~Value(aVStack_1c8);
      bVar2 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(local_10 + 0xa8));
      if (bVar2) {
        if (*(int *)(local_10 + 200) == 3) {
                    /* try { // try from 0015ce4c to 0015ce4f has its CatchHandler @ 0015d2b0 */
          Json::Value::Value(aVStack_1a0,-1);
                    /* try { // try from 0015ce5c to 0015ce73 has its CatchHandler @ 0015d260 */
          pVVar5 = (Value *)Json::Value::operator[]((char *)aVStack_450);
          Json::Value::operator=(pVVar5,aVStack_1a0);
          Json::Value::~Value(aVStack_1a0);
        }
        else if ((*(int *)(local_10 + 200) == 1) || (*(int *)(local_10 + 200) == 2)) {
                    /* try { // try from 0015cea8 to 0015ceab has its CatchHandler @ 0015d2b0 */
          Json::Value::Value(aVStack_178,100);
                    /* try { // try from 0015ceb8 to 0015cecf has its CatchHandler @ 0015d270 */
          pVVar5 = (Value *)Json::Value::operator[]((char *)aVStack_450);
          Json::Value::operator=(pVVar5,aVStack_178);
          Json::Value::~Value(aVStack_178);
        }
        else if (*(int *)(local_10 + 0xcc) < 100) {
                    /* try { // try from 0015cef8 to 0015cefb has its CatchHandler @ 0015d2b0 */
          Json::Value::Value(aVStack_150,*(int *)(local_10 + 0xcc));
                    /* try { // try from 0015cf08 to 0015cf1f has its CatchHandler @ 0015d280 */
          pVVar5 = (Value *)Json::Value::operator[]((char *)aVStack_450);
          Json::Value::operator=(pVVar5,aVStack_150);
          Json::Value::~Value(aVStack_150);
        }
        else {
                    /* try { // try from 0015cf34 to 0015cf37 has its CatchHandler @ 0015d2b0 */
          Json::Value::Value(aVStack_128,99);
                    /* try { // try from 0015cf44 to 0015cf5b has its CatchHandler @ 0015d290 */
          pVVar5 = (Value *)Json::Value::operator[]((char *)aVStack_450);
          Json::Value::operator=(pVVar5,aVStack_128);
          Json::Value::~Value(aVStack_128);
        }
                    /* try { // try from 0015cf9c to 0015cfaf has its CatchHandler @ 0015d2b0 */
        _mmi_vlog(6,PTR_s_Theme_00197260,0x3fe,"upload  state %d progress %d",
                  *(undefined4 *)(local_10 + 200),*(undefined4 *)(local_10 + 0xcc));
      }
      else {
        Json::Value::Value(aVStack_100,100);
                    /* try { // try from 0015cfbc to 0015cfd3 has its CatchHandler @ 0015d2a0 */
        pVVar5 = (Value *)Json::Value::operator[]((char *)aVStack_450);
        Json::Value::operator=(pVVar5,aVStack_100);
        Json::Value::~Value(aVStack_100);
      }
                    /* try { // try from 0015cfe4 to 0015cfe7 has its CatchHandler @ 0015d2b0 */
      Json::Value::append(aVStack_248);
      Json::Value::~Value(aVStack_450);
      __gnu_cxx::
      __normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
      ::operator++((__normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
                    *)&local_420);
    }
                    /* try { // try from 0015d004 to 0015d007 has its CatchHandler @ 0015d36c */
    Json::Value::Value(aVStack_d8,aVStack_248);
                    /* try { // try from 0015d014 to 0015d02b has its CatchHandler @ 0015d2cc */
    pVVar5 = (Value *)Json::Value::operator[]((char *)aVStack_220);
    Json::Value::operator=(pVVar5,aVStack_d8);
    Json::Value::~Value(aVStack_d8);
                    /* try { // try from 0015d038 to 0015d03b has its CatchHandler @ 0015d36c */
    Json::StreamWriterBuilder::StreamWriterBuilder(aSStack_278);
                    /* try { // try from 0015d048 to 0015d04b has its CatchHandler @ 0015d35c */
    Json::Value::Value(aVStack_b0,"None");
    std::allocator<char>::allocator();
                    /* try { // try from 0015d064 to 0015d067 has its CatchHandler @ 0015d2ec */
    std::__cxx11::string::string(asStack_88,"commentStyle",aaStack_68);
                    /* try { // try from 0015d070 to 0015d087 has its CatchHandler @ 0015d2dc */
    pVVar5 = (Value *)Json::StreamWriterBuilder::operator[](aSStack_278,asStack_88);
    Json::Value::operator=(pVVar5,aVStack_b0);
    std::__cxx11::string::~string(asStack_88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
    Json::Value::~Value(aVStack_b0);
                    /* try { // try from 0015d0ac to 0015d0af has its CatchHandler @ 0015d35c */
    Json::Value::Value(aVStack_60,"");
    std::allocator<char>::allocator();
                    /* try { // try from 0015d0c8 to 0015d0cb has its CatchHandler @ 0015d314 */
    std::__cxx11::string::string(asStack_38,"indentation",aaStack_18);
                    /* try { // try from 0015d0d4 to 0015d0eb has its CatchHandler @ 0015d304 */
    pVVar5 = (Value *)Json::StreamWriterBuilder::operator[](aSStack_278,asStack_38);
    Json::Value::operator=(pVVar5,aVStack_60);
    std::__cxx11::string::~string(asStack_38);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    Json::Value::~Value(aVStack_60);
                    /* try { // try from 0015d108 to 0015d10b has its CatchHandler @ 0015d35c */
    pSVar6 = (StreamWriter *)Json::StreamWriterBuilder::newStreamWriter();
    std::unique_ptr<Json::StreamWriter,std::default_delete<Json::StreamWriter>>::
    unique_ptr<std::default_delete<Json::StreamWriter>,void>(auStack_280,pSVar6);
                    /* try { // try from 0015d120 to 0015d123 has its CatchHandler @ 0015d34c */
    std::__cxx11::ostringstream::ostringstream(aoStack_3f8,0x10);
    plVar7 = (long *)std::unique_ptr<Json::StreamWriter,std::default_delete<Json::StreamWriter>>::
                     operator->(auStack_280);
                    /* try { // try from 0015d150 to 0015d163 has its CatchHandler @ 0015d33c */
    (**(code **)(*plVar7 + 0x10))(plVar7,aVStack_220,aoStack_3f8);
    std::__cxx11::ostringstream::str();
    cVar3 = std::__cxx11::string::empty(asStack_418);
    if ((cVar3 == '\x01') ||
       (pcVar8 = (char *)std::__cxx11::string::back(asStack_418), *pcVar8 != '\n')) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      std::__cxx11::string::pop_back(asStack_418);
    }
    puVar1 = PTR_s_Theme_00197260;
    uVar9 = std::__cxx11::string::c_str(asStack_418);
                    /* try { // try from 0015d1e4 to 0015d1e7 has its CatchHandler @ 0015d32c */
    _mmi_vlog(6,puVar1,0x419,"backJsonMsg %s ",uVar9);
    std::__cxx11::string::string(in_x8,asStack_418);
    std::__cxx11::string::~string(asStack_418);
    std::__cxx11::ostringstream::~ostringstream(aoStack_3f8);
    std::unique_ptr<Json::StreamWriter,std::default_delete<Json::StreamWriter>>::~unique_ptr
              (auStack_280);
    Json::StreamWriterBuilder::~StreamWriterBuilder(aSStack_278);
    Json::Value::~Value(aVStack_248);
    Json::Value::~Value(aVStack_220);
  }
  return;
}

