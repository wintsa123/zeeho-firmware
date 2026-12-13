// 功能：功能未能确认；可见对 lock、std::__shared_ptr::operator_cast_to_bool 的调用。
// rea decompile_all
// name: FUN_0023855c
// address: 0x23855c
// body: available
// range: 0x23855c-0x238763 inclusive
// range: 0x238788-0x23879b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023855c(undefined8 param_1,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  void *__src;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  CFSharedState<mmi::bt::MusicInfo> *pCVar9;
  type *ptVar10;
  MusicInfo aMStack_1e8 [32];
  string asStack_1c8 [32];
  string asStack_1a8 [32];
  undefined4 local_188;
  string asStack_180 [32];
  undefined1 local_160;
  undefined1 local_15f;
  undefined1 local_15e;
  undefined4 local_158;
  char local_154 [128];
  char local_d4 [64];
  char local_94 [64];
  char local_54 [64];
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  __shared_ptr a_Stack_10 [16];
  
  std::weak_ptr<mmi::utils::CFSharedState<mmi::bt::MusicInfo>>::lock();
  bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_10);
  if (bVar2) {
    uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_2);
    if (uVar4 < 0x148) {
      pCVar9 = (CFSharedState<mmi::bt::MusicInfo> *)
               std::
               __shared_ptr_access<mmi::utils::CFSharedState<mmi::bt::MusicInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<mmi::bt::MusicInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_10);
                    /* try { // try from 00238730 to 00238733 has its CatchHandler @ 00238774 */
      mmi::utils::CFSharedState<mmi::bt::MusicInfo>::setError(pCVar9,0xffffffa6);
    }
    else {
      mmi::bt::MusicInfo::MusicInfo(aMStack_1e8);
      __src = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(param_2);
      memcpy(&local_158,__src,0x148);
      if (local_154[0] != '\0') {
                    /* try { // try from 002385fc to 00238717 has its CatchHandler @ 00238764 */
        std::__cxx11::string::operator=((string *)aMStack_1e8,local_154);
      }
      if (local_d4[0] != '\0') {
        std::__cxx11::string::operator=(asStack_1c8,local_d4);
      }
      if (local_94[0] != '\0') {
        std::__cxx11::string::operator=(asStack_1a8,local_94);
      }
      if (local_54[0] != '\0') {
        std::__cxx11::string::operator=(asStack_180,local_54);
      }
      local_188 = local_158;
      local_160 = local_14;
      local_15f = local_13;
      local_15e = local_12;
      uVar5 = std::__cxx11::string::c_str((string *)aMStack_1e8);
      uVar6 = std::__cxx11::string::c_str(asStack_1c8);
      uVar7 = std::__cxx11::string::c_str(asStack_1a8);
      uVar1 = local_188;
      uVar8 = std::__cxx11::string::c_str(asStack_180);
      _mmi_vlog(6,"BtMusicManagerClient",0x171,
                "Parsed MusicInfo: title=%s, artist=%s, album=%s, duration=%d, imagePath=%s",uVar5,
                uVar6,uVar7,uVar1,uVar8);
      pCVar9 = (CFSharedState<mmi::bt::MusicInfo> *)
               std::
               __shared_ptr_access<mmi::utils::CFSharedState<mmi::bt::MusicInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<mmi::bt::MusicInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_10);
      ptVar10 = std::move<mmi::bt::MusicInfo&>(aMStack_1e8);
      mmi::utils::CFSharedState<mmi::bt::MusicInfo>::setValue(pCVar9,(MusicInfo *)ptVar10);
      mmi::bt::MusicInfo::~MusicInfo(aMStack_1e8);
    }
  }
  std::shared_ptr<mmi::utils::CFSharedState<mmi::bt::MusicInfo>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFSharedState<mmi::bt::MusicInfo>> *)a_Stack_10);
  iVar3 = std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)&DAT_00302528);
  mmi::utils::FutureHolder::removeFuture(iVar3);
  return;
}

