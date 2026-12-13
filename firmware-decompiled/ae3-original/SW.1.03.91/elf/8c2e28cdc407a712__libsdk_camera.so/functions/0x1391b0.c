// 功能：功能未能确认；可见对 size、sdk_log_tag_print 的调用。
// rea decompile_all
// name: android::CameraParameters::dump
// address: 0x1391b0
// body: available
// range: 0x1391b0-0x1392cf inclusive
// range: 0x1392f4-0x139303 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void dump(CameraParameters * this) */

void __thiscall android::CameraParameters::dump(CameraParameters *this)

{
  size_t sVar1;
  String8 *pSVar2;
  char *pcVar3;
  char *pcVar4;
  CameraParameters *this_local;
  String8 v;
  String8 k;
  size_t i;
  
  sVar1 = KeyedVector<android::String8,_android::String8>::size
                    ((KeyedVector<android::String8,_android::String8> *)this);
  sdk_log_tag_print(5,"CameraParams","(D) : ","dump: mMap.size = %d",sVar1);
  for (i = 0; sVar1 = KeyedVector<android::String8,_android::String8>::size
                                ((KeyedVector<android::String8,_android::String8> *)this), i < sVar1
      ; i = i + 1) {
    android::String8::String8(&k);
                    /* try { // try from 00139230 to 00139233 has its CatchHandler @ 001392e0 */
    android::String8::String8(&v);
                    /* try { // try from 0013923c to 001392af has its CatchHandler @ 001392d0 */
    pSVar2 = KeyedVector<android::String8,_android::String8>::keyAt
                       ((KeyedVector<android::String8,_android::String8> *)this,i);
    String8::operator=(&k,pSVar2);
    pSVar2 = KeyedVector<android::String8,_android::String8>::valueAt
                       ((KeyedVector<android::String8,_android::String8> *)this,i);
    String8::operator=(&v,pSVar2);
    pcVar3 = String8::string(&k);
    pcVar4 = String8::string(&v);
    sdk_log_tag_print(5,"CameraParams","(D) : ","%s: %s\n",pcVar3,pcVar4);
    android::String8::~String8(&v);
    android::String8::~String8(&k);
  }
  return;
}

