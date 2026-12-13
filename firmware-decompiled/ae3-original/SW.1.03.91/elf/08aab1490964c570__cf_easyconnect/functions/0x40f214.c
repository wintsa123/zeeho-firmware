// 功能：功能未能确认；记录 EasyConnect 日志“Unregistered WiFi event observer”。
// rea decompile_all
// name: FUN_0040f214
// address: 0x40f214
// body: available
// range: 0x40f214-0x40f363 inclusive
// range: 0x40f38c-0x40f397 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9467e55a0ef9c047ced28622108168f1043a96710e057d316fbdac7dd0d233a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040f214(long param_1)

{
  bool bVar1;
  char cVar2;
  long *plVar3;
  code *pcVar4;
  shared_ptr<mmi::utils::IRpcRequestHandler> asStack_20 [16];
  shared_ptr<mmi::wifi::IWiFiEventObserver> asStack_10 [16];
  
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(param_1 + 0xf8));
  if (bVar1) {
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(param_1 + 0xf8));
    pcVar4 = *(code **)(*plVar3 + 0x10);
    std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr
              ((_func_decltype_nullptr *)asStack_20);
                    /* try { // try from 0040f270 to 0040f273 has its CatchHandler @ 0040f364 */
    (*pcVar4)(plVar3,asStack_20);
    std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr(asStack_20);
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(param_1 + 0xf8));
    (**(code **)(*plVar3 + 8))(plVar3);
  }
  cVar2 = FUN_00413118(param_1 + 0xe0);
  if ((cVar2 == '\0') || (cVar2 = FUN_0041313c(param_1 + 0xd0), cVar2 == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    plVar3 = (long *)FUN_00413160(param_1 + 0xe0);
    pcVar4 = *(code **)(*plVar3 + 0x30);
    FUN_0041317c(asStack_10,param_1 + 0xd0);
                    /* try { // try from 0040f31c to 0040f31f has its CatchHandler @ 0040f378 */
    (*pcVar4)(plVar3,asStack_10);
    std::shared_ptr<mmi::wifi::IWiFiEventObserver>::~shared_ptr(asStack_10);
    _mmi_vlog(7,"EasyConnect",0xf4,"Unregistered WiFi event observer");
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  FUN_004100fc(param_1,0);
  return;
}

