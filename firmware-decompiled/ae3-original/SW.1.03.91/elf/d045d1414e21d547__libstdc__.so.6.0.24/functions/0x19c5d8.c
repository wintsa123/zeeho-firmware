// 功能：功能未能确认；可见对 ignore、sentry::sentry 的调用。
// rea decompile_all
// name: std::wistream::ignore
// address: 0x19c5d8
// body: available
// range: 0x19c5d8-0x19c857 inclusive
// range: 0x19c8f0-0x19c8fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wistream::ignore(long) */

wistream * __thiscall std::wistream::ignore(wistream *this,long param_1)

{
  bool bVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  sentry asStack_38 [8];
  long local_30;
  long local_28 [2];
  long local_18;
  wstreambuf *local_10;
  char local_1;
  
  if (param_1 == 1) {
    this = (wistream *)ignore(this);
  }
  else {
    *(undefined8 *)(this + 8) = 0;
    sentry::sentry(asStack_38,this,true);
    if ((param_1 < 1) || (bVar1 = sentry::operator_cast_to_bool(asStack_38), !bVar1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      local_3c = 0;
      local_40 = FUN_0019c258();
                    /* try { // try from 0019c678 to 0019c77b has its CatchHandler @ 0019c858 */
      local_10 = (wstreambuf *)wios::rdbuf((wios *)(this + *(long *)(*(long *)this + -0x18)));
      local_44 = wstreambuf::sgetc(local_10);
      local_1 = '\0';
      while( true ) {
        while( true ) {
          if ((*(long *)(this + 8) < param_1) &&
             (cVar2 = FUN_0019c228(&local_44,&local_40), cVar2 != '\x01')) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          if (!bVar1) break;
          lVar3 = wstreambuf::egptr(local_10);
          lVar4 = wstreambuf::gptr(local_10);
          local_30 = lVar3 - lVar4 >> 2;
          local_28[0] = param_1 - *(long *)(this + 8);
          plVar5 = (long *)FUN_0019d564(&local_30,local_28);
          local_18 = *plVar5;
          if (local_18 < 2) {
            *(long *)(this + 8) = *(long *)(this + 8) + 1;
            local_44 = wstreambuf::snextc(local_10);
          }
          else {
            wstreambuf::__safe_gbump(local_10,local_18);
            *(long *)(this + 8) = *(long *)(this + 8) + local_18;
            local_44 = wstreambuf::sgetc(local_10);
          }
        }
        if ((param_1 == 0x7fffffffffffffff) &&
           (cVar2 = FUN_0019c228(&local_44,&local_40), cVar2 != '\x01')) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (!bVar1) break;
        *(undefined8 *)(this + 8) = 0x8000000000000000;
        local_1 = '\x01';
      }
      if (local_1 != '\0') {
        *(undefined8 *)(this + 8) = 0x7fffffffffffffff;
      }
      cVar2 = FUN_0019c228(&local_44,&local_40);
      if (cVar2 != '\0') {
        FUN_0019c280(&local_3c,2);
      }
      if (local_3c != 0) {
        wios::setstate((wios *)(this + *(long *)(*(long *)this + -0x18)),local_3c);
      }
    }
  }
  return this;
}

