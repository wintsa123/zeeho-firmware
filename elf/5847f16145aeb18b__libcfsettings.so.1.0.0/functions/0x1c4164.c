// 功能：SettingsManagerService：检查 AndNotifyChanges。
// rea decompile_all
// name: mmi::settings::SettingsManagerService::checkAndNotifyChanges
// address: 0x1c4164
// body: available
// range: 0x1c4164-0x1c447b inclusive
// range: 0x1c4520-0x1c452f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0098e537e8eca082c113cb5d77475096a98a8f7d170b1f43801fd780cc723831
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::settings::SettingsManagerService::checkAndNotifyChanges() */

void __thiscall
mmi::settings::SettingsManagerService::checkAndNotifyChanges(SettingsManagerService *this)

{
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar1;
  SettingsManagerService *pSVar2;
  int *piVar3;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_e8 [16];
  unique_lock<std::shared_mutex> auStack_d8 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_c8 [16];
  int local_b8;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_b0 [16];
  unique_lock<std::shared_mutex> auStack_a0 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_90 [16];
  unique_lock<std::shared_mutex> auStack_80 [23];
  SettingsManagerService local_69;
  int local_68;
  SettingsManagerService local_61;
  ulong local_60;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_58 [16];
  ulong local_48;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_40 [16];
  ulong local_30;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_28 [16];
  ulong local_18;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  local_61 = (SettingsManagerService)getScreenBrightnessFromHardware();
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_80,(shared_mutex *)(this + 0xb8));
  if (this[0xf0] != local_61) {
    this[0xf0] = local_61;
    local_60 = 1;
                    /* try { // try from 001c41c8 to 001c41cb has its CatchHandler @ 001c4494 */
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
              (&local_60);
    pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_90);
    pSVar2 = (SettingsManagerService *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
    *pSVar2 = local_61;
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_58,a_Stack_90);
                    /* try { // try from 001c4204 to 001c4207 has its CatchHandler @ 001c447c */
    mmi::utils::BaseService::notifyClients(this + 8,1,asStack_58);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_58);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_90);
  }
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_80);
  local_68 = getAmbientLightLuxFromHardware();
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_a0,(shared_mutex *)(this + 0xb8));
  if (*(int *)(this + 0xfc) != local_68) {
    *(int *)(this + 0xfc) = local_68;
    local_48 = 4;
                    /* try { // try from 001c4270 to 001c4273 has its CatchHandler @ 001c44e0 */
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
              (&local_48);
    pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_b0);
    piVar3 = (int *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
    *piVar3 = local_68;
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_40,a_Stack_b0);
                    /* try { // try from 001c42b0 to 001c42b3 has its CatchHandler @ 001c44a8 */
    mmi::utils::BaseService::notifyClients(this + 8,3,asStack_40);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_40);
    local_b8 = local_68;
    local_30 = 4;
                    /* try { // try from 001c42d8 to 001c42db has its CatchHandler @ 001c44d0 */
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
              (&local_30);
    pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_c8);
    piVar3 = (int *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
    *piVar3 = local_b8;
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_28,a_Stack_c8);
                    /* try { // try from 001c4328 to 001c432b has its CatchHandler @ 001c44b8 */
    mmi::utils::BaseService::setProperty(this + 8,2,0x3000f112,0,asStack_28,0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_28);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_c8);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_b0);
  }
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_a0);
  local_69 = (SettingsManagerService)getAutoBrightnessEnabledFromHardware();
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_d8,(shared_mutex *)(this + 0xb8));
  if (this[0x100] != local_69) {
    this[0x100] = local_69;
    local_18 = 1;
                    /* try { // try from 001c43a0 to 001c43a3 has its CatchHandler @ 001c450c */
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
              (&local_18);
    pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_e8);
    pSVar2 = (SettingsManagerService *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
    *pSVar2 = local_69;
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_10,a_Stack_e8);
                    /* try { // try from 001c43dc to 001c43df has its CatchHandler @ 001c44f4 */
    mmi::utils::BaseService::notifyClients(this + 8,4,asStack_10);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_10);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_e8);
  }
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_d8);
  if (*(int *)(this + 0x120) < 3) {
    *(int *)(this + 0x11c) = *(int *)(this + 0x11c) + 1;
    if (*(int *)(this + 0x11c) % 10 == 0) {
      getBmsAndVCUMCUVersion(this);
      *(int *)(this + 0x120) = *(int *)(this + 0x120) + 1;
    }
  }
  return;
}

