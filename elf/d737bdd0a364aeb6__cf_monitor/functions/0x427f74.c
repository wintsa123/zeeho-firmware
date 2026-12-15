// 功能：功能未能确认；记录 cf_monitor 日志“Success to send exception info message.”。
// rea decompile_all
// name: FUN_00427f74
// address: 0x427f74
// body: available
// range: 0x427f74-0x428433 inclusive
// range: 0x4284e0-0x4284f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 47c57bcdf36697ad05a572b9c87eb16a52f1653c90d7e13e12c3fc9dd885fc1b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00427f74(undefined8 *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  vector<unsigned_char,std::allocator<unsigned_char>> *this;
  void *__dest;
  long *plVar5;
  char *pcVar6;
  code *pcVar7;
  string asStack_1c8 [32];
  undefined1 local_1a8;
  undefined1 auStack_1a7 [32];
  undefined1 auStack_187 [32];
  undefined1 auStack_167 [128];
  undefined8 local_e7;
  __shared_ptr_access<mmi::utils::CFFuture<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_d8 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_c8 [16];
  unique_lock<std::mutex> auStack_b8 [16];
  ulong local_a8;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_a0 [16];
  string asStack_90 [32];
  allocator aaStack_70 [8];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_68 [16];
  shared_ptr<mmi::utils::CFFuture<mmi::mmi_error_t>> asStack_58 [16];
  function<void(mmi::mmi_error_t_const&)> afStack_48 [32];
  function<void(mmi::mmi_error_t)> afStack_28 [36];
  undefined4 local_4;
  
  do {
    bVar1 = std::atomic::operator_cast_to_bool((atomic *)(param_1 + 0x1e));
    if (!bVar1) {
      return;
    }
    FUN_00420ac4(asStack_1c8);
                    /* try { // try from 00427fb8 to 00427fbb has its CatchHandler @ 004284cc */
    std::unique_lock<std::mutex>::unique_lock(auStack_b8,(mutex *)(param_1 + 0x11));
                    /* try { // try from 00427fcc to 0042807f has its CatchHandler @ 004284bc */
    FUN_004284f8(param_1 + 0x17,auStack_b8,param_1);
    bVar1 = std::atomic::operator_cast_to_bool((atomic *)(param_1 + 0x1e));
    if ((bVar1) || (cVar2 = FUN_00429608(param_1 + 7), cVar2 == '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      bVar1 = false;
    }
    else {
      cVar2 = FUN_00429608(param_1 + 7);
      if (cVar2 != '\x01') {
        uVar4 = FUN_00429628(param_1 + 7);
        FUN_00429024(asStack_1c8,uVar4);
        FUN_00429644(param_1 + 7);
      }
      local_a8 = 0xc9;
      std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
                (&local_a8);
      this = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_c8);
      __dest = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this);
      memcpy(__dest,&local_1a8,0xc9);
                    /* try { // try from 004280c8 to 004281df has its CatchHandler @ 004284ac */
      _mmi_vlog(6,"cf_monitor",0x52,"cfcp_exce_info: {");
      _mmi_vlog(6,"cf_monitor",0x53," sw_unit: %d",local_1a8);
      _mmi_vlog(6,"cf_monitor",0x54," moudle_name: %s",auStack_1a7);
      _mmi_vlog(6,"cf_monitor",0x55," exce_desc: %s",auStack_187);
      _mmi_vlog(6,"cf_monitor",0x56," extra_data: %s",auStack_167);
      _mmi_vlog(6,"cf_monitor",0x57," timestamp: %lld",local_e7);
      _mmi_vlog(6,"cf_monitor",0x58,&DAT_00432b28);
      uVar4 = *param_1;
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_a0,a_Stack_c8);
                    /* try { // try from 00428218 to 0042821b has its CatchHandler @ 00428434 */
      iVar3 = mmi::utils::BaseService::setProperty(uVar4,3,0x6000001c,0,asStack_a0,0);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_a0);
      if (iVar3 == 0) {
        _mmi_vlog(6,"cf_monitor",0x5d,"Success to send exception info message.");
      }
      else {
                    /* try { // try from 00428258 to 004282d3 has its CatchHandler @ 004284ac */
        _mmi_vlog(6,"cf_monitor",0x5b,"Failed to send exception info message.");
      }
      cVar2 = FUN_00429710(param_1 + 1,0);
      if (cVar2 != '\0') {
        uVar4 = std::__cxx11::string::c_str(asStack_1c8);
        _mmi_vlog(6,"cf_monitor",99,"Log upload start %s.",uVar4);
        plVar5 = (long *)FUN_00429734(param_1 + 1);
        pcVar7 = *(code **)(*plVar5 + 8);
        pcVar6 = (char *)std::__cxx11::string::c_str(asStack_1c8);
        std::allocator<char>::allocator();
                    /* try { // try from 00428314 to 00428317 has its CatchHandler @ 00428454 */
        std::__cxx11::string::string(asStack_90,pcVar6,aaStack_70);
                    /* try { // try from 0042832c to 0042832f has its CatchHandler @ 00428444 */
        (*pcVar7)(a_Stack_d8,plVar5,asStack_90);
        std::__cxx11::string::~string(asStack_90);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
                    /* try { // try from 00428348 to 0042834b has its CatchHandler @ 0042849c */
        mmi::utils::defaultFutureHolder();
        uVar4 = std::
                __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_68);
        FUN_004291f8(asStack_58,a_Stack_d8);
                    /* try { // try from 00428370 to 00428373 has its CatchHandler @ 00428464 */
        local_4 = FUN_004297b0(uVar4,asStack_58);
        std::shared_ptr<mmi::utils::CFFuture<mmi::mmi_error_t>>::~shared_ptr(asStack_58);
        std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
                  ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_68);
        uVar4 = std::
                __shared_ptr_access<mmi::utils::CFFuture<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_d8);
                    /* try { // try from 0042839c to 0042839f has its CatchHandler @ 0042849c */
        FUN_00428544(afStack_48,local_4);
                    /* try { // try from 004283ac to 004283af has its CatchHandler @ 0042847c */
        FUN_00429888(uVar4,afStack_48);
        std::function<void(mmi::mmi_error_t_const&)>::~function(afStack_48);
        uVar4 = std::
                __shared_ptr_access<mmi::utils::CFFuture<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_d8);
                    /* try { // try from 004283cc to 004283cf has its CatchHandler @ 0042849c */
        FUN_004285d4(afStack_28,local_4);
                    /* try { // try from 004283dc to 004283df has its CatchHandler @ 0042848c */
        FUN_004298f8(uVar4,afStack_28);
        std::function<void(mmi::mmi_error_t)>::~function(afStack_28);
        std::shared_ptr<mmi::utils::CFFuture<mmi::mmi_error_t>>::~shared_ptr
                  ((shared_ptr<mmi::utils::CFFuture<mmi::mmi_error_t>> *)a_Stack_d8);
      }
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_c8)
      ;
      bVar1 = true;
    }
    std::unique_lock<std::mutex>::~unique_lock(auStack_b8);
    FUN_00420ae4(asStack_1c8);
  } while (bVar1);
  return;
}

