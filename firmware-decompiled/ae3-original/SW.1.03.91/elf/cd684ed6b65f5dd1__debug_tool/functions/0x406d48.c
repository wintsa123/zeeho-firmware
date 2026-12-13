// 功能：功能未能确认；可见对 lock_guard、mmi::settings::defaultSettingsManager 的调用。
// rea decompile_all
// name: executeFactoryReset
// address: 0x406d48
// body: available
// range: 0x406d48-0x4076c7 inclusive
// range: 0x407a90-0x407a9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 672607a0aa5a941d485a3cb73c1c98d72d240d4057baf49b543b04af5f87a83d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* executeFactoryReset() */

int executeFactoryReset(void)

{
  bool bVar1;
  ostream *poVar2;
  long *plVar3;
  CFFuture<mmi::mmi_error_t> *pCVar4;
  CFFuture<bool> *this;
  int iVar5;
  bool local_249;
  __shared_ptr a_Stack_248 [16];
  __shared_ptr a_Stack_238 [16];
  __shared_ptr a_Stack_228 [16];
  __shared_ptr a_Stack_218 [20];
  int local_204;
  vector<bool,std::allocator<bool>> avStack_200 [40];
  __shared_ptr a_Stack_1d8 [16];
  lock_guard<std::mutex> alStack_1c8 [15];
  allocator local_1b9;
  allocator<bool> aaStack_1b8 [8];
  undefined1 local_1b0 [16];
  undefined1 local_1a0 [16];
  undefined1 local_190 [16];
  undefined1 local_180 [2] [16];
  __shared_ptr_access<mmi::audio::IAudioManager,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_160 [16];
  undefined1 local_150 [16];
  undefined1 local_140 [2] [16];
  __shared_ptr_access<mmi::audio::IAudioEffectManager,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_120 [16];
  undefined1 local_110 [2] [16];
  undefined1 local_f0 [16];
  undefined1 local_e0 [16];
  undefined1 local_d0 [16];
  undefined1 local_c0 [2] [16];
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [3] [16];
  int local_24;
  int local_18;
  int local_14;
  int local_8;
  int local_4;
  
  std::lock_guard<std::mutex>::lock_guard(alStack_1c8,(mutex *)&DAT_0041d388);
                    /* try { // try from 00406d78 to 00406dcb has its CatchHandler @ 00407a7c */
  poVar2 = std::operator<<((ostream *)std::cout,"Starting factory reset operation...");
  std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
  poVar2 = std::operator<<((ostream *)std::cout,"======================================");
  std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
  mmi::settings::defaultSettingsManager();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_1d8);
  if (bVar1) {
    local_4 = 0;
    local_1b9 = (allocator)0x0;
    std::allocator<bool>::allocator();
                    /* try { // try from 00406e44 to 00406e47 has its CatchHandler @ 004076c8 */
    std::vector<bool,std::allocator<bool>>::vector((ulong)avStack_200,(bool *)0x5,&local_1b9);
    std::allocator<bool>::~allocator(aaStack_1b8);
                    /* try { // try from 00406e60 to 00406e7b has its CatchHandler @ 00407a5c */
    poVar2 = std::operator<<((ostream *)std::cout,"Operation 1: Restore factory settings...");
    std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::settings::ISettingsManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::settings::ISettingsManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)a_Stack_1d8);
                    /* try { // try from 00406ea4 to 00406ea7 has its CatchHandler @ 004076f4 */
    (**(code **)(*plVar3 + 0x68))(a_Stack_218,plVar3,5000);
    bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_218);
    if (bVar1) {
      pCVar4 = (CFFuture<mmi::mmi_error_t> *)
               std::
               __shared_ptr_access<mmi::utils::CFFuture<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFFuture<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_218);
                    /* try { // try from 00406ed4 to 0040702b has its CatchHandler @ 004076d8 */
      local_8 = mmi::utils::CFFuture<mmi::mmi_error_t>::get(pCVar4,(mmi_error_t *)&local_204);
      if (local_8 == 0) {
        if (local_204 == 0) {
          poVar2 = std::operator<<((ostream *)std::cout,"[OK] Restore factory settings succeeded");
          std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
          local_1b0 = std::vector<bool,std::allocator<bool>>::operator[](avStack_200,0);
          std::_Bit_reference::operator=((_Bit_reference *)local_1b0,true);
          local_4 = local_4 + 1;
        }
        else {
          poVar2 = std::operator<<((ostream *)std::cout,
                                   "[FAILED] Restore factory settings failed, error code: ");
          poVar2 = (ostream *)std::ostream::operator<<(poVar2,local_204);
          std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
          local_1a0 = std::vector<bool,std::allocator<bool>>::operator[](avStack_200,0);
          std::_Bit_reference::operator=((_Bit_reference *)local_1a0,false);
        }
      }
      else {
        poVar2 = std::operator<<((ostream *)std::cout,
                                 "[FAILED] Failed to get restore factory settings result, error: ");
        poVar2 = (ostream *)std::ostream::operator<<(poVar2,local_8);
        std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
        local_190 = std::vector<bool,std::allocator<bool>>::operator[](avStack_200,0);
        std::_Bit_reference::operator=((_Bit_reference *)local_190,false);
      }
    }
    else {
      poVar2 = std::operator<<((ostream *)std::cout,
                               "[FAILED] Restore factory settings operation returned null pointer");
      std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
      local_180[0] = std::vector<bool,std::allocator<bool>>::operator[](avStack_200,0);
      std::_Bit_reference::operator=((_Bit_reference *)local_180,false);
    }
    std::shared_ptr<mmi::utils::CFFuture<mmi::mmi_error_t>>::~shared_ptr
              ((shared_ptr<mmi::utils::CFFuture<mmi::mmi_error_t>> *)a_Stack_218);
                    /* try { // try from 00407060 to 0040707b has its CatchHandler @ 00407a5c */
    poVar2 = std::operator<<((ostream *)std::cout,"\nOperation 2: Set audio volume...");
    std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
                    /* try { // try from 00407084 to 00407087 has its CatchHandler @ 004077a4 */
    mmi::audio::defaultAudioManager();
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::audio::IAudioManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->(a_Stack_160);
                    /* try { // try from 004070ac to 004070af has its CatchHandler @ 00407790 */
    local_14 = (**(code **)(*plVar3 + 8))(plVar3,0,5);
    std::shared_ptr<mmi::audio::IAudioManager>::~shared_ptr
              ((shared_ptr<mmi::audio::IAudioManager> *)a_Stack_160);
    if (local_14 == 0) {
                    /* try { // try from 004070d8 to 00407153 has its CatchHandler @ 004077a4 */
      poVar2 = std::operator<<((ostream *)std::cout,"[OK] Volume set successfully");
      std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
      local_150 = std::vector<bool,std::allocator<bool>>::operator[](avStack_200,1);
      std::_Bit_reference::operator=((_Bit_reference *)local_150,true);
      local_4 = local_4 + 1;
    }
    else {
      poVar2 = std::operator<<((ostream *)std::cout,"[FAILED] Failed to set volume, error: ");
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,local_14);
      std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
      local_140[0] = std::vector<bool,std::allocator<bool>>::operator[](avStack_200,1);
      std::_Bit_reference::operator=((_Bit_reference *)local_140,false);
    }
                    /* try { // try from 00407180 to 0040719b has its CatchHandler @ 00407a5c */
    poVar2 = std::operator<<((ostream *)std::cout,"\nOperation 3: Enable audio effect...");
    std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
                    /* try { // try from 004071a4 to 004071a7 has its CatchHandler @ 00407818 */
    mmi::audio::defaultAudioEffectManager();
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::audio::IAudioEffectManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->(a_Stack_120);
                    /* try { // try from 004071c8 to 004071cb has its CatchHandler @ 00407804 */
    (**(code **)(*plVar3 + 0x30))(plVar3,1);
    std::shared_ptr<mmi::audio::IAudioEffectManager>::~shared_ptr
              ((shared_ptr<mmi::audio::IAudioEffectManager> *)a_Stack_120);
                    /* try { // try from 004071e4 to 004071ff has its CatchHandler @ 00407818 */
    poVar2 = std::operator<<((ostream *)std::cout,"[OK] Audio effect enabled");
    std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
    local_110[0] = std::vector<bool,std::allocator<bool>>::operator[](avStack_200,2);
    std::_Bit_reference::operator=((_Bit_reference *)local_110,true);
    local_4 = local_4 + 1;
                    /* try { // try from 00407238 to 00407253 has its CatchHandler @ 00407a5c */
    poVar2 = std::operator<<((ostream *)std::cout,"\nOperation 4: Set auto brightness...");
    std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::settings::ISettingsManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::settings::ISettingsManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)a_Stack_1d8);
                    /* try { // try from 00407280 to 00407283 has its CatchHandler @ 00407894 */
    (**(code **)(*plVar3 + 0x30))(a_Stack_228,plVar3,1,5000);
    bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_228);
    if (bVar1) {
      pCVar4 = (CFFuture<mmi::mmi_error_t> *)
               std::
               __shared_ptr_access<mmi::utils::CFFuture<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFFuture<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_228);
                    /* try { // try from 004072b0 to 00407407 has its CatchHandler @ 00407878 */
      local_18 = mmi::utils::CFFuture<mmi::mmi_error_t>::get(pCVar4,(mmi_error_t *)&local_204);
      if (local_18 == 0) {
        if (local_204 == 0) {
          poVar2 = std::operator<<((ostream *)std::cout,"[OK] Auto brightness set successfully");
          std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
          local_f0 = std::vector<bool,std::allocator<bool>>::operator[](avStack_200,3);
          std::_Bit_reference::operator=((_Bit_reference *)local_f0,true);
          local_4 = local_4 + 1;
        }
        else {
          poVar2 = std::operator<<((ostream *)std::cout,
                                   "[FAILED] Auto brightness setting failed, error code: ");
          poVar2 = (ostream *)std::ostream::operator<<(poVar2,local_204);
          std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
          local_e0 = std::vector<bool,std::allocator<bool>>::operator[](avStack_200,3);
          std::_Bit_reference::operator=((_Bit_reference *)local_e0,false);
        }
      }
      else {
        poVar2 = std::operator<<((ostream *)std::cout,
                                 "[FAILED] Failed to get auto brightness setting result, error: ");
        poVar2 = (ostream *)std::ostream::operator<<(poVar2,local_18);
        std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
        local_d0 = std::vector<bool,std::allocator<bool>>::operator[](avStack_200,3);
        std::_Bit_reference::operator=((_Bit_reference *)local_d0,false);
      }
    }
    else {
      poVar2 = std::operator<<((ostream *)std::cout,
                               "[FAILED] Auto brightness setting operation returned null pointer");
      std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
      local_c0[0] = std::vector<bool,std::allocator<bool>>::operator[](avStack_200,3);
      std::_Bit_reference::operator=((_Bit_reference *)local_c0,false);
    }
    std::shared_ptr<mmi::utils::CFFuture<mmi::mmi_error_t>>::~shared_ptr
              ((shared_ptr<mmi::utils::CFFuture<mmi::mmi_error_t>> *)a_Stack_228);
                    /* try { // try from 0040743c to 00407457 has its CatchHandler @ 00407a5c */
    poVar2 = std::operator<<((ostream *)std::cout,"\nOperation 5: Clear paired Bluetooth devices..."
                            );
    std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
                    /* try { // try from 00407460 to 00407463 has its CatchHandler @ 00407960 */
    mmi::bt::getClassicBtManagerInstance();
    bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_238);
    if (bVar1) {
      plVar3 = (long *)std::
                       __shared_ptr_access<mmi::bt::IClassicBtManager,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::bt::IClassicBtManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)a_Stack_238);
      (**(code **)(*plVar3 + 0x50))(a_Stack_248,plVar3);
      bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_248);
      if (bVar1) {
        local_249 = false;
        this = (CFFuture<bool> *)
               std::
               __shared_ptr_access<mmi::utils::CFFuture<bool>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFFuture<bool>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_248);
        local_24 = mmi::utils::CFFuture<bool>::get(this,&local_249);
        if (local_24 == 0) {
          if (local_249 == false) {
            poVar2 = std::operator<<((ostream *)std::cout,
                                     "[FAILED] Clear Bluetooth devices operation returned failure");
            std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
            local_70 = std::vector<bool,std::allocator<bool>>::operator[](avStack_200,4);
            std::_Bit_reference::operator=((_Bit_reference *)local_70,false);
          }
          else {
            poVar2 = std::operator<<((ostream *)std::cout,
                                     "[OK] Successfully cleared all paired Bluetooth devices");
            std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
            local_80 = std::vector<bool,std::allocator<bool>>::operator[](avStack_200,4);
            std::_Bit_reference::operator=((_Bit_reference *)local_80,true);
            local_4 = local_4 + 1;
          }
        }
        else {
          poVar2 = std::operator<<((ostream *)std::cout,
                                   "[FAILED] Failed to get Bluetooth clear result, error: ");
          poVar2 = (ostream *)std::ostream::operator<<(poVar2,local_24);
          std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
          local_60[0] = std::vector<bool,std::allocator<bool>>::operator[](avStack_200,4);
          std::_Bit_reference::operator=((_Bit_reference *)local_60,false);
        }
      }
      else {
                    /* try { // try from 00407520 to 00407673 has its CatchHandler @ 00407930 */
        poVar2 = std::operator<<((ostream *)std::cout,
                                 "[FAILED] Error: Clear Bluetooth devices operation returned null pointer"
                                );
        std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
        local_90 = std::vector<bool,std::allocator<bool>>::operator[](avStack_200,4);
        std::_Bit_reference::operator=((_Bit_reference *)local_90,false);
      }
      std::shared_ptr<mmi::utils::CFFuture<bool>>::~shared_ptr
                ((shared_ptr<mmi::utils::CFFuture<bool>> *)a_Stack_248);
    }
    else {
                    /* try { // try from 00407490 to 004074f3 has its CatchHandler @ 00407944 */
      poVar2 = std::operator<<((ostream *)std::cout,
                               "[FAILED] Error: Bluetooth manager instance is null");
      std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
      local_a0 = std::vector<bool,std::allocator<bool>>::operator[](avStack_200,4);
      std::_Bit_reference::operator=((_Bit_reference *)local_a0,false);
    }
    std::shared_ptr<mmi::bt::IClassicBtManager>::~shared_ptr
              ((shared_ptr<mmi::bt::IClassicBtManager> *)a_Stack_238);
    iVar5 = local_4;
    std::vector<bool,std::allocator<bool>>::~vector(avStack_200);
  }
  else {
                    /* try { // try from 00406df8 to 00406e13 has its CatchHandler @ 00407a6c */
    poVar2 = std::operator<<((ostream *)std::cout,
                             "[FAILED] Error: Failed to get settings manager instance");
    std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
    iVar5 = 0;
  }
  std::shared_ptr<mmi::settings::ISettingsManager>::~shared_ptr
            ((shared_ptr<mmi::settings::ISettingsManager> *)a_Stack_1d8);
  std::lock_guard<std::mutex>::~lock_guard(alStack_1c8);
  return iVar5;
}

