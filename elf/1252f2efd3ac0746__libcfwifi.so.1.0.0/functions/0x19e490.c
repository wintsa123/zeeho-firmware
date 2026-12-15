// 功能：功能未能确认；可见对 lock、std::__shared_ptr::operator_cast_to_bool 的调用。
// rea decompile_all
// name: FUN_0019e490
// address: 0x19e490
// body: available
// range: 0x19e490-0x19e693 inclusive
// range: 0x19e6cc-0x19e6d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019e490(undefined8 param_1,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  CFSharedState<mmi::wifi::P2pGoProfile> *this;
  type *ptVar7;
  P2pGoProfile aPStack_78 [32];
  string asStack_58 [32];
  ulong local_38;
  ulong local_30;
  __shared_ptr a_Stack_28 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_18 [16];
  long local_8;
  
  std::weak_ptr<mmi::utils::CFSharedState<mmi::wifi::P2pGoProfile>>::lock();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_28);
  if (bVar1) {
    mmi::wifi::P2pGoProfile::P2pGoProfile(aPStack_78);
    cVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(param_2);
    if (cVar2 != '\x01') {
      local_8 = 0;
      uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_2);
      if (7 < uVar4) {
        lVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(param_2);
        local_30 = *(ulong *)(lVar5 + local_8);
        local_8 = local_8 + 8;
        uVar4 = local_30 + local_8;
        uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_2);
        if (uVar4 <= uVar6) {
          lVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(param_2);
                    /* try { // try from 0019e580 to 0019e62b has its CatchHandler @ 0019e694 */
          std::__cxx11::string::assign((string *)aPStack_78,(char *)(lVar5 + local_8),local_30);
          local_8 = local_8 + local_30;
          uVar4 = local_8 + 8;
          uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_2);
          if (uVar4 <= uVar6) {
            lVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(param_2);
            local_38 = *(ulong *)(lVar5 + local_8);
            local_8 = local_8 + 8;
            uVar4 = local_38 + local_8;
            uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_2);
            if (uVar4 <= uVar6) {
              lVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(param_2);
              std::__cxx11::string::assign(asStack_58,(char *)(lVar5 + local_8),local_38);
            }
          }
        }
      }
    }
    this = (CFSharedState<mmi::wifi::P2pGoProfile> *)
           std::
           __shared_ptr_access<mmi::utils::CFSharedState<mmi::wifi::P2pGoProfile>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<mmi::wifi::P2pGoProfile>,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)a_Stack_28);
    ptVar7 = std::move<mmi::wifi::P2pGoProfile&>(aPStack_78);
                    /* try { // try from 0019e648 to 0019e64b has its CatchHandler @ 0019e69c */
    mmi::utils::CFSharedState<mmi::wifi::P2pGoProfile>::setValue(this,(P2pGoProfile *)ptVar7);
    mmi::wifi::P2pGoProfile::~P2pGoProfile(aPStack_78);
  }
  std::shared_ptr<mmi::utils::CFSharedState<mmi::wifi::P2pGoProfile>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFSharedState<mmi::wifi::P2pGoProfile>> *)a_Stack_28);
  mmi::utils::defaultFutureHolder();
  iVar3 = std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->(a_Stack_18);
                    /* try { // try from 0019e684 to 0019e687 has its CatchHandler @ 0019e6b8 */
  mmi::utils::FutureHolder::removeFuture(iVar3);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_18);
  return;
}

