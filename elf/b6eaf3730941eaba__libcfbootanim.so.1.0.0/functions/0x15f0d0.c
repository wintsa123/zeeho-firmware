// 功能：BootAnimationService：处理 RpcRequest 事件。
// rea decompile_all
// name: mmi::boot_animation::BootAnimationService::onRpcRequest
// address: 0x15f0d0
// body: available
// range: 0x15f0d0-0x15f1b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::boot_animation::BootAnimationService::onRpcRequest(unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

undefined8
mmi::boot_animation::BootAnimationService::onRpcRequest
          (BootAnimationService *param_1,int param_2,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_3)

{
  bool bVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *this;
  undefined8 uVar2;
  
  bVar1 = std::operator!=(param_3,(_func_decltype_nullptr *)0x0);
  if (bVar1) {
    this = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_3);
    uVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(this);
  }
  else {
    uVar2 = 0;
  }
  _mmi_vlog(6,"BootAni",0xcb,"onRpcRequest: cmd=%u data.size=%zu",param_2,uVar2);
  if (param_2 == 0x66) {
    uVar2 = stopPlay(param_1);
  }
  else if (param_2 == 0x67) {
    uVar2 = showBlackMask(param_1);
  }
  else if (param_2 == 0x65) {
    uVar2 = startPlay(param_1);
  }
  else {
    _mmi_vlog(6,"BootAni",0xda,"unsupported cmd=%u",param_2);
    uVar2 = 0xffffffea;
  }
  return uVar2;
}

