// 功能：SettingsManagerService：设置 DepartureShutdownSetting。
// rea decompile_all
// name: mmi::settings::SettingsManagerService::setDepartureShutdownSetting
// address: 0x1c7f48
// body: available
// range: 0x1c7f48-0x1c8143 inclusive
// range: 0x1c8190-0x1c819b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0098e537e8eca082c113cb5d77475096a98a8f7d170b1f43801fd780cc723831
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::settings::SettingsManagerService::setDepartureShutdownSetting(mmi::settings::DepartureShutdownSetting
   const&) */

undefined8 __thiscall
mmi::settings::SettingsManagerService::setDepartureShutdownSetting
          (SettingsManagerService *this,DepartureShutdownSetting *param_1)

{
  int iVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar2;
  undefined2 *puVar3;
  undefined8 uVar4;
  unique_lock<std::shared_mutex> auStack_88 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_78 [16];
  undefined2 local_68;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_60 [16];
  undefined2 local_50;
  shared_lock<std::shared_mutex> asStack_48 [16];
  ulong local_38;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_30 [16];
  ulong local_20;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [23];
  SettingsManagerService local_1;
  
  _mmi_vlog(6,"Setting",0x3f6,"Setting departure shutdown: enabled=%d",*param_1);
  std::shared_lock<std::shared_mutex>::shared_lock(asStack_48,(shared_mutex *)(this + 0xb8));
  local_1 = this[0x103];
                    /* try { // try from 001c7fb0 to 001c7ff3 has its CatchHandler @ 001c817c */
  std::shared_lock<std::shared_mutex>::unlock(asStack_48);
  local_50 = CONCAT11(local_1,*param_1 != (DepartureShutdownSetting)0x0);
  local_38 = 2;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
            (&local_38);
  pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_60);
  puVar3 = (undefined2 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
  *puVar3 = local_50;
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_30,a_Stack_60);
                    /* try { // try from 001c803c to 001c803f has its CatchHandler @ 001c8144 */
  iVar1 = mmi::utils::BaseService::setProperty(this + 8,2,0x3000f107,0,asStack_30,0);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_30)
  ;
  if (iVar1 == 0) {
                    /* try { // try from 001c807c to 001c80d3 has its CatchHandler @ 001c816c */
    _mmi_vlog(6,"Setting",0x406,"Set departure shutdown setting to hardware successfully");
    std::unique_lock<std::shared_mutex>::unique_lock(auStack_88,(shared_mutex *)(this + 0xb8));
    this[0x102] = *(SettingsManagerService *)param_1;
    std::unique_lock<std::shared_mutex>::~unique_lock(auStack_88);
    local_68 = CONCAT11(local_1,*param_1);
    local_20 = 2;
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
              (&local_20);
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_78);
    puVar3 = (undefined2 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
    *puVar3 = local_68;
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_18,a_Stack_78);
                    /* try { // try from 001c810c to 001c810f has its CatchHandler @ 001c8154 */
    mmi::utils::BaseService::notifyClients(this + 8,6,asStack_18);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_18);
    uVar4 = 0;
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_78);
  }
  else {
    uVar4 = 0xfffffffb;
  }
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_60);
  std::shared_lock<std::shared_mutex>::~shared_lock(asStack_48);
  return uVar4;
}

