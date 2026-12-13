// 功能：功能未能确认；可见对 sentry::sentry、sentry::operator_cast_to_bool 的调用。
// rea decompile_all
// name: std::istream::get
// address: 0x218354
// body: available
// range: 0x218354-0x218517 inclusive
// range: 0x2185b0-0x2185bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istream::get(std::streambuf&, char) */

istream * __thiscall std::istream::get(istream *this,streambuf *param_1,char param_2)

{
  bool bVar1;
  char cVar2;
  char local_51;
  streambuf *local_50;
  istream *local_48;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  sentry asStack_28 [8];
  int local_20;
  undefined4 local_1c [3];
  streambuf *local_10;
  char local_1;
  
  *(undefined8 *)(this + 8) = 0;
  local_20 = 0;
  local_51 = param_2;
  local_50 = param_1;
  local_48 = this;
  sentry::sentry(asStack_28,this,true);
  bVar1 = sentry::operator_cast_to_bool(asStack_28);
  if (bVar1) {
    local_2c = FUN_001baebc(&local_51);
    local_30 = 0xffffffff;
                    /* try { // try from 002183cc to 0021848b has its CatchHandler @ 00218518 */
    local_10 = (streambuf *)ios::rdbuf((ios *)(local_48 + *(long *)(*(long *)local_48 + -0x18)));
    local_34 = streambuf::sgetc(local_10);
    local_1 = FUN_001be830(&local_34);
    do {
      cVar2 = FUN_0019c0d8(&local_34,&local_30);
      if ((cVar2 == '\x01') || (cVar2 = FUN_0019c0d8(&local_34,&local_2c), cVar2 == '\x01')) {
LAB_00218464:
        bVar1 = false;
      }
      else {
        local_1c[0] = streambuf::sputc(local_50,local_1);
        cVar2 = FUN_0019c0d8(local_1c,&local_30);
        if (cVar2 == '\x01') goto LAB_00218464;
        bVar1 = true;
      }
      if (!bVar1) goto LAB_002184a0;
      *(long *)(local_48 + 8) = *(long *)(local_48 + 8) + 1;
      local_34 = streambuf::snextc(local_10);
      local_1 = FUN_001be830(&local_34);
    } while( true );
  }
LAB_002184c4:
  if (*(long *)(local_48 + 8) == 0) {
    FUN_0019c280(&local_20,4);
  }
  if (local_20 != 0) {
    ios::setstate((ios *)(local_48 + *(long *)(*(long *)local_48 + -0x18)),local_20);
  }
  return local_48;
LAB_002184a0:
  cVar2 = FUN_0019c0d8(&local_34,&local_30);
  if (cVar2 != '\0') {
    FUN_0019c280(&local_20,2);
  }
  goto LAB_002184c4;
}

