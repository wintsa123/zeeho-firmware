// 功能：功能未能确认；可见对 CMarkup::GetDeclaredEncoding_abi_cxx11_、std::__cxx11::string::assign 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::FilePos::FileFlush
// address: 0x318560
// body: available
// range: 0x318560-0x3186d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::FilePos::FileFlush(std::__cxx11::string&, int, bool) */

undefined1 __thiscall
ECSDK_MARKUP::FilePos::FileFlush(FilePos *this,string *param_1,int param_2,bool param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *local_20;
  undefined8 local_18;
  undefined1 local_10 [16];
  
  *(undefined8 *)(this + 0x38) = 0;
  **(undefined1 **)(this + 0x30) = 0;
  if (param_2 == -1) {
    param_2 = *(int *)(param_1 + 8);
  }
  if (param_2 != 0) {
    if (((*(long *)(this + 0x20) == 0) && (*(long *)(this + 0x58) == 0)) &&
       (*(long *)(param_1 + 8) != 0)) {
      CMarkup::GetDeclaredEncoding_abi_cxx11_((CMarkup *)&local_20,*(undefined8 *)param_1);
      std::__cxx11::string::operator=((string *)(this + 0x50),(string *)&local_20);
      if (local_20 != local_10) {
        operator_delete(local_20);
      }
      if (*(long *)(this + 0x58) == 0) {
        std::__cxx11::string::assign((string *)(this + 0x50),"UTF-8");
      }
    }
    cVar1 = FileWriteText(this,param_1,param_2);
    if (cVar1 == '\0') {
      return 0;
    }
    local_20 = local_10;
    local_18 = 0;
    local_10[0] = 0;
                    /* try { // try from 00318600 to 00318603 has its CatchHandler @ 003186d4 */
    x_StrInsertReplace(param_1,0,param_2,(string *)&local_20);
    if (local_20 != local_10) {
      operator_delete(local_20);
    }
  }
  if ((param_3) && (iVar3 = fflush(*(FILE **)this), iVar3 != 0)) {
    uVar2 = FileErrorAddResult(this);
    return uVar2;
  }
  return 1;
}

