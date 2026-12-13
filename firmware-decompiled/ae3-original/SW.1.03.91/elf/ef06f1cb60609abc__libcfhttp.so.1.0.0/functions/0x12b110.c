// 功能：功能未能确认；可见对 mmi::utils::HttpResponseBinary::HttpResponseBinary、curl_easy_init 的调用。
// rea decompile_all
// name: FUN_0012b110
// address: 0x12b110
// body: available
// range: 0x12b110-0x12b38b inclusive
// range: 0x12b3c0-0x12b3cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8394853847512ed77b00a8636d558577dfefb6ea5b51c76ba683237f6e20f24d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012b110(long param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  CFSharedState<mmi::utils::HttpResponseBinary> *pCVar5;
  type *ptVar6;
  undefined8 uVar7;
  int local_68;
  undefined4 local_64;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_60 [24];
  undefined8 local_48;
  __shared_ptr a_Stack_40 [16];
  undefined8 local_30;
  __shared_ptr a_Stack_28 [16];
  undefined8 local_18;
  int local_c;
  long local_8;
  
  mmi::utils::HttpResponseBinary::HttpResponseBinary((HttpResponseBinary *)&local_68);
                    /* try { // try from 0012b12c to 0012b16f has its CatchHandler @ 0012b3ac */
  local_8 = curl_easy_init();
  if (local_8 == 0) {
    local_68 = -1;
    local_64 = 0;
    _mmi_vlog(3,PTR_s_HttpClientUtil_001559c8,0x55,"Failed to initialize CURL easy handle");
    std::weak_ptr<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>>::lock();
    bVar4 = std::__shared_ptr::operator_cast_to_bool(a_Stack_28);
    if (bVar4) {
      pCVar5 = (CFSharedState<mmi::utils::HttpResponseBinary> *)
               std::
               __shared_ptr_access<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_28);
      ptVar6 = std::move<mmi::utils::HttpResponseBinary&>((HttpResponseBinary *)&local_68);
                    /* try { // try from 0012b1b0 to 0012b1b3 has its CatchHandler @ 0012b38c */
      mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>::setValue
                (pCVar5,(HttpResponseBinary *)ptVar6);
    }
    std::shared_ptr<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>>::~shared_ptr
              ((shared_ptr<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>> *)a_Stack_28);
  }
  else {
    uVar7 = std::__cxx11::string::c_str((string *)(param_1 + 0x10));
                    /* try { // try from 0012b1dc to 0012b32b has its CatchHandler @ 0012b3ac */
    curl_easy_setopt(local_8,0x2712,uVar7);
    curl_easy_setopt(local_8,0x34,1);
    curl_easy_setopt(local_8,0x44,10);
    curl_easy_setopt(local_8,0x40,0);
    curl_easy_setopt(local_8,0x51,0);
    curl_easy_setopt(local_8,0x9b,*(undefined8 *)(param_1 + 0x30));
    curl_easy_setopt(local_8,0x4e2b,FUN_0012af6c);
    curl_easy_setopt(local_8,0x2711,avStack_60);
    local_68 = curl_easy_perform(local_8);
    local_c = local_68;
    if (local_68 == 0) {
      local_30 = 0;
      curl_easy_getinfo(local_8,0x200002,&local_30);
      local_64 = (undefined4)local_30;
    }
    else {
      local_64 = 0;
    }
    local_18 = 0;
    curl_easy_getinfo(local_8,0x600007,&local_18);
    local_48 = local_18;
    curl_easy_cleanup(local_8);
    iVar3 = local_c;
    uVar2 = local_64;
    puVar1 = PTR_s_HttpClientUtil_001559c8;
    uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_60);
    _mmi_vlog(6,puVar1,0x74,"getBinary code=%d response.httpCode=%d, bytes.size=%zu",iVar3,uVar2,
              uVar7);
    std::weak_ptr<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>>::lock();
    bVar4 = std::__shared_ptr::operator_cast_to_bool(a_Stack_40);
    if (bVar4) {
      pCVar5 = (CFSharedState<mmi::utils::HttpResponseBinary> *)
               std::
               __shared_ptr_access<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_40);
      ptVar6 = std::move<mmi::utils::HttpResponseBinary&>((HttpResponseBinary *)&local_68);
                    /* try { // try from 0012b36c to 0012b36f has its CatchHandler @ 0012b39c */
      mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>::setValue
                (pCVar5,(HttpResponseBinary *)ptVar6);
    }
    std::shared_ptr<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>>::~shared_ptr
              ((shared_ptr<mmi::utils::CFSharedState<mmi::utils::HttpResponseBinary>> *)a_Stack_40);
  }
  mmi::utils::HttpResponseBinary::~HttpResponseBinary((HttpResponseBinary *)&local_68);
  return;
}

