// 功能：功能未能确认；记录 DataLinkServiceMain 日志“DataLinkManagerService starting...”。
// rea decompile_all
// name: FUN_00409ca0
// address: 0x409ca0
// body: available
// range: 0x409ca0-0x409e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00409ca0(void)

{
  int iVar1;
  undefined8 uVar2;
  long *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  long alStack_10 [2];
  
  mmi_log_init("cf_datalink",1,0x88);
  _mmi_vlog(6,"DataLinkServiceMain",0x16,"DataLinkManagerService starting...");
  _mmi_vlog(6,"DataLinkServiceMain",0x17,"Build: %s at %s","Sep 11 2026","18:43:16");
  signal(2,(__sighandler_t)&LAB_0040af90);
  signal(0xf,(__sighandler_t)&LAB_0040af90);
  FUN_0040cdd8(&local_20,"datalink_service");
                    /* try { // try from 00409d40 to 00409d43 has its CatchHandler @ 00409e84 */
  iVar1 = mmi::utils::rpcInit((string *)&local_20,true);
  if (local_20 != alStack_10) {
    operator_delete(local_20);
  }
  if (iVar1 == 0) {
    FUN_0043e920(&local_20);
    if (local_20 == (long *)0x0) {
      _mmi_vlog(3,"DataLinkServiceMain",0x25,"Failed to create DataLinkManagerService instance");
      uVar2 = 0xffffffff;
    }
    else {
                    /* try { // try from 00409d78 to 00409e3b has its CatchHandler @ 00409e68 */
      iVar1 = (**(code **)*local_20)();
      if (iVar1 == 0) {
        _mmi_vlog(6,"DataLinkServiceMain",0x2e,"DataLinkManagerService started successfully.");
        while (DAT_0046ea50 != '\0') {
          sleep(1);
        }
        (**(code **)(*local_20 + 8))(local_20);
        _mmi_vlog(6,"DataLinkServiceMain",0x35,"DataLinkManagerService stopped.");
        uVar2 = 0;
      }
      else {
        _mmi_vlog(3,"DataLinkServiceMain",0x2a,"Failed to start DataLinkManagerService");
        uVar2 = 0xffffffff;
      }
    }
    if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
    }
  }
  else {
    uVar2 = 0xffffffff;
    _mmi_vlog(3,"DataLinkServiceMain",0x1f,"Failed to initialize RPC runtime: %d",iVar1);
  }
  return uVar2;
}

