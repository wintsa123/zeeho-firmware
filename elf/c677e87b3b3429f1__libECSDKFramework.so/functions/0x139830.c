// 功能：_Sp_counted_base：释放一次共享引用。
// rea decompile_all
// name: std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
// address: 0x139830
// body: available
// range: 0x139830-0x139937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00139870) */
/* WARNING: Removing unreachable block (ram,0x001398d8) */
/* std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release() */

void __thiscall
std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
          (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  int iVar2;
  char cVar3;
  bool bVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  p_Var1 = this + 8;
  do {
    iVar2 = *(int *)p_Var1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
    if (bVar4) {
      *(int *)p_Var1 = iVar2 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (iVar2 != 1) {
    return;
  }
  if (*(code **)(*(long *)this + 0x10) !=
      _Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose) {
    (**(code **)(*(long *)this + 0x10))(this);
  }
  p_Var1 = this + 0xc;
  do {
    iVar2 = *(int *)p_Var1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
    if (bVar4) {
      *(int *)p_Var1 = iVar2 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (iVar2 != 1) {
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x18);
  if (UNRECOVERED_JUMPTABLE == _M_destroy) {
                    /* WARNING: Could not recover jumptable at 0x00139914. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 8))(this);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00139934. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(this);
  return;
}

