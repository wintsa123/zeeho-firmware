// 功能：功能未能确认；可见对 outsig_add、mDNSPosixGetFDSet 的调用。
// rea decompile_all
// name: FUN_0027c454
// address: 0x27c454
// body: available
// range: 0x27c454-0x27c457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0027c454(void)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  int iStack_94;
  timeval tStack_90;
  fd_set fStack_80;
  
  if (DAT_00531c74 == 0) {
    do {
      lVar2 = 0;
      iStack_94 = 0;
      do {
        fStack_80.fds_bits[lVar2] = 0;
        lVar2 = lVar2 + 1;
      } while (lVar2 != 0x10);
      tStack_90.tv_sec = 0x3fffffff;
      tStack_90.tv_usec = 0;
      outsig_add(&iStack_94,&fStack_80);
      mDNSPosixGetFDSet(&DAT_00531c98,&iStack_94,&fStack_80,&tStack_90);
      verbosedebugf_("select(%d, %d.%06d)",iStack_94,tStack_90.tv_sec,tStack_90.tv_usec);
      iVar1 = select(iStack_94,&fStack_80,(fd_set *)0x0,(fd_set *)0x0,&tStack_90);
      if (iVar1 < 0) {
        piVar3 = __errno_location();
        verbosedebugf_("select() returned %d errno %d",iVar1,*piVar3);
        if (*piVar3 == 4) {
          if (DAT_00531c70 != 0) {
            if (0 < gMDNSPlatformPosixVerboseLevel) {
              fwrite("\nSIGHUP\n",1,8,_stderr);
            }
            DAT_00531c70 = 0;
            FUN_0027bdb8();
            iVar1 = mDNSPlatformPosixRefreshInterfaceList(&DAT_00531c98);
            if ((iVar1 != 0) ||
               (iVar1 = FUN_0027bee0(PTR_s__0042a180_0x88_004f0c18,PTR_s__afpovertcp__tcp__004f0c20,
                                     PTR_s_local__004f0c28,DAT_00531c78,(long)DAT_004f0c10),
               iVar1 != 0)) break;
          }
        }
        else {
          DAT_00531c74 = 1;
        }
      }
      else {
        iVar1 = outsig_detect(&fStack_80);
        if (iVar1 != 0) break;
        mDNSPosixProcessFDSet(&DAT_00531c98,&fStack_80);
      }
    } while (DAT_00531c74 == 0);
  }
  iVar1 = printf("mNDS Exiting");
  FUN_0027bdb8(iVar1);
  mDNS_StartExit(&DAT_00531c98);
  mDNS_FinalExit(&DAT_00531c98);
  outsig_deinit();
  return 0;
}

