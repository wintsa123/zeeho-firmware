// 功能：功能未能确认；记录 Setting 日志“Getting BMS and VCU MCU version info”。
// rea decompile_all
// name: mmi::settings::SettingsManagerService::getBmsAndVCUMCUVersion
// address: 0x1c7a84
// body: available
// range: 0x1c7a84-0x1c7c73 inclusive
// range: 0x1c7cb8-0x1c7cc3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0098e537e8eca082c113cb5d77475096a98a8f7d170b1f43801fd780cc723831
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::settings::SettingsManagerService::getBmsAndVCUMCUVersion() */

void __thiscall
mmi::settings::SettingsManagerService::getBmsAndVCUMCUVersion(SettingsManagerService *this)

{
  int iVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar2;
  undefined1 *puVar3;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_58 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_48 [16];
  undefined1 local_38;
  ulong local_30;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_28 [16];
  ulong local_18;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  _mmi_vlog(6,"Setting",0x3bb,"Getting BMS and VCU MCU version info");
  local_38 = 1;
  local_30 = 1;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
            (&local_30);
  pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_48);
  puVar3 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
  *puVar3 = local_38;
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_28,a_Stack_48);
                    /* try { // try from 001c7b20 to 001c7b23 has its CatchHandler @ 001c7c74 */
  iVar1 = mmi::utils::BaseService::setProperty(this + 8,2,0x3000f017,0,asStack_28,0);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_28)
  ;
  if (iVar1 == 0) {
    _mmi_vlog(6,"Setting",0x3c2,"sent Got BMS version info");
  }
  else {
                    /* try { // try from 001c7b60 to 001c7bab has its CatchHandler @ 001c7ca4 */
    _mmi_vlog(3,"Setting",0x3c0,"Failed to get bms version info");
  }
  local_38 = 3;
  local_18 = 1;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
            (&local_18);
  pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_58);
  puVar3 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
  *puVar3 = local_38;
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_10,a_Stack_58);
                    /* try { // try from 001c7bf4 to 001c7bf7 has its CatchHandler @ 001c7c84 */
  iVar1 = mmi::utils::BaseService::setProperty(this + 8,2,0x3000f017,0,asStack_10,0);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_10)
  ;
  if (iVar1 == 0) {
    _mmi_vlog(6,"Setting",0x3cb,"sent Got VCU MCU version info");
  }
  else {
                    /* try { // try from 001c7c34 to 001c7c5f has its CatchHandler @ 001c7c94 */
    _mmi_vlog(3,"Setting",0x3c9,"Failed to get vcu mcu version info");
  }
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_58);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_48);
  return;
}

