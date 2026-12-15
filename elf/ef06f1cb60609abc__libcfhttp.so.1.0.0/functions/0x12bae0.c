// 功能：功能未能确认；可见对 mmi::utils::HttpResponseBinary::HttpResponseBinary、curl_easy_init 的调用。
// rea decompile_all
// name: FUN_0012bae0
// address: 0x12bae0
// body: available
// range: 0x12bae0-0x12bdf7 inclusive
// range: 0x12be5c-0x12be6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8394853847512ed77b00a8636d558577dfefb6ea5b51c76ba683237f6e20f24d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012bae0(long param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  CFSharedState<mmi::utils::HttpResponseBinary> *pCVar5;
  type *ptVar6;
  undefined8 uVar7;
  string asStack_d8 [32];
  int local_b8;
  undefined4 local_b4;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_b0 [32];
  __shared_ptr a_Stack_90 [16];
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  __shared_ptr a_Stack_68 [16];
  string asStack_58 [32];
  string *local_38;
  string *local_30;
  pair *local_28;
  int local_1c;
  unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_18;
  long local_10;
  undefined8 local_8;
  
  mmi::utils::HttpResponseBinary::HttpResponseBinary((HttpResponseBinary *)&local_b8);
                    /* try { // try from 0012bafc to 0012bb3f has its CatchHandler @ 0012be48 */
  local_10 = curl_easy_init();
  if (local_10 == 0) {
    local_b8 = -1;
    local_b4 = 0;
    _mmi_vlog(3,PTR_s_HttpClientUtil_001559c8,0xc1,"Failed to initialize CURL easy handle");
    std::weak_ptr<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>>::lock();
    bVar4 = std::__shared_ptr::operator_cast_to_bool(a_Stack_68);
    if (bVar4) {
      pCVar5 = (CFSharedState<mmi::utils::HttpResponseBinary> *)
               std::
               __shared_ptr_access<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_68);
      ptVar6 = std::move<mmi::utils::HttpResponseBinary&>((HttpResponseBinary *)&local_b8);
                    /* try { // try from 0012bb80 to 0012bb83 has its CatchHandler @ 0012bdf8 */
      mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>::setValue
                (pCVar5,(HttpResponseBinary *)ptVar6);
    }
    std::shared_ptr<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>>::~shared_ptr
              ((shared_ptr<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>> *)a_Stack_68);
  }
  else {
    uVar7 = std::__cxx11::string::c_str((string *)(param_1 + 0x10));
                    /* try { // try from 0012bbac to 0012bbe7 has its CatchHandler @ 0012be48 */
    curl_easy_setopt(local_10,0x2712,uVar7);
    curl_easy_setopt(local_10,0x40,0);
    curl_easy_setopt(local_10,0x51,0);
    curl_easy_setopt(local_10,0x9b,*(undefined8 *)(param_1 + 0x68));
    local_8 = 0;
    local_18 = (unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)(param_1 + 0x30);
    local_70 = std::
               unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::begin(local_18);
    local_78 = std::
               unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::end();
    while (bVar4 = std::__detail::operator!=
                             ((_Node_iterator_base *)&local_70,(_Node_iterator_base *)&local_78),
          bVar4) {
      local_28 = (pair *)std::__detail::
                         _Node_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>,false,true>
                         ::operator*((_Node_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>,false,true>
                                      *)&local_70);
      local_30 = (string *)std::get<0ul,std::__cxx11::string_const,std::__cxx11::string>(local_28);
      local_38 = (string *)std::get<1ul,std::__cxx11::string_const,std::__cxx11::string>(local_28);
                    /* try { // try from 0012bc64 to 0012bc67 has its CatchHandler @ 0012be30 */
      std::operator+(local_30,": ");
                    /* try { // try from 0012bc78 to 0012bc7b has its CatchHandler @ 0012be08 */
      std::operator+(asStack_58,local_38);
      std::__cxx11::string::~string(asStack_58);
      uVar7 = std::__cxx11::string::c_str(asStack_d8);
                    /* try { // try from 0012bc94 to 0012bc97 has its CatchHandler @ 0012be1c */
      local_8 = curl_slist_append(local_8,uVar7);
      std::__cxx11::string::~string(asStack_d8);
      std::__detail::
      _Node_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>,false,true>::
      operator++((_Node_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>,false,true>
                  *)&local_70);
    }
                    /* try { // try from 0012bcbc to 0012bd97 has its CatchHandler @ 0012be48 */
    curl_easy_setopt(local_10,0x2727,local_8);
    curl_easy_setopt(local_10,0x4e2b,FUN_0012af6c);
    curl_easy_setopt(local_10,0x2711,avStack_b0);
    local_b8 = curl_easy_perform(local_10);
    local_1c = local_b8;
    if (local_b8 == 0) {
      local_80 = 0;
      curl_easy_getinfo(local_10,0x200002,&local_80);
      local_b4 = (undefined4)local_80;
    }
    else {
      local_b4 = 0;
    }
    curl_slist_free_all(local_8);
    curl_easy_cleanup(local_10);
    iVar3 = local_1c;
    uVar2 = local_b4;
    puVar1 = PTR_s_HttpClientUtil_001559c8;
    uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_b0);
    _mmi_vlog(6,puVar1,0xe1,"HttpClientUtil::getBinary code=%d response.httpCode=%d, bytes.size=%zu"
              ,iVar3,uVar2,uVar7);
    std::weak_ptr<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>>::lock();
    bVar4 = std::__shared_ptr::operator_cast_to_bool(a_Stack_90);
    if (bVar4) {
      pCVar5 = (CFSharedState<mmi::utils::HttpResponseBinary> *)
               std::
               __shared_ptr_access<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_90);
      ptVar6 = std::move<mmi::utils::HttpResponseBinary&>((HttpResponseBinary *)&local_b8);
                    /* try { // try from 0012bdd8 to 0012bddb has its CatchHandler @ 0012be38 */
      mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>::setValue
                (pCVar5,(HttpResponseBinary *)ptVar6);
    }
    std::shared_ptr<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>>::~shared_ptr
              ((shared_ptr<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>> *)a_Stack_90);
  }
  mmi::utils::HttpResponseBinary::~HttpResponseBinary((HttpResponseBinary *)&local_b8);
  return;
}

