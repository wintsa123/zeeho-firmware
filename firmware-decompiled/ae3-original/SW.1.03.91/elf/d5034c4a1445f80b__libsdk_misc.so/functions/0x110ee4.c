// 功能：功能未能确认；可见对 strchr、String8 的调用。
// rea decompile_all
// name: android::String8::walkPath
// address: 0x110ee4
// body: available
// range: 0x110ee4-0x11104b inclusive
// range: 0x111094-0x1110a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a726dd7d7d859ab725497a6e22982bc32e7ab494ab2a6d3d9fede1e6aced6cfa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: String8 walkPath(String8 * this, String8 * outRemains) */

String8 __thiscall android::String8::walkPath(String8 *this,String8 *outRemains)

{
  int __in_chrg;
  int __in_chrg_00;
  int __in_chrg_01;
  int __in_chrg_02;
  String8 *in_x8;
  String8 *outRemains_local;
  String8 *this_local;
  String8 res_1;
  String8 res;
  String8 SStack_28;
  String8 SStack_20;
  char *str;
  char *buf;
  char *cp;
  
  str = this->mString;
  buf = str;
  cp = strchr(str,0x2f);
  if (cp == buf) {
    buf = buf + 1;
    cp = strchr(buf,0x2f);
  }
  if (cp == (char *)0x0) {
    if (buf == str) {
      String8(&res_1,this);
    }
    else {
      String8(&res_1,buf);
    }
    if (outRemains != (String8 *)0x0) {
                    /* try { // try from 00110f9c to 00110f9f has its CatchHandler @ 0011105c */
      String8(&SStack_28,"");
                    /* try { // try from 00110fac to 00110faf has its CatchHandler @ 0011104c */
      operator=(outRemains,&SStack_28);
      ~String8(&SStack_28,__in_chrg);
    }
                    /* try { // try from 00110fc4 to 00110fc7 has its CatchHandler @ 0011105c */
    String8(in_x8,&res_1);
    ~String8(&res_1,__in_chrg_00);
  }
  else {
    String8(&res,buf,(long)cp - (long)buf);
    if (outRemains != (String8 *)0x0) {
                    /* try { // try from 00111010 to 00111013 has its CatchHandler @ 00111080 */
      String8(&SStack_20,cp + 1);
                    /* try { // try from 00111020 to 00111023 has its CatchHandler @ 00111070 */
      operator=(outRemains,&SStack_20);
      ~String8(&SStack_20,__in_chrg_01);
    }
                    /* try { // try from 00111038 to 0011103b has its CatchHandler @ 00111080 */
    String8(in_x8,&res);
    ~String8(&res,__in_chrg_02);
  }
  return (String8)(char *)in_x8;
}

