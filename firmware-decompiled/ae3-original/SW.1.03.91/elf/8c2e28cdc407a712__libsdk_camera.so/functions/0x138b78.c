// 功能：android：解析 SizesList。
// rea decompile_all
// name: android::parseSizesList
// address: 0x138b78
// body: available
// range: 0x138b78-0x138c5b inclusive
// range: 0x138c60-0x138c73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void android::parseSizesList(char *sizesStr,Vector<android::Size> *sizes)

{
  Vector<android::Size> *sizes_local;
  char *sizesStr_local;
  int32_t height;
  int32_t width;
  char *sizeStartPtr;
  Size SStack_10;
  int32_t success;
  
  if (sizesStr != (char *)0x0) {
    sizeStartPtr = sizesStr;
                    /* try { // try from 00138bb4 to 00138c3b has its CatchHandler @ 00138c5c */
    while ((success = parse_pair(sizeStartPtr,&width,&height,'x',&sizeStartPtr), success != -1 &&
           ((*sizeStartPtr == ',' || (*sizeStartPtr == '\0'))))) {
      Size::Size(&SStack_10,width,height);
      Vector<android::Size>::push(sizes,&SStack_10);
      if (*sizeStartPtr == '\0') {
        return;
      }
      sizeStartPtr = sizeStartPtr + 1;
    }
    sdk_log_tag_print(1,"CameraParams","(E) : ",
                      "Picture sizes string \"%s\" contains invalid character.",sizesStr);
  }
  return;
}

