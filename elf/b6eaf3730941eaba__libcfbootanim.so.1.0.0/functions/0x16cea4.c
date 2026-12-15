// 功能：BootAnimationManagerRpcClientListener：处理 Notify 事件。
// rea decompile_all
// name: mmi::boot_animation::BootAnimationManagerRpcClientListener::onNotify
// address: 0x16cea4
// body: available
// range: 0x16cea4-0x16cfe3 inclusive
// range: 0x16cff8-0x16d003 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::boot_animation::BootAnimationManagerRpcClientListener::onNotify(unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::boot_animation::BootAnimationManagerRpcClientListener::onNotify
          (BootAnimationManagerRpcClientListener *this,undefined4 param_1,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_3)

{
  undefined *puVar1;
  bool bVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  undefined8 uVar3;
  BootAnimationClient *pBVar4;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  puVar1 = PTR_s_BootAniClient_00198a98;
  this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
            std::
            __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(param_3);
  uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(this_00);
  _mmi_vlog(6,puVar1,0x13,"onNotify: cmd: %d, data.size=%zu",param_1,uVar3);
  if (*(long *)(this + 8) == 0) {
    _mmi_vlog(6,PTR_s_BootAniClient_00198a98,0x15,"empty mManager===");
  }
  else {
    bVar2 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)param_3);
    if (bVar2) {
      if ((*(long *)(this + 8) == 0) ||
         (bVar2 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)param_3), !bVar2)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        pBVar4 = *(BootAnimationClient **)(this + 8);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_10,param_3);
                    /* try { // try from 0016cfd4 to 0016cfd7 has its CatchHandler @ 0016cfe4 */
        BootAnimationClient::onRpcNotify(pBVar4,param_1,asStack_10);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_10);
      }
    }
    else {
      _mmi_vlog(6,PTR_s_BootAniClient_00198a98,0x19,"empty data===");
    }
  }
  return;
}

