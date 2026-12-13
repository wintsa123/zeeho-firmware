// 功能：list：在末尾添加元素。
// rea decompile_all
// name: std::__cxx11::list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::push_back
// address: 0x26e1a0
// body: available
// range: 0x26e1a0-0x26e267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::list<CarbitECSDK::OTAManager::OTAFile,
   std::allocator<CarbitECSDK::OTAManager::OTAFile> >::push_back(CarbitECSDK::OTAManager::OTAFile
   const&) */

void __thiscall
std::__cxx11::
list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::push_back
          (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
           *this,OTAFile *param_1)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  _List_node_base *this_00;
  
  this_00 = operator_new(0xa0);
  lVar2 = *(long *)(param_1 + 8);
  lVar3 = *(long *)(param_1 + 0x10);
  *(undefined4 *)(this_00 + 0x10) = *(undefined4 *)param_1;
  *(_List_node_base **)(this_00 + 0x18) = this_00 + 0x28;
                    /* try { // try from 0026e1e0 to 0026e1e3 has its CatchHandler @ 0026e268 */
  FUN_0025f3f8(this_00 + 0x18,lVar2,lVar2 + lVar3);
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  lVar2 = *(long *)(param_1 + 0x30);
  lVar3 = *(long *)(param_1 + 0x38);
  *(undefined4 *)(this_00 + 0x38) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(this_00 + 0x3c) = uVar1;
  *(_List_node_base **)(this_00 + 0x40) = this_00 + 0x50;
                    /* try { // try from 0026e204 to 0026e207 has its CatchHandler @ 0026e2cc */
  FUN_0025f3f8(this_00 + 0x40,lVar2,lVar2 + lVar3);
  *(_List_node_base **)(this_00 + 0x60) = this_00 + 0x70;
                    /* try { // try from 0026e220 to 0026e223 has its CatchHandler @ 0026e2c4 */
  FUN_0025f3f8(this_00 + 0x60,*(long *)(param_1 + 0x50),
               *(long *)(param_1 + 0x50) + *(long *)(param_1 + 0x58));
  lVar2 = *(long *)(param_1 + 0x70);
  lVar3 = *(long *)(param_1 + 0x78);
  *(_List_node_base **)(this_00 + 0x80) = this_00 + 0x90;
                    /* try { // try from 0026e238 to 0026e23b has its CatchHandler @ 0026e284 */
  FUN_0025f3f8(this_00 + 0x80,lVar2,lVar2 + lVar3);
  __detail::_List_node_base::_M_hook(this_00,(_List_node_base *)this);
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  return;
}

