// 功能：功能未能确认；可见比较两个字符串、在给定长度内比较字符串的操作。
// rea decompile_all
// name: __android_log_buf_write
// address: 0x1052ec
// body: available
// range: 0x1052ec-0x1054bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8c5354416eba908675a175c7a4f39b8400447502ac87ec64eb2d64f2d6e8d58f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int32_t __android_log_buf_write(int32_t bufID,int32_t prio,char *tag,char *msg)

{
  int iVar1;
  int32_t iVar2;
  size_t sVar3;
  char *msg_local;
  char *tag_local;
  int32_t prio_local;
  int32_t bufID_local;
  char tmp_tag [32];
  iovec vec [3];
  
  tag_local = tag;
  if (tag == (char *)0x0) {
    tag_local = "";
  }
  prio_local = prio;
  bufID_local = bufID;
  if ((bufID != 1) &&
     ((((((iVar1 = strcmp(tag_local,"HTC_RIL"), iVar1 == 0 ||
          (iVar1 = strncmp(tag_local,"RIL",3), iVar1 == 0)) ||
         (iVar1 = strncmp(tag_local,"IMS",3), iVar1 == 0)) ||
        ((iVar1 = strcmp(tag_local,"AT"), iVar1 == 0 ||
         (iVar1 = strcmp(tag_local,"GSM"), iVar1 == 0)))) ||
       ((iVar1 = strcmp(tag_local,"STK"), iVar1 == 0 ||
        ((iVar1 = strcmp(tag_local,"CDMA"), iVar1 == 0 ||
         (iVar1 = strcmp(tag_local,"PHONE"), iVar1 == 0)))))) ||
      (iVar1 = strcmp(tag_local,"SMS"), iVar1 == 0)))) {
    bufID_local = 1;
    snprintf(tmp_tag,0x20,"use-Rlog/RLOG-%s",tag_local);
    tag_local = tmp_tag;
  }
  vec[0].iov_base = &prio_local;
  vec[0].iov_len = 1;
  vec[1].iov_base = tag_local;
  sVar3 = strlen(tag_local);
  vec[1].iov_len = sVar3 + 1;
  vec[2].iov_base = msg;
  sVar3 = strlen(msg);
  vec[2].iov_len = sVar3 + 1;
  iVar2 = (*write_to_log)(bufID_local,vec,3);
  return iVar2;
}

