// 功能：功能未能确认；可见对 String8::string、clear 的调用。
// rea decompile_all
// name: android::CameraParameters::unflatten
// address: 0x138610
// body: available
// range: 0x138610-0x138733 inclusive
// range: 0x138768-0x138777 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void unflatten(CameraParameters * this, String8 * params) */

void __thiscall android::CameraParameters::unflatten(CameraParameters *this,String8 *params)

{
  char *pcVar1;
  String8 *params_local;
  CameraParameters *this_local;
  String8 v_1;
  String8 v;
  String8 k;
  char *b;
  char *a;
  
  a = String8::string(params);
  KeyedVector<android::String8,_android::String8>::clear
            ((KeyedVector<android::String8,_android::String8> *)this);
  do {
    pcVar1 = strchr(a,0x3d);
    if (pcVar1 == (char *)0x0) {
      return;
    }
    android::String8::String8(&k,a,(long)pcVar1 - (long)a);
    a = pcVar1 + 1;
    pcVar1 = strchr(a,0x3b);
    if (pcVar1 != (char *)0x0) {
                    /* try { // try from 001386e8 to 001386eb has its CatchHandler @ 00138754 */
      android::String8::String8(&v,a,(long)pcVar1 - (long)a);
                    /* try { // try from 001386f8 to 001386fb has its CatchHandler @ 00138744 */
      KeyedVector<android::String8,_android::String8>::add
                ((KeyedVector<android::String8,_android::String8> *)this,&k,&v);
      a = pcVar1 + 1;
      android::String8::~String8(&v);
    }
    else {
                    /* try { // try from 001386a4 to 001386a7 has its CatchHandler @ 00138754 */
      android::String8::String8(&v_1,a);
                    /* try { // try from 001386b4 to 001386b7 has its CatchHandler @ 00138734 */
      KeyedVector<android::String8,_android::String8>::add
                ((KeyedVector<android::String8,_android::String8> *)this,&k,&v_1);
      android::String8::~String8(&v_1);
    }
    android::String8::~String8(&k);
  } while (pcVar1 != (char *)0x0);
  return;
}

