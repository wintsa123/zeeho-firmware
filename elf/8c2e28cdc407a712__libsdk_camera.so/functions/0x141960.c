// 功能：功能未能确认；可见对 strchr、snprintf 的调用。
// rea decompile_all
// name: android::PrintParamDiff
// address: 0x141960
// body: available
// range: 0x141960-0x141b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void android::PrintParamDiff(CameraParameters *current,char *new_par)

{
  int iVar1;
  char *pcVar2;
  char *__s1;
  char *new_par_local;
  CameraParameters *current_local;
  char tmp [2048];
  char *in_current;
  char *val;
  char *next;
  char *wrk;
  
  next = strchr(new_par,0x3b);
  wrk = new_par;
  while (next != (char *)0x0) {
    snprintf(tmp,0x800,"%.*s",(long)next - (long)wrk,wrk);
    pcVar2 = strchr(tmp,0x3d);
    if (pcVar2 == (char *)0x0) {
      sdk_log_tag_print(2,"CameraHardware","(W) : ","No value separator in %s",tmp);
    }
    else {
      *pcVar2 = '\0';
      pcVar2 = pcVar2 + 1;
      __s1 = CameraParameters::get(current,tmp);
      if (__s1 == (char *)0x0) {
        sdk_log_tag_print(5,"CameraHardware","(D) : ","+++ New parameter: %s=%s",tmp,pcVar2);
      }
      else {
        iVar1 = strcmp(__s1,pcVar2);
        if (iVar1 != 0) {
          sdk_log_tag_print(5,"CameraHardware","(D) : ","=== Value changed: %s: %s -> %s",tmp,__s1,
                            pcVar2);
        }
      }
    }
    wrk = next + 1;
    next = strchr(wrk,0x3b);
  }
  return;
}

