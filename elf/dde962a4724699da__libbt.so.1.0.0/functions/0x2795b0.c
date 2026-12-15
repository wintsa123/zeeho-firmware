// 功能：功能未能确认；可见对 lock、std::__shared_ptr::operator_cast_to_bool 的调用。
// rea decompile_all
// name: FUN_002795b0
// address: 0x2795b0
// body: available
// range: 0x2795b0-0x27971f inclusive
// range: 0x279754-0x279763 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002795b0(undefined8 param_1,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  undefined4 *puVar5;
  CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar6;
  type *ptVar7;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_38 [24];
  uchar local_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  uchar auStack_1a [2];
  __shared_ptr a_Stack_18 [16];
  allocator aaStack_8 [8];
  
  std::weak_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  ::lock();
  bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_18);
  if (bVar2) {
    uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_2);
    if (uVar4 < 6) {
      pCVar6 = (CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
               std::
               __shared_ptr_access<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_18);
                    /* try { // try from 002796ec to 002796ef has its CatchHandler @ 00279740 */
      mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>::setError
                (pCVar6,0xffffffa6);
    }
    else {
      puVar5 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(param_2)
      ;
      local_20 = (uchar)*puVar5;
      uStack_1f = (undefined1)((uint)*puVar5 >> 8);
      uVar1 = *(undefined4 *)((long)puVar5 + 2);
      uStack_1e = (undefined1)uVar1;
      uStack_1d = (undefined1)((uint)uVar1 >> 8);
      local_1c = (undefined1)((uint)uVar1 >> 0x10);
      local_1b = (undefined1)((uint)uVar1 >> 0x18);
      std::allocator<unsigned_char>::allocator();
                    /* try { // try from 0027964c to 0027964f has its CatchHandler @ 00279720 */
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector<unsigned_char*,void>
                (avStack_38,&local_20,auStack_1a,aaStack_8);
      std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_8);
      pCVar6 = (CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
               std::
               __shared_ptr_access<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_18);
      ptVar7 = std::move<std::vector<unsigned_char,std::allocator<unsigned_char>>&>
                         ((vector *)avStack_38);
                    /* try { // try from 00279674 to 002796d3 has its CatchHandler @ 00279730 */
      mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>::setValue
                (pCVar6,(vector *)ptVar7);
      _mmi_vlog(6,"BtManagerClient",0x233,"MacAddress==> %02X:%02X:%02X:%02X:%02X:%02X",local_20,
                uStack_1f,uStack_1e,uStack_1d,local_1c,local_1b);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_38);
    }
  }
  std::
  shared_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  ~shared_ptr((shared_ptr<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
               *)a_Stack_18);
  iVar3 = std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)&DAT_003025d8);
  mmi::utils::FutureHolder::removeFuture(iVar3);
  return;
}

