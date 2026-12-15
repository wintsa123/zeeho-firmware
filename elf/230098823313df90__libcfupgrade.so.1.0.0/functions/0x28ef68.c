// 功能：功能未能确认；可见对 unique_lock、find 的调用。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::getDataByPidWithWaitTime
// address: 0x28ef68
// body: available
// range: 0x28ef68-0x28f2ff inclusive
// range: 0x28f354-0x28f36b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::getDataByPidWithWaitTime(unsigned int, unsigned int) */

void mmi::upgrade::UpgradeService::getDataByPidWithWaitTime(uint param_1,uint param_2)

{
  bool bVar1;
  char cVar2;
  long lVar3;
  vector *pvVar4;
  type *ptVar5;
  uint in_w2;
  vector<unsigned_char,std::allocator<unsigned_char>> *in_x8;
  ulong unaff_x20;
  ulong unaff_x22;
  uint local_b0;
  uint local_ac;
  ulong local_a8;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_a0 [24];
  undefined8 local_88;
  unique_lock<std::shared_mutex> auStack_80 [16];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_70 [24];
  undefined8 local_58;
  unique_lock<std::shared_mutex> auStack_50 [16];
  undefined8 local_40;
  unique_lock<std::mutex> auStack_38 [16];
  undefined8 local_28;
  undefined8 local_20;
  duration<long,std::ratio<1l,1000l>> adStack_18 [8];
  undefined8 local_10;
  char local_1;
  
  local_a8 = (ulong)param_1;
  local_b0 = in_w2;
  local_ac = param_2;
  std::unique_lock<std::mutex>::unique_lock(auStack_38,(mutex *)(local_a8 + 0x608));
                    /* try { // try from 0028efa8 to 0028f00f has its CatchHandler @ 0028f340 */
  local_40 = std::
             unordered_map<unsigned_int,bool,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,bool>>>
             ::find((unordered_map<unsigned_int,bool,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,bool>>>
                     *)(local_a8 + 0x50),&local_ac);
  local_28 = std::
             unordered_map<unsigned_int,bool,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,bool>>>
             ::end();
  bVar1 = std::__detail::operator!=
                    ((_Node_iterator_base *)&local_40,(_Node_iterator_base *)&local_28);
  if ((bVar1) &&
     (lVar3 = std::__detail::_Node_iterator<std::pair<unsigned_int_const,bool>,false,false>::
              operator->((_Node_iterator<std::pair<unsigned_int_const,bool>,false,false> *)&local_40
                        ), *(char *)(lVar3 + 4) != '\0')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (!bVar1) {
    local_1 = 0;
    if (local_b0 == 0) {
      FUN_00290644(local_a8 + 0x638,auStack_38,local_a8,
                   unaff_x20 & 0xffffffff00000000 | (ulong)local_ac);
      local_1 = '\x01';
    }
    else {
      lVar3 = local_a8 + 0x638;
      std::chrono::duration<long,std::ratio<1l,1000l>>::duration<unsigned_int,void>
                (adStack_18,&local_b0);
                    /* try { // try from 0028f17c to 0028f1d3 has its CatchHandler @ 0028f340 */
      local_1 = FUN_00290444(lVar3,auStack_38,adStack_18,local_a8,
                             unaff_x22 & 0xffffffff00000000 | (ulong)local_ac);
    }
    if (local_1 != '\0') {
      std::unique_lock<std::shared_mutex>::unique_lock
                (auStack_80,(shared_mutex *)(local_a8 + 0x668));
                    /* try { // try from 0028f1e0 to 0028f1e3 has its CatchHandler @ 0028f330 */
      local_88 = std::
                 unordered_map<unsigned_int,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
                 ::find((unordered_map<unsigned_int,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
                         *)(local_a8 + 0x18),&local_ac);
      local_10 = std::
                 unordered_map<unsigned_int,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
                 ::end();
      bVar1 = std::__detail::operator!=
                        ((_Node_iterator_base *)&local_88,(_Node_iterator_base *)&local_10);
      if (bVar1) {
        lVar3 = std::__detail::
                _Node_iterator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,false,false>
                ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,false,false>
                              *)&local_88);
        cVar2 = std::
                vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                ::empty((vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                         *)(lVar3 + 8));
        if (cVar2 == '\x01') goto LAB_0028f23c;
        bVar1 = true;
      }
      else {
LAB_0028f23c:
        bVar1 = false;
      }
      if (bVar1) {
        lVar3 = std::__detail::
                _Node_iterator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,false,false>
                ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,false,false>
                              *)&local_88);
        pvVar4 = (vector *)
                 std::
                 vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                 ::back((vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                         *)(lVar3 + 8));
        ptVar5 = std::move<std::vector<unsigned_char,std::allocator<unsigned_char>>&>(pvVar4);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_a0,ptVar5);
        lVar3 = std::__detail::
                _Node_iterator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,false,false>
                ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,false,false>
                              *)&local_88);
        std::
        vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
        ::pop_back((vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                    *)(lVar3 + 8));
        lVar3 = std::__detail::
                _Node_iterator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,false,false>
                ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,false,false>
                              *)&local_88);
        cVar2 = std::
                vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                ::empty((vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                         *)(lVar3 + 8));
        if (cVar2 != '\0') {
                    /* try { // try from 0028f2a0 to 0028f2b3 has its CatchHandler @ 0028f320 */
          std::
          unordered_map<unsigned_int,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
          ::erase((unordered_map<unsigned_int,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
                   *)(local_a8 + 0x18),local_88);
          std::
          unordered_map<unsigned_int,bool,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,bool>>>
          ::erase((uint *)(local_a8 + 0x50));
        }
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(in_x8,avStack_a0);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_a0);
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      std::unique_lock<std::shared_mutex>::~unique_lock(auStack_80);
      if (!bVar1) goto LAB_0028f2f4;
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(in_x8);
    goto LAB_0028f2f4;
  }
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_50,(shared_mutex *)(local_a8 + 0x668));
                    /* try { // try from 0028f01c to 0028f01f has its CatchHandler @ 0028f310 */
  local_58 = std::
             unordered_map<unsigned_int,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
             ::find((unordered_map<unsigned_int,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
                     *)(local_a8 + 0x18),&local_ac);
  local_20 = std::
             unordered_map<unsigned_int,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
             ::end();
  bVar1 = std::__detail::operator!=
                    ((_Node_iterator_base *)&local_58,(_Node_iterator_base *)&local_20);
  if (bVar1) {
    lVar3 = std::__detail::
            _Node_iterator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,false,false>
            ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,false,false>
                          *)&local_58);
    cVar2 = std::
            vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
            ::empty((vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                     *)(lVar3 + 8));
    if (cVar2 == '\x01') goto LAB_0028f078;
    bVar1 = true;
  }
  else {
LAB_0028f078:
    bVar1 = false;
  }
  if (bVar1) {
    lVar3 = std::__detail::
            _Node_iterator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,false,false>
            ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,false,false>
                          *)&local_58);
    pvVar4 = (vector *)
             std::
             vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
             ::back((vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                     *)(lVar3 + 8));
    ptVar5 = std::move<std::vector<unsigned_char,std::allocator<unsigned_char>>&>(pvVar4);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_70,ptVar5);
    lVar3 = std::__detail::
            _Node_iterator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,false,false>
            ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,false,false>
                          *)&local_58);
    std::
    vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::pop_back((vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                *)(lVar3 + 8));
    lVar3 = std::__detail::
            _Node_iterator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,false,false>
            ::operator->((_Node_iterator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>,false,false>
                          *)&local_58);
    cVar2 = std::
            vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
            ::empty((vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                     *)(lVar3 + 8));
    if (cVar2 != '\0') {
                    /* try { // try from 0028f0dc to 0028f0ef has its CatchHandler @ 0028f300 */
      std::
      unordered_map<unsigned_int,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
      ::erase((unordered_map<unsigned_int,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
               *)(local_a8 + 0x18),local_58);
      std::
      unordered_map<unsigned_int,bool,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,bool>>>
      ::erase((uint *)(local_a8 + 0x50));
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(in_x8,avStack_70);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_70);
  }
  else {
                    /* try { // try from 0028f118 to 0028f11b has its CatchHandler @ 0028f310 */
    std::
    unordered_map<unsigned_int,bool,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,bool>>>
    ::erase((uint *)(local_a8 + 0x50));
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(in_x8);
  }
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_50);
LAB_0028f2f4:
  std::unique_lock<std::mutex>::~unique_lock(auStack_38);
  return;
}

