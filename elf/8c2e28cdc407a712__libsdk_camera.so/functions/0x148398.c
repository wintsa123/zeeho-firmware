// 功能：功能未能确认；可见对 sdk_log_tag_print、allocFree 的调用。
// rea decompile_all
// name: DiHandle::DiHandleUnInit
// address: 0x148398
// body: available
// range: 0x148398-0x14853f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: int DiHandleUnInit(DiHandle.conflict1 * this) */

int __thiscall DiHandle::DiHandleUnInit(DiHandle *this)

{
  int __in_chrg;
  DiProcess *this_00;
  DiHandle_conflict1 *this_local;
  paramStruct_t_conflict2 param_in;
  int i;
  
  if (this->mBuffInitFlag != 0) {
    sdk_log_tag_print(4,&DAT_00157658,"(V) : ","DiHandle::DiHandleUnInit");
    memset(&param_in,0,0x60);
    for (i = 0; i < 0x10; i = i + 1) {
      if (this->mdiBuffer[i].addrVirY != 0) {
        param_in.vir = this->mdiBuffer[i].addrVirY;
        allocFree(1,&param_in,0);
        this->mdiBuffer[i].addrVirY = 0;
      }
      if (this->mdiBuffer[i].overlay_info != (void *)0x0) {
        free(this->mdiBuffer[i].overlay_info);
        this->mdiBuffer[i].overlay_info = (void *)0x0;
      }
    }
    allocClose(1,&param_in,0);
    if (this->mDiProcess != (DiProcess *)0x0) {
      this_00 = this->mDiProcess;
      if (this_00 != (DiProcess *)0x0) {
        DiProcess::~DiProcess(this_00,__in_chrg);
        operator_delete(this_00,0x38);
      }
      this->mDiProcess = (DiProcess *)0x0;
    }
    this->mBuffInitFlag = 0;
  }
  return 0;
}

