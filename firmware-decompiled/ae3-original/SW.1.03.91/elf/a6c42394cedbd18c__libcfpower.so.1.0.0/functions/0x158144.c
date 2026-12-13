// 功能：PowerRpcListener：处理 Notify 事件。
// rea decompile_all
// name: mmi::power::PowerRpcListener::onNotify
// address: 0x158144
// body: available
// range: 0x158144-0x158203 inclusive
// range: 0x158220-0x15822b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4611d192f9592169bd0c671d3c9061a24e982696f63fd4adf639876a26ad955
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::power::PowerRpcListener::onNotify(unsigned int, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

void __thiscall
mmi::power::PowerRpcListener::onNotify
          (undefined8 param_1_00,undefined4 param_1,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_3)

{
  bool bVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *this;
  undefined8 uVar2;
  PowerManager *pPVar3;
  __shared_ptr_access<mmi::power::PowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_20 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  this = (vector<unsigned_char,std::allocator<unsigned_char>> *)
         std::
         __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
         ::operator->(param_3);
  uVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(this);
  _mmi_vlog(7,"PowerManager",0x16,"onRpcNotify cmd=%u, data.size=%zu",param_1,uVar2);
  std::weak_ptr<mmi::power::PowerManager>::lock();
  bVar1 = std::operator!=(a_Stack_20,(_func_decltype_nullptr *)0x0);
  if (bVar1) {
    pPVar3 = (PowerManager *)
             std::
             __shared_ptr_access<mmi::power::PowerManager,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_10,param_3);
                    /* try { // try from 001581ec to 001581ef has its CatchHandler @ 00158204 */
    PowerManager::onRpcNotify(pPVar3,param_1,asStack_10);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_10);
  }
  std::shared_ptr<mmi::power::PowerManager>::~shared_ptr
            ((shared_ptr<mmi::power::PowerManager> *)a_Stack_20);
  return;
}

