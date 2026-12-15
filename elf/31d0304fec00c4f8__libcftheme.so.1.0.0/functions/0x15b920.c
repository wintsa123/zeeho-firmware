// 功能：ThemeManagerService：发送 ThemeFeedback。
// rea decompile_all
// name: mmi::theme::ThemeManagerService::sendThemeFeedback
// address: 0x15b920
// body: available
// range: 0x15b920-0x15badf inclusive
// range: 0x15bb28-0x15bb33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::theme::ThemeManagerService::sendThemeFeedback(unsigned int, int) */

int __thiscall
mmi::theme::ThemeManagerService::sendThemeFeedback
          (ThemeManagerService *this,uint param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_50 [16];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_40 [24];
  undefined4 local_28;
  undefined1 uStack_24;
  allocator aaStack_20 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [20];
  int local_4;
  
  if (param_2 == 1) {
    local_28 = 0;
    uStack_24 = 0;
  }
  else if (param_2 == 2) {
    local_28 = 0xfffffd01;
    uStack_24 = 0xff;
  }
  else {
    local_28 = 0xfffffc01;
    uStack_24 = 0xff;
  }
  std::allocator<unsigned_char>::allocator();
                    /* try { // try from 0015b998 to 0015b99b has its CatchHandler @ 0015bae0 */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_40,5,aaStack_20);
  std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_20);
  puVar1 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_40);
  *puVar1 = local_28;
  *(uint *)((long)puVar1 + 1) = CONCAT13(uStack_24,local_28._1_3_);
                    /* try { // try from 0015b9fc to 0015ba0f has its CatchHandler @ 0015bb14 */
  _mmi_vlog(6,PTR_s_Theme_00197260,0x330,
            "mmicp_result_t struct: result=%d, err_code=%d, struct_size=%zu bytes",
            (undefined1)local_28,CONCAT13(uStack_24,local_28._1_3_),5);
  std::
  make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>&>
            ((vector *)avStack_40);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_18,asStack_50);
                    /* try { // try from 0015ba40 to 0015ba43 has its CatchHandler @ 0015baf4 */
  local_4 = mmi::utils::BaseService::setProperty(this + 8,3,param_1,0,asStack_18,0);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_18)
  ;
  if (local_4 == 0) {
    _mmi_vlog(6,PTR_s_Theme_00197260,0x339,
              "Theme feedback sent successfully: pid=0x%x, result=%d, err_code=%d",param_1,param_2,
              CONCAT13(uStack_24,local_28._1_3_));
    iVar2 = 0;
  }
  else {
                    /* try { // try from 0015ba84 to 0015bac3 has its CatchHandler @ 0015bb04 */
    _mmi_vlog(3,PTR_s_Theme_00197260,0x335,"Failed to send Theme feedback to CP: pid=0x%x, ret=%d",
              param_1,local_4);
    iVar2 = local_4;
  }
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_50)
  ;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_40);
  return iVar2;
}

