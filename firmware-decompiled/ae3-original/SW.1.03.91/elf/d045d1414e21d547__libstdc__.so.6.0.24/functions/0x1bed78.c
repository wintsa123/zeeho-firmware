// 功能：功能未能确认；可见对 sentry::sentry、sentry::operator_cast_to_bool 的调用。
// rea decompile_all
// name: std::istream::ignore
// address: 0x1bed78
// body: available
// range: 0x1bed78-0x1bf0f3 inclusive
// range: 0x1bf18c-0x1bf197 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istream::ignore(long, int) */

istream * __thiscall std::istream::ignore(istream *this,long param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  int local_64;
  long local_60;
  istream *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_45;
  int local_44;
  sentry asStack_40 [4];
  undefined4 local_3c;
  long local_38;
  long local_30 [2];
  long local_20;
  streambuf *local_18;
  long local_10;
  char local_1;
  
  local_64 = param_2;
  local_60 = param_1;
  local_58 = this;
  local_3c = FUN_0019c108();
  cVar1 = FUN_0019c0d8(&local_64,&local_3c);
  if (cVar1 == '\0') {
    *(undefined8 *)(local_58 + 8) = 0;
    sentry::sentry(asStack_40,local_58,true);
    if ((local_60 < 1) || (bVar2 = sentry::operator_cast_to_bool(asStack_40), !bVar2)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      local_44 = 0;
      local_45 = FUN_001be830(&local_64);
      local_4c = FUN_0019c108();
                    /* try { // try from 001bee44 to 001bf0bb has its CatchHandler @ 001bf0f4 */
      local_18 = (streambuf *)ios::rdbuf((ios *)(local_58 + *(long *)(*(long *)local_58 + -0x18)));
      local_50 = streambuf::sgetc(local_18);
      local_1 = '\0';
      while( true ) {
        while( true ) {
          if (((*(long *)(local_58 + 8) < local_60) &&
              (cVar1 = FUN_0019c0d8(&local_50,&local_4c), cVar1 != '\x01')) &&
             (cVar1 = FUN_0019c0d8(&local_50,&local_64), cVar1 != '\x01')) {
            bVar2 = true;
          }
          else {
            bVar2 = false;
          }
          if (!bVar2) break;
          lVar3 = streambuf::egptr(local_18);
          local_38 = streambuf::gptr(local_18);
          local_38 = lVar3 - local_38;
          local_30[0] = local_60 - *(long *)(local_58 + 8);
          plVar4 = (long *)FUN_0019d564(&local_38,local_30);
          local_10 = *plVar4;
          if (local_10 < 2) {
            *(long *)(local_58 + 8) = *(long *)(local_58 + 8) + 1;
            local_50 = streambuf::snextc(local_18);
          }
          else {
            uVar5 = streambuf::gptr(local_18);
            lVar3 = FUN_001be7e8(uVar5,local_10,&local_45);
            local_20 = lVar3;
            if (lVar3 != 0) {
              local_10 = streambuf::gptr(local_18);
              local_10 = lVar3 - local_10;
            }
            streambuf::__safe_gbump(local_18,local_10);
            *(long *)(local_58 + 8) = *(long *)(local_58 + 8) + local_10;
            local_50 = streambuf::sgetc(local_18);
          }
        }
        if (((local_60 == 0x7fffffffffffffff) &&
            (cVar1 = FUN_0019c0d8(&local_50,&local_4c), cVar1 != '\x01')) &&
           (cVar1 = FUN_0019c0d8(&local_50,&local_64), cVar1 != '\x01')) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (!bVar2) break;
        *(long *)(local_58 + 8) = -0x8000000000000000;
        local_1 = '\x01';
      }
      if (local_1 != '\0') {
        *(long *)(local_58 + 8) = 0x7fffffffffffffff;
      }
      cVar1 = FUN_0019c0d8(&local_50,&local_4c);
      if (cVar1 == '\0') {
        cVar1 = FUN_0019c0d8(&local_50,&local_64);
        if (cVar1 != '\0') {
          if (*(long *)(local_58 + 8) != 0x7fffffffffffffff) {
            *(long *)(local_58 + 8) = *(long *)(local_58 + 8) + 1;
          }
          streambuf::sbumpc(local_18);
        }
      }
      else {
        FUN_0019c280(&local_44,2);
      }
      if (local_44 != 0) {
        ios::setstate((ios *)(local_58 + *(long *)(*(long *)local_58 + -0x18)),local_44);
      }
    }
  }
  else {
    local_58 = (istream *)ignore(local_58,local_60);
  }
  return local_58;
}

