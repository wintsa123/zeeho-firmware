// 功能：功能未能确认；可见对 size、shared_lock 的调用。
// rea decompile_all
// name: FUN_00136a78
// address: 0x136a78
// body: available
// range: 0x136a78-0x136c93 inclusive
// range: 0x136cbc-0x136cc7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af18f717c44bd03807f18b4a78c4563f275f5d549e7b3ccc0f069bac477eca99
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00136a78(long *param_1,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  ulong uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 local_38;
  shared_lock<std::shared_mutex> asStack_30 [16];
  undefined2 local_20;
  uchar local_19;
  undefined8 local_18;
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_10 [16];
  
  poVar3 = std::operator<<((ostream *)&std::cout,"veriftPassword::refreshData: success");
  uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_2);
  poVar3 = (ostream *)std::ostream::operator<<(poVar3,uVar4);
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  _mmi_vlog(6,PTR_s_PasswordManager_001681b0,0xaa,"veriftPassword::refreshData: success");
  uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_2);
  if (uVar4 < 2) {
    _mmi_vlog(6,PTR_s_PasswordManager_001681b0,0xbb,"veriftPassword::refreshData: error");
  }
  else {
    pcVar5 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](param_2,0)
    ;
    local_20 = CONCAT11(local_20._1_1_,*pcVar5 != '\0');
    puVar6 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](param_2,1);
    local_20 = CONCAT11(*puVar6,(undefined1)local_20);
    _mmi_vlog(6,PTR_s_PasswordManager_001681b0,0xb1,
              "veriftPassword::refreshData: isSuccess %d  remainTimes %d",(undefined1)local_20,
              *puVar6);
    std::shared_lock<std::shared_mutex>::shared_lock(asStack_30,(shared_mutex *)(*param_1 + 0x28));
    local_19 = (uchar)param_1[1];
                    /* try { // try from 00136bbc to 00136c2b has its CatchHandler @ 00136c94 */
    local_38 = std::
               unordered_map<unsigned_char,std::shared_ptr<mmi::password::IVerifyCallback>,std::hash<unsigned_char>,std::equal_to<unsigned_char>,std::allocator<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>>>
               ::find((unordered_map<unsigned_char,std::shared_ptr<mmi::password::IVerifyCallback>,std::hash<unsigned_char>,std::equal_to<unsigned_char>,std::allocator<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>>>
                       *)(*param_1 + 0xa8),&local_19);
    local_18 = std::
               unordered_map<unsigned_char,std::shared_ptr<mmi::password::IVerifyCallback>,std::hash<unsigned_char>,std::equal_to<unsigned_char>,std::allocator<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>>>
               ::end();
    bVar1 = std::__detail::operator!=
                      ((_Node_iterator_base *)&local_38,(_Node_iterator_base *)&local_18);
    if (bVar1) {
      lVar7 = std::__detail::
              _Node_iterator<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>,false,false>
              ::operator->((_Node_iterator<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>,false,false>
                            *)&local_38);
      puVar8 = (undefined8 *)
               std::
               __shared_ptr_access<mmi::password::IVerifyCallback,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::password::IVerifyCallback,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)(lVar7 + 8));
      (**(code **)*puVar8)(puVar8,local_20);
      std::
      unordered_map<unsigned_char,std::shared_ptr<mmi::password::IVerifyCallback>,std::hash<unsigned_char>,std::equal_to<unsigned_char>,std::allocator<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>>>
      ::erase((unordered_map<unsigned_char,std::shared_ptr<mmi::password::IVerifyCallback>,std::hash<unsigned_char>,std::equal_to<unsigned_char>,std::allocator<std::pair<unsigned_char_const,std::shared_ptr<mmi::password::IVerifyCallback>>>>
               *)(*param_1 + 0xa8),local_38);
    }
    std::shared_lock<std::shared_mutex>::~shared_lock(asStack_30);
  }
  mmi::utils::defaultFutureHolder();
  iVar2 = std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->(a_Stack_10);
                    /* try { // try from 00136c84 to 00136c87 has its CatchHandler @ 00136ca8 */
  mmi::utils::FutureHolder::removeFuture(iVar2);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_10);
  return;
}

