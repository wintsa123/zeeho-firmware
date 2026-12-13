// 功能：功能未能确认；可见对 data、shared_ptr 的调用。
// rea decompile_all
// name: mmi::ate::AteManagerService::requestKeyTuMcu
// address: 0x168730
// body: available
// range: 0x168730-0x168803 inclusive
// range: 0x168828-0x168833 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 510b0926db0e2067c4cc7ed2563f874097ba53f52d1f58efbbd5f97b551a28b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::ate::AteManagerService::requestKeyTuMcu() */

void __thiscall mmi::ate::AteManagerService::requestKeyTuMcu(AteManagerService *this)

{
  undefined4 uVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  undefined4 *puVar2;
  long *plVar3;
  code *pcVar4;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_28 [16];
  ulong local_18;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  local_18 = 4;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
            (&local_18);
  uVar1 = *(undefined4 *)(this + 0xb9);
  this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
            std::
            __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_28);
  puVar2 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this_00);
  *puVar2 = uVar1;
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(this + 0x58));
  pcVar4 = *(code **)(*plVar3 + 0x50);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_10,a_Stack_28);
                    /* try { // try from 001687c8 to 001687cb has its CatchHandler @ 00168804 */
  (*pcVar4)(plVar3,2,0x3000f02b,0,asStack_10,0);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_10)
  ;
                    /* try { // try from 001687f4 to 001687f7 has its CatchHandler @ 00168814 */
  _mmi_vlog(6,PTR_s_AteManagerService_001b2d48,0x17b,"setProperty res success");
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_28);
  return;
}

