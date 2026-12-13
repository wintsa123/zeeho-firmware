// 功能：功能未能确认；可见对 ECSDK_MARKUP::CMarkup::GetDeclaredEncoding_abi_cxx11_、std::__cxx11::string::assign 的调用。
// rea decompile_all
// name: FUN_0031855c
// address: 0x31855c
// body: available
// range: 0x31855c-0x31855f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0031855c(FilePos *param_1,string *param_2,int param_3,char param_4)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  *(undefined8 *)(param_1 + 0x38) = 0;
  **(undefined1 **)(param_1 + 0x30) = 0;
  if (param_3 == -1) {
    param_3 = *(int *)(param_2 + 8);
  }
  if (param_3 != 0) {
    if (((*(long *)(param_1 + 0x20) == 0) && (*(long *)(param_1 + 0x58) == 0)) &&
       (*(long *)(param_2 + 8) != 0)) {
      ECSDK_MARKUP::CMarkup::GetDeclaredEncoding_abi_cxx11_
                ((CMarkup *)&puStack_20,*(undefined8 *)param_2);
      std::__cxx11::string::operator=((string *)(param_1 + 0x50),(string *)&puStack_20);
      if (puStack_20 != auStack_10) {
        operator_delete(puStack_20);
      }
      if (*(long *)(param_1 + 0x58) == 0) {
        std::__cxx11::string::assign((string *)(param_1 + 0x50),"UTF-8");
      }
    }
    cVar1 = ECSDK_MARKUP::FilePos::FileWriteText(param_1,param_2,param_3);
    if (cVar1 == '\0') {
      return 0;
    }
    puStack_20 = auStack_10;
    uStack_18 = 0;
    auStack_10[0] = 0;
    ECSDK_MARKUP::x_StrInsertReplace(param_2,0,param_3,(string *)&puStack_20);
    if (puStack_20 != auStack_10) {
      operator_delete(puStack_20);
    }
  }
  if ((param_4 == '\0') || (iVar3 = fflush(*(FILE **)param_1), iVar3 == 0)) {
    return 1;
  }
  uVar2 = ECSDK_MARKUP::FilePos::FileErrorAddResult(param_1);
  return uVar2;
}

