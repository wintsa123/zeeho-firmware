// 功能：功能未能确认；可见对 shared_ptr、mmi::utils::BaseService::notifyClients 的调用。
// rea decompile_all
// name: FUN_0042d53c
// address: 0x42d53c
// body: available
// range: 0x42d53c-0x42d5f7 inclusive
// range: 0x42d61c-0x42d627 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042d53c(undefined8 *param_1,char param_2)

{
  undefined8 uVar1;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_30 [16];
  undefined4 local_20;
  undefined4 local_1c;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [20];
  undefined4 local_4;
  
  if (param_2 == '\0') {
    local_4 = 2;
  }
  else {
    local_4 = 1;
  }
  local_20 = 1;
  local_1c = 1;
  FUN_00447e14(asStack_30,&local_20,&local_1c);
                    /* try { // try from 0042d5b4 to 0042d5b7 has its CatchHandler @ 0042d608 */
  _mmi_vlog(6,"BtManagerService",0x3e,"notifyCmd==> %d",local_4);
  uVar1 = *param_1;
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_18,asStack_30);
                    /* try { // try from 0042d5e0 to 0042d5e3 has its CatchHandler @ 0042d5f8 */
  mmi::utils::BaseService::notifyClients(uVar1,local_4,asStack_18);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_18)
  ;
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_30)
  ;
  return;
}

