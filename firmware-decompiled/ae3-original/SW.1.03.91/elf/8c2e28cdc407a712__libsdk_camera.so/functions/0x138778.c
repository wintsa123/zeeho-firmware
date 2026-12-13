// 功能：功能未能确认；可见对 strchr、android::String8::String8 的调用。
// rea decompile_all
// name: android::CameraParameters::set
// address: 0x138778
// body: available
// range: 0x138778-0x138827 inclusive
// range: 0x13884c-0x138863 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void set(CameraParameters * this, char * key, char * value) */

void __thiscall android::CameraParameters::set(CameraParameters *this,char *key,char *value)

{
  char *pcVar1;
  char *value_local;
  char *key_local;
  CameraParameters *this_local;
  String8 SStack_10;
  String8 SStack_8;
  
  pcVar1 = strchr(key,0x3d);
  if ((((pcVar1 == (char *)0x0) && (pcVar1 = strchr(key,0x3b), pcVar1 == (char *)0x0)) &&
      (pcVar1 = strchr(value,0x3d), pcVar1 == (char *)0x0)) &&
     (pcVar1 = strchr(value,0x3b), pcVar1 == (char *)0x0)) {
    android::String8::String8(&SStack_10,key);
                    /* try { // try from 001387f8 to 001387fb has its CatchHandler @ 00138838 */
    android::String8::String8(&SStack_8,value);
                    /* try { // try from 00138810 to 00138813 has its CatchHandler @ 00138828 */
    KeyedVector<android::String8,_android::String8>::replaceValueFor
              ((KeyedVector<android::String8,_android::String8> *)this,&SStack_10,&SStack_8);
    android::String8::~String8(&SStack_8);
    android::String8::~String8(&SStack_10);
  }
  return;
}

