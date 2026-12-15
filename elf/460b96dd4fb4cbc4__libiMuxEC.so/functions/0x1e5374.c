// 功能：功能未能确认；可见对 Json::Value::hasComment、Json::StyledStreamWriter::writeIndent 的调用。
// rea decompile_all
// name: FUN_001e5374
// address: 0x1e5374
// body: available
// range: 0x1e5374-0x1e5377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e5374(StyledStreamWriter *param_1,Value *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char cStack_21;
  char *pcStack_20;
  long lStack_18;
  char acStack_10 [16];
  
  cVar1 = Json::Value::hasComment(param_2,0);
  if (cVar1 == '\0') {
    return;
  }
  if (((byte)param_1[0x68] >> 1 & 1) == 0) {
    Json::StyledStreamWriter::writeIndent(param_1);
    Json::Value::getComment_abi_cxx11_(&pcStack_20,param_2,0);
  }
  else {
    Json::Value::getComment_abi_cxx11_(&pcStack_20,param_2,0);
  }
  if (lStack_18 != 0) {
    pcVar3 = pcStack_20;
    do {
      while( true ) {
        cStack_21 = *pcVar3;
        std::__ostream_insert<char,std::char_traits<char>>
                  (*(ostream **)(param_1 + 0x18),&cStack_21,1);
        pcVar2 = pcStack_20 + lStack_18;
        if (*pcVar3 == '\n') break;
LAB_001e53d4:
        pcVar3 = pcVar3 + 1;
        if (pcVar3 == pcVar2) goto LAB_001e5444;
      }
      if (pcVar2 == pcVar3) {
        pcVar2 = pcVar3;
        goto LAB_001e53d4;
      }
      if (pcVar3[1] != '/') goto LAB_001e53d4;
      std::__ostream_insert<char,std::char_traits<char>>
                (*(ostream **)(param_1 + 0x18),*(char **)(param_1 + 0x20),*(long *)(param_1 + 0x28))
      ;
      pcVar3 = pcVar3 + 1;
    } while (pcVar3 != pcStack_20 + lStack_18);
  }
LAB_001e5444:
  param_1[0x68] = (StyledStreamWriter)((byte)param_1[0x68] & 0xfd);
  if (pcStack_20 == acStack_10) {
    return;
  }
  operator_delete(pcStack_20);
  return;
}

