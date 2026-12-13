// 功能：功能未能确认；检查条件 param_1 == 1。
// rea decompile_all
// name: QtPrivate::QSlotObject<void(PowerController::*)(std::__cxx11::string_const&),QtPrivate::List<std::__cxx11::string_const&>,void>::impl
// address: 0x5fc6a8
// body: available
// range: 0x5fc6a8-0x5fc73f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x5fc6d0 to 0x42e0c0 <EXTERNAL>::operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QtPrivate::QSlotObject<void (PowerController::*)(std::__cxx11::string const&),
   QtPrivate::List<std::__cxx11::string const&>, void>::impl(int, QtPrivate::QSlotObjectBase*,
   QObject*, void**, bool*) */

void QtPrivate::
     QSlotObject<void(PowerController::*)(std::__cxx11::string_const&),QtPrivate::List<std::__cxx11::string_const&>,void>
     ::impl(int param_1,QSlotObjectBase *param_2,QObject *param_3,void **param_4,bool *param_5)

{
  bool bVar1;
  code *UNRECOVERED_JUMPTABLE;
  long lVar2;
  
  if (param_1 == 1) {
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 0x10);
    lVar2 = (long)*(ulong *)(param_2 + 0x18) >> 1;
    if ((*(ulong *)(param_2 + 0x18) & 1) != 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(long *)(param_3 + lVar2));
    }
                    /* WARNING: Could not recover jumptable at 0x005fc70c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_3 + lVar2,param_4[1]);
    return;
  }
  if (param_1 != 2) {
    if ((param_1 == 0) && (param_2 != (QSlotObjectBase *)0x0)) {
      operator_delete(param_2,0x20);
      return;
    }
    return;
  }
  bVar1 = false;
  if (*param_4 == *(void **)(param_2 + 0x10)) {
    bVar1 = true;
    if (param_4[1] != *(void **)(param_2 + 0x18)) {
      bVar1 = (bool)((((byte)*(void **)(param_2 + 0x18) | (byte)param_4[1]) ^ 1) & 1);
      if (*param_4 != (void *)0x0) {
        bVar1 = false;
      }
      *param_5 = bVar1;
      return;
    }
  }
  *param_5 = bVar1;
  return;
}

