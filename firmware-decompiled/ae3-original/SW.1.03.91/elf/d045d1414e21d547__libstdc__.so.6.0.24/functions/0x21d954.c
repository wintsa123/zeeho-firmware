// 功能：构造 sentry 对象。
// rea decompile_all
// name: std::wistream::sentry::sentry
// address: 0x21d954
// body: available
// range: 0x21d954-0x21dbd3 inclusive
// range: 0x21dc6c-0x21dc77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wistream::sentry::sentry(std::wistream&, bool) */

void __thiscall std::wistream::sentry::sentry(sentry *this,wistream *param_1,bool param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  wostream *this_00;
  undefined8 uVar6;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c [3];
  undefined8 local_10;
  wstreambuf *local_8;
  
  *this = (sentry)0x0;
  local_1c[0] = 0;
  cVar2 = wios::good((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
  if (cVar2 == '\0') goto LAB_0021db44;
                    /* try { // try from 0021d9c0 to 0021db17 has its CatchHandler @ 0021dbd4 */
  lVar5 = wios::tie((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
  if (lVar5 != 0) {
    this_00 = (wostream *)wios::tie((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
    wostream::flush(this_00);
  }
  if (param_2) {
LAB_0021da48:
    bVar1 = false;
  }
  else {
    uVar6 = FUN_001b19bc(param_1 + *(long *)(*(long *)param_1 + -0x18));
    iVar3 = FUN_001b8cac(uVar6,0x1000);
    if (iVar3 == 0) goto LAB_0021da48;
    bVar1 = true;
  }
  if (bVar1) {
    local_20 = 0xffffffff;
    local_8 = (wstreambuf *)wios::rdbuf((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
    local_24 = wstreambuf::sgetc(local_8);
    local_10 = FUN_002162b8(*(undefined8 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xf0));
    do {
      cVar2 = FUN_0019c228(&local_24,&local_20);
      uVar6 = local_10;
      if (cVar2 == '\x01') {
LAB_0021db04:
        bVar1 = false;
      }
      else {
        uVar4 = FUN_001be894(&local_24);
        cVar2 = FUN_001f86b4(uVar6,0x2000,uVar4);
        if (cVar2 == '\0') goto LAB_0021db04;
        bVar1 = true;
      }
      if (!bVar1) goto LAB_0021db20;
      local_24 = wstreambuf::snextc(local_8);
    } while( true );
  }
LAB_0021db44:
  cVar2 = wios::good((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)));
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
    wios::setstate((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),local_1c[0]);
  }
  return;
LAB_0021db20:
  cVar2 = FUN_0019c228(&local_24,&local_20);
  if (cVar2 != '\0') {
    FUN_0019c280(local_1c,2);
  }
  goto LAB_0021db44;
}

