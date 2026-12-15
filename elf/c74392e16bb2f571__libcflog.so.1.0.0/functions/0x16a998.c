// 功能：LogService：发送 LogUploadResultTo4G。
// rea decompile_all
// name: mmi::log::LogService::sendLogUploadResultTo4G
// address: 0x16a998
// body: available
// range: 0x16a998-0x16aa6f inclusive
// range: 0x16aa94-0x16aa9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::LogService::sendLogUploadResultTo4G(unsigned int) */

void __thiscall mmi::log::LogService::sendLogUploadResultTo4G(LogService *this,uint param_1)

{
  int iVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  undefined4 *puVar2;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_30 [16];
  undefined4 local_20;
  undefined1 uStack_1c;
  ulong local_18;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  local_20 = 0;
  uStack_1c = 0;
  local_18 = 5;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
            (&local_18);
  this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
            std::
            __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_30);
  puVar2 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this_00);
  *puVar2 = local_20;
  *(uint *)((long)puVar2 + 1) = CONCAT13(uStack_1c,local_20._1_3_);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_10,a_Stack_30);
                    /* try { // try from 0016aa1c to 0016aa1f has its CatchHandler @ 0016aa70 */
  iVar1 = mmi::utils::BaseService::setProperty(this,3,param_1,0,asStack_10,0);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_10)
  ;
  if (iVar1 != 0) {
                    /* try { // try from 0016aa60 to 0016aa63 has its CatchHandler @ 0016aa80 */
    _mmi_vlog(3,"log_service",0x119,"Failed to send pid=0x%x message.",param_1);
  }
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_30);
  return;
}

