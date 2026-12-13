// 功能：ChargeManagerService：处理 RpcRequest 事件。
// rea decompile_all
// name: mmi::charge::ChargeManagerService::onRpcRequest
// address: 0x17e0d0
// body: available
// range: 0x17e0d0-0x17e233 inclusive
// range: 0x17e250-0x17e25b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2fc8146f2d27f017f2095468a37cfd537a47ac0a1b0bfdff761ea1eea44553b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::charge::ChargeManagerService::onRpcRequest(std::__cxx11::string const&, unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::charge::ChargeManagerService::onRpcRequest
          (ChargeManagerService *this,string *param_1,uint param_2,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_4,__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   *param_5)

{
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  long *plVar4;
  code *pcVar5;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_38 [16];
  undefined1 local_28;
  undefined8 local_20;
  undefined8 local_18;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  if (param_2 != 4) {
    if (param_2 < 5) {
      if (param_2 == 3) {
        pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_4);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar1,4);
        pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_4);
        puVar2 = (undefined4 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
        *puVar2 = *(undefined4 *)(this + 0xd0);
      }
    }
    else if (param_2 == 5) {
      sendChargeInfoData(this,param_1);
      sendLastChargeInfoData(this,param_1);
      sendChargeGunState(this,param_1);
    }
    else if (param_2 == 0x5dc) {
      pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      puVar3 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
      local_28 = *puVar3;
      pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      local_20 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(pvVar1);
      pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      local_18 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(pvVar1);
      std::
      make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                ((__normal_iterator *)&local_20,(__normal_iterator *)&local_18);
      plVar4 = (long *)std::
                       __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 0x110));
      pcVar5 = *(code **)(*plVar4 + 0x50);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_10,asStack_38);
                    /* try { // try from 0017e210 to 0017e213 has its CatchHandler @ 0017e234 */
      (*pcVar5)(plVar4,2,0x4000700d,0,asStack_10,0);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_10);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_38);
    }
  }
  return;
}

