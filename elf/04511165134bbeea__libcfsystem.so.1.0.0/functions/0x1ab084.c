// 功能：SystemManagerService：通知 VCDMSwVersionToMcu。
// rea decompile_all
// name: mmi::system::SystemManagerService::notifyVCDMSwVersionToMcu
// address: 0x1ab084
// body: available
// range: 0x1ab084-0x1ab1e3 inclusive
// range: 0x1ab218-0x1ab223 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManagerService::notifyVCDMSwVersionToMcu() */

void __thiscall
mmi::system::SystemManagerService::notifyVCDMSwVersionToMcu(SystemManagerService *this)

{
  int iVar1;
  char *__src;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  undefined8 *puVar2;
  long *plVar3;
  code *pcVar4;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_58 [16];
  undefined7 local_48;
  undefined4 uStack_41;
  string asStack_38 [32];
  ulong local_18;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  std::__cxx11::string::string(asStack_38);
                    /* try { // try from 001ab0bc to 001ab0f7 has its CatchHandler @ 001ab204 */
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x457,"notifyVCDMSwVersionToMcu");
  getVcdmSoftwareVersion(asStack_38);
  __src = (char *)std::__cxx11::string::c_str(asStack_38);
  strncpy((char *)&local_48,__src,10);
  local_18 = 0xb;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
            (&local_18);
  this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
            std::
            __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_58);
  puVar2 = (undefined8 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this_00);
  *puVar2 = CONCAT17((undefined1)uStack_41,local_48);
  *(undefined4 *)((long)puVar2 + 7) = uStack_41;
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(this + 0x40));
  pcVar4 = *(code **)(*plVar3 + 0x50);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_10,a_Stack_58);
                    /* try { // try from 001ab164 to 001ab167 has its CatchHandler @ 001ab1e4 */
  iVar1 = (*pcVar4)(plVar3,2,0x30000005,0,asStack_10,0);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_10)
  ;
  if (iVar1 == 0) {
    _mmi_vlog(6,PTR_s_SystemService_001f6028,0x45f,
              "Notify VCDM software version info to mcu successful");
  }
  else {
                    /* try { // try from 001ab1a4 to 001ab1cf has its CatchHandler @ 001ab1f4 */
    _mmi_vlog(3,PTR_s_SystemService_001f6028,0x45d,
              "Failed to notify VCDM software version info to mcu");
  }
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_58);
  std::__cxx11::string::~string(asStack_38);
  return;
}

