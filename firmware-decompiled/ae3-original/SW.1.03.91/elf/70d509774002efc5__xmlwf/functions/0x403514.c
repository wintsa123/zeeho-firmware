// 功能：功能未能确认；可见对 _IO_putc、__assert_fail 的调用。
// rea decompile_all
// name: FUN_00403514
// address: 0x403514
// body: available
// range: 0x403514-0x403647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8e38d7962bff922256b0b658c9e868875e7a7dd2f8e5efc8da8255b5c082b0e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4035b8 to 0x401cf0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x403614 to 0x401bc0 <EXTERNAL>::_IO_putc (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00403514(_IO_FILE *param_1,byte *param_2)

{
  byte bVar1;
  uint __c;
  int iVar2;
  char *__s;
  
  _IO_putc(0x3d,param_1);
  _IO_putc(0x22,param_1);
  if (param_2 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("s","xmlwf.c",0x71,"attributeValue");
  }
  do {
    bVar1 = *param_2;
    __c = (uint)bVar1;
    if (bVar1 == 0xd) {
LAB_00403584:
      fprintf(param_1,"&#%d;",__c);
    }
    else {
      if (bVar1 < 0xe) {
        if (__c < 2) {
          iVar2 = _IO_putc(0x22,param_1);
          return iVar2;
        }
        if (1 < __c - 9) goto LAB_004035d0;
        goto LAB_00403584;
      }
      if (bVar1 == 0x26) {
        __s = "&amp;";
LAB_00403620:
        fputs(__s,param_1);
      }
      else {
        if (0x26 < bVar1) {
          if (bVar1 == 0x3c) {
            __s = "&lt;";
          }
          else {
            if (bVar1 != 0x3e) goto LAB_004035d0;
            __s = "&gt;";
          }
          goto LAB_00403620;
        }
        if (__c == 0x22) {
          __s = "&quot;";
          goto LAB_00403620;
        }
LAB_004035d0:
        _IO_putc(__c,param_1);
      }
    }
    param_2 = param_2 + 1;
  } while( true );
}

