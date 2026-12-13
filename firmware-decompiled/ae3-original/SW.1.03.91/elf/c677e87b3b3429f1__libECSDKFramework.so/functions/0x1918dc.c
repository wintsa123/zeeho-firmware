// 功能：功能未能确认；可见对 Json::Value::hasComment、Json::StyledStreamWriter::writeIndent 的调用。
// rea decompile_all
// name: FUN_001918dc
// address: 0x1918dc
// body: available
// range: 0x1918dc-0x1918df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001918dc(StyledStreamWriter *param_1,undefined8 param_2)

{
  char cVar1;
  ostream *poVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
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
    Json::Value::getComment_abi_cxx11_((Value *)&pcStack_20,param_2,0);
  }
  else {
    Json::Value::getComment_abi_cxx11_((Value *)&pcStack_20,param_2,0);
  }
  if (lStack_18 != 0) {
    poVar2 = *(ostream **)(param_1 + 0x18);
    pcVar4 = pcStack_20;
LAB_0019193c:
    cStack_21 = *pcVar4;
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,&cStack_21,1);
    pcVar5 = pcVar4 + 1;
    pcVar3 = pcStack_20 + lStack_18;
    if (*pcVar4 == '\n') goto LAB_00191998;
    while (pcVar4 = pcVar5, pcVar5 != pcVar3) {
      while( true ) {
        cStack_21 = *pcVar4;
        std::__ostream_insert<char,std::char_traits<char>>
                  (*(ostream **)(param_1 + 0x18),&cStack_21,1);
        pcVar5 = pcVar4 + 1;
        pcVar3 = pcStack_20 + lStack_18;
        if (*pcVar4 != '\n') break;
LAB_00191998:
        if (pcVar3 == pcVar5) goto LAB_001919cc;
        poVar2 = *(ostream **)(param_1 + 0x18);
        pcVar4 = pcVar5;
        if (*pcVar5 != '/') goto LAB_0019193c;
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar2,*(char **)(param_1 + 0x20),*(long *)(param_1 + 0x28));
        if (pcVar5 == pcStack_20 + lStack_18) goto LAB_001919cc;
      }
    }
  }
LAB_001919cc:
  param_1[0x68] = (StyledStreamWriter)((byte)param_1[0x68] & 0xfd);
  if (pcStack_20 == acStack_10) {
    return;
  }
  operator_delete(pcStack_20);
  return;
}

