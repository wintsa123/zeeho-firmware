// 功能：构造 sentry 对象。
// rea decompile_all
// name: std::istream::sentry::sentry
// address: 0x219930
// body: available
// range: 0x219930-0x219baf inclusive
// range: 0x219c48-0x219c53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istream::sentry::sentry(std::istream&, bool) */

void __thiscall std::istream::sentry::sentry(sentry *this,istream *param_1,bool param_2)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  long lVar5;
  ostream *this_00;
  undefined8 uVar6;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c [3];
  undefined8 local_10;
  streambuf *local_8;
  
  *this = (sentry)0x0;
  local_1c[0] = 0;
  cVar2 = ios::good((ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
  if (cVar2 == '\0') goto LAB_00219b20;
                    /* try { // try from 0021999c to 00219af3 has its CatchHandler @ 00219bb0 */
  lVar5 = ios::tie((ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
  if (lVar5 != 0) {
    this_00 = (ostream *)ios::tie((ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
    ostream::flush(this_00);
  }
  if (param_2) {
LAB_00219a24:
    bVar1 = false;
  }
  else {
    uVar6 = FUN_001b19bc(param_1 + *(long *)(*(long *)param_1 + -0x18));
    iVar4 = FUN_001b8cac(uVar6,0x1000);
    if (iVar4 == 0) goto LAB_00219a24;
    bVar1 = true;
  }
  if (bVar1) {
    local_20 = 0xffffffff;
    local_8 = (streambuf *)ios::rdbuf((ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
    local_24 = streambuf::sgetc(local_8);
    local_10 = FUN_00216184(*(undefined8 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xf0));
    do {
      cVar2 = FUN_0019c0d8(&local_24,&local_20);
      if (cVar2 == '\x01') {
LAB_00219ae0:
        bVar1 = false;
      }
      else {
        uVar3 = FUN_001be830(&local_24);
        cVar2 = FUN_001be90c(local_10,0x2000,uVar3);
        if (cVar2 == '\0') goto LAB_00219ae0;
        bVar1 = true;
      }
      if (!bVar1) goto LAB_00219afc;
      local_24 = streambuf::snextc(local_8);
    } while( true );
  }
LAB_00219b20:
  cVar2 = ios::good((ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
  if ((cVar2 == '\0') || (local_1c[0] != 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    *this = (sentry)0x1;
  }
  else {
    FUN_0019c280(local_1c,4);
    ios::setstate((ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),local_1c[0]);
  }
  return;
LAB_00219afc:
  cVar2 = FUN_0019c0d8(&local_24,&local_20);
  if (cVar2 != '\0') {
    FUN_0019c280(local_1c,2);
  }
  goto LAB_00219b20;
}

