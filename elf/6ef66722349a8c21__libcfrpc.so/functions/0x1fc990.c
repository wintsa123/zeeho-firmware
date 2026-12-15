// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: FUN_001fc990
// address: 0x1fc990
// body: available
// range: 0x1fc990-0x1fca9b inclusive
// range: 0x1fcac0-0x1fcacb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001fc990(int *param_1,
            __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *param_2
            )

{
  string *psVar1;
  undefined8 uVar2;
  string asStack_40 [32];
  allocator aaStack_20 [8];
  __shared_ptr<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2> a_Stack_18 [16];
  long local_8;
  
  psVar1 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(param_2);
  std::allocator<char>::allocator();
                    /* try { // try from 001fc9d0 to 001fc9d3 has its CatchHandler @ 001fcaac */
  std::__cxx11::string::string(asStack_40,"seqID",aaStack_20);
                    /* try { // try from 001fc9e8 to 001fc9eb has its CatchHandler @ 001fca9c */
  mmi::utils::Message::findInt32(psVar1,(int *)asStack_40);
  std::__cxx11::string::~string(asStack_40);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  mmi::utils::Message::target();
  local_8 = std::__shared_ptr<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2>::get(a_Stack_18);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr((shared_ptr<mmi::utils::Handler> *)a_Stack_18);
  _mmi_vlog(7,PTR_s_AsioRpcClient_00299d48,0x26e,"handlerPtr: %p, thisHandlerPtr: %p",local_8,
            *(undefined8 *)(param_1 + 2));
  if ((local_8 == *(long *)(param_1 + 2)) && (*param_1 == -1)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

