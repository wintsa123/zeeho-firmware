// 功能：功能未能确认；可见对 lock_guard、unique_lock 的调用。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::getLatestDataByPid
// address: 0x28e9f0
// body: available
// range: 0x28e9f0-0x28eb3f inclusive
// range: 0x28eb74-0x28eb83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::getLatestDataByPid(unsigned int) */

void mmi::upgrade::UpgradeService::getLatestDataByPid(uint param_1)

{
  bool bVar1;
  char cVar2;
  long lVar3;
  vector *pvVar4;
  type *ptVar5;
  vector<unsigned_char,std::allocator<unsigned_char>> *in_x8;
  uint local_4c;
  ulong local_48;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_40 [24];
  undefined8 local_28;
  unique_lock<std::shared_mutex> auStack_20 [16];
  lock_guard<std::mutex> alStack_10 [8];
  undefined8 local_8;
  
  local_48 = (ulong)param_1;
  std::lock_guard<std::mutex>::lock_guard(alStack_10,(mutex *)(local_48 + 0x608));
                    /* try { // try from 0028ea24 to 0028ea27 has its CatchHandler @ 0028eb60 */
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_20,(shared_mutex *)(local_48 + 0x668));
                    /* try { // try from 0028ea34 to 0028ea37 has its CatchHandler @ 0028eb50 */
  local_28 = std::
             unordered_map<unsigned_int,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
             ::find((unordered_map<unsigned_int,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
                     *)(local_48 + 0x18),&local_4c);
  local_8 = std::
            unordered_map<unsigned_int,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
            ::end();
  bVar1 = std::__detail::operator!=
                    ((_Node_iterator_base *)&local_28,(_Node_iterator_base *)&local_8);
  if (bVar1) {
    lVar3 = std::__detail::
            _Node_iterator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,false,false>
            ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,false,false>
                          *)&local_28);
    cVar2 = std::
            vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
            ::empty((vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                     *)(lVar3 + 8));
    if (cVar2 != '\x01') {
      bVar1 = true;
      goto LAB_0028ea94;
    }
  }
  bVar1 = false;
LAB_0028ea94:
  if (bVar1) {
    lVar3 = std::__detail::
            _Node_iterator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,false,false>
            ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,false,false>
                          *)&local_28);
    pvVar4 = (vector *)
             std::
             vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
             ::back((vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                     *)(lVar3 + 8));
    ptVar5 = std::move<std::vector<unsigned_char,std::allocator<unsigned_char>>&>(pvVar4);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_40,ptVar5);
    lVar3 = std::__detail::
            _Node_iterator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,false,false>
            ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,false,false>
                          *)&local_28);
    std::
    vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::pop_back((vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                *)(lVar3 + 8));
    lVar3 = std::__detail::
            _Node_iterator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,false,false>
            ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,false,false>
                          *)&local_28);
    cVar2 = std::
            vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
            ::empty((vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                     *)(lVar3 + 8));
    if (cVar2 != '\0') {
                    /* try { // try from 0028eaf4 to 0028eb07 has its CatchHandler @ 0028eb40 */
      std::
      unordered_map<unsigned_int,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
      ::erase((unordered_map<unsigned_int,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
               *)(local_48 + 0x18),local_28);
      std::
      unordered_map<unsigned_int,bool,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,bool>>>
      ::erase((uint *)(local_48 + 0x50));
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(in_x8,avStack_40);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_40);
  }
  else {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(in_x8);
  }
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_20);
  std::lock_guard<std::mutex>::~lock_guard(alStack_10);
  return;
}

