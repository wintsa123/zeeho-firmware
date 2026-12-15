// 功能：功能未能确认；可见对 ios::rdstate、ios::clear 的调用。
// rea decompile_all
// name: std::istream::putback
// address: 0x218b2c
// body: available
// range: 0x218b2c-0x218c87 inclusive
// range: 0x218d20-0x218d2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istream::putback(char) */

istream * __thiscall std::istream::putback(istream *this,char param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  undefined4 local_20;
  int local_1c;
  sentry asStack_18 [4];
  undefined4 local_14 [3];
  streambuf *local_8;
  
  *(undefined8 *)(this + 8) = 0;
  lVar5 = *(long *)(*(long *)this + -0x18);
  uVar3 = ios::rdstate((ios *)(this + *(long *)(*(long *)this + -0x18)));
  uVar4 = FUN_0021728c(2);
  uVar3 = FUN_001d97c0(uVar3,uVar4);
  ios::clear((ios *)(this + lVar5),uVar3);
  sentry::sentry(asStack_18,this,true);
  bVar1 = sentry::operator_cast_to_bool(asStack_18);
  if (!bVar1) {
    return this;
  }
  local_1c = 0;
  local_20 = 0xffffffff;
                    /* try { // try from 00218bf4 to 00218c13 has its CatchHandler @ 00218c88 */
  local_8 = (streambuf *)ios::rdbuf((ios *)(this + *(long *)(*(long *)this + -0x18)));
  if (local_8 != (streambuf *)0x0) {
    local_14[0] = streambuf::sputbackc(local_8,param_1);
    cVar2 = FUN_0019c0d8(local_14,&local_20);
    if (cVar2 == '\0') {
      bVar1 = false;
      goto LAB_00218c3c;
    }
  }
  bVar1 = true;
LAB_00218c3c:
  if (bVar1) {
    FUN_0019c280(&local_1c,1);
  }
  if (local_1c != 0) {
    ios::setstate((ios *)(this + *(long *)(*(long *)this + -0x18)),local_1c);
  }
  return this;
}

