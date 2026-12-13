// 功能：SettingsManagerService：设置 InstrumentUnitToHardware。
// rea decompile_all
// name: mmi::settings::SettingsManagerService::setInstrumentUnitToHardware
// address: 0x1c4b44
// body: available
// range: 0x1c4b44-0x1c4dcb inclusive
// range: 0x1c4e08-0x1c4e13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0098e537e8eca082c113cb5d77475096a98a8f7d170b1f43801fd780cc723831
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::settings::SettingsManagerService::setInstrumentUnitToHardware(mmi::settings::InstrumentUnitSetting
   const&) */

undefined8 __thiscall
mmi::settings::SettingsManagerService::setInstrumentUnitToHardware
          (SettingsManagerService *this,InstrumentUnitSetting *param_1)

{
  int iVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar2;
  byte *pbVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  unique_lock<std::shared_mutex> auStack_68 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_58 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_48 [16];
  byte local_38;
  ulong local_30;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_28 [16];
  ulong local_18;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  _mmi_vlog(6,"Setting",0x11a,"isMetric:%d,isCelsius:%d,tirePressure:%d",*param_1,param_1[1],
            *(undefined4 *)(param_1 + 4));
  if (*param_1 == '\0') {
    local_38 = local_38 | 1;
  }
  else {
    local_38 = local_38 & 0xfe;
  }
  if (param_1[1] == '\0') {
    local_38 = local_38 | 2;
  }
  else {
    local_38 = local_38 & 0xfd;
  }
  if (*(int *)(param_1 + 4) == 0) {
    local_38 = local_38 & 0xf0 | local_38 & 3 | 8;
  }
  else if (*(int *)(param_1 + 4) == 1) {
    local_38 = local_38 & 0xf0 | local_38 & 3 | 4;
  }
  else if (*(int *)(param_1 + 4) == 2) {
    local_38 = local_38 | 0xc;
  }
  else {
    local_38 = local_38 & 0xf0 | local_38 & 3 | 8;
  }
  local_30 = 1;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
            (&local_30);
  pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_48);
  pbVar3 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
  *pbVar3 = local_38;
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_28,a_Stack_48);
                    /* try { // try from 001c4cd8 to 001c4cdb has its CatchHandler @ 001c4dcc */
  iVar1 = mmi::utils::BaseService::setProperty(this + 8,2,0x40007009,0,asStack_28,0);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_28)
  ;
  if (iVar1 == 0) {
                    /* try { // try from 001c4d18 to 001c4d5b has its CatchHandler @ 001c4df4 */
    _mmi_vlog(6,"Setting",0x136,"Set instrument unit to hardware successfully");
    std::unique_lock<std::shared_mutex>::unique_lock(auStack_68,(shared_mutex *)(this + 0xb8));
    *(undefined8 *)(this + 0xf4) = *(undefined8 *)param_1;
    std::unique_lock<std::shared_mutex>::~unique_lock(auStack_68);
    local_18 = 8;
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
              (&local_18);
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_58);
    puVar4 = (undefined8 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
    *puVar4 = *(undefined8 *)param_1;
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_10,a_Stack_58);
                    /* try { // try from 001c4d9c to 001c4d9f has its CatchHandler @ 001c4ddc */
    mmi::utils::BaseService::notifyClients(this + 8,2,asStack_10);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_10);
    uVar5 = 0;
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_58);
  }
  else {
    uVar5 = 0xfffffffb;
  }
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_48);
  return uVar5;
}

