// 功能：LogUpload：判断是否为 MessagesFileOverSize。
// rea decompile_all
// name: mmi::log::LogUpload::isMessagesFileOverSize
// address: 0x175e34
// body: available
// range: 0x175e34-0x175f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::LogUpload::isMessagesFileOverSize() */

undefined1 mmi::log::LogUpload::isMessagesFileOverSize(void)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined1 auStack_98 [48];
  long local_68;
  undefined1 local_11;
  long local_10;
  char *local_8;
  
  local_8 = "/log/messages";
  local_10 = 0x300000;
  iVar1 = FUN_00197568("/log/messages",auStack_98);
  if (iVar1 == 0) {
    local_11 = local_10 <= local_68;
    _mmi_vlog(6,"log_upload",0x230,
              "messages file size: %ld bytes, threshold: %ld bytes, oversize: %d",local_68,local_10,
              local_11);
  }
  else {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    _mmi_vlog(4,"log_upload",0x22a,"Failed to stat %s: %s","/log/messages",pcVar3);
    local_11 = 0;
  }
  return local_11;
}

