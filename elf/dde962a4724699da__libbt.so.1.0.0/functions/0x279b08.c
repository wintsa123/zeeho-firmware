// 功能：功能未能确认；可见对 lock、std::__shared_ptr::operator_cast_to_bool 的调用。
// rea decompile_all
// name: FUN_00279b08
// address: 0x279b08
// body: available
// range: 0x279b08-0x279c4f inclusive
// range: 0x279c84-0x279c8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00279b08(undefined8 param_1,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  undefined8 *puVar4;
  CFSharedState<std::__cxx11::string> *pCVar5;
  type *ptVar6;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined2 local_40;
  __shared_ptr a_Stack_38 [16];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  std::weak_ptr<mmi::utils::CFSharedState<std::__cxx11::string>>::lock();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_38);
  if (bVar1) {
    uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_2);
    if (uVar3 < 0x32) {
      pCVar5 = (CFSharedState<std::__cxx11::string> *)
               std::
               __shared_ptr_access<mmi::utils::CFSharedState<std::__cxx11::string>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<std::__cxx11::string>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_38);
                    /* try { // try from 00279c1c to 00279c1f has its CatchHandler @ 00279c70 */
      mmi::utils::CFSharedState<std::__cxx11::string>::setError(pCVar5,0xffffffa6);
    }
    else {
      puVar4 = (undefined8 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(param_2)
      ;
      local_70 = *puVar4;
      uStack_68 = puVar4[1];
      local_60 = puVar4[2];
      uStack_58 = puVar4[3];
      local_50 = puVar4[4];
      uStack_48 = puVar4[5];
      local_40 = *(undefined2 *)(puVar4 + 6);
                    /* try { // try from 00279bb4 to 00279bb7 has its CatchHandler @ 00279c70 */
      _mmi_vlog(6,"BtManagerClient",599,"bt_sdk_version==> %s",&local_70);
      pCVar5 = (CFSharedState<std::__cxx11::string> *)
               std::
               __shared_ptr_access<mmi::utils::CFSharedState<std::__cxx11::string>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<std::__cxx11::string>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_38);
      ptVar6 = std::move<char(&)[50]>((char *)&local_70);
      std::allocator<char>::allocator();
                    /* try { // try from 00279be8 to 00279beb has its CatchHandler @ 00279c60 */
      std::__cxx11::string::string(asStack_28,(char *)ptVar6,aaStack_8);
                    /* try { // try from 00279bf8 to 00279bfb has its CatchHandler @ 00279c50 */
      mmi::utils::CFSharedState<std::__cxx11::string>::setValue(pCVar5,asStack_28);
      std::__cxx11::string::~string(asStack_28);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
    }
  }
  std::shared_ptr<mmi::utils::CFSharedState<std::__cxx11::string>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFSharedState<std::__cxx11::string>> *)a_Stack_38);
  iVar2 = std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)&DAT_003025d8);
  mmi::utils::FutureHolder::removeFuture(iVar2);
  return;
}

