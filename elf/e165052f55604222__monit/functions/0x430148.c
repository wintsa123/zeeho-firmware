// 功能：功能未能确认；可见对 send_error、StringBuffer_append 的调用。
// rea decompile_all
// name: FUN_00430148
// address: 0x430148
// body: available
// range: 0x430148-0x4302c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00430148(long param_1,long param_2)

{
  char cVar1;
  FILE *__stream;
  size_t sVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined1 auStack_200 [512];
  
  cVar1 = FUN_0042c830(*(undefined8 *)(param_1 + 0x28));
  if (cVar1 != '\0') {
    send_error(param_1,param_2,0x193,"You do not have sufficient privileges to access this page");
    return;
  }
  FUN_0042c860(*(undefined8 *)(param_2 + 0x30),"_viewlog","View log",100);
  if (((DAT_004a5c92 >> 3 & 1) == 0) || ((DAT_004a5c92 >> 4 & 1) != 0)) {
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"<b>Cannot view logfile:</b><br>");
    if ((DAT_004a5c92 >> 3 & 1) == 0) {
      pcVar4 = "Monit was started without logging";
    }
    else {
      pcVar4 = "Monit uses syslog";
    }
  }
  else {
    __stream = fopen64(DAT_004a5ca0,"r");
    if (__stream == (FILE *)0x0) {
      piVar3 = __errno_location();
      uVar5 = *(undefined8 *)(param_2 + 0x30);
      pcVar4 = strerror(*piVar3);
      StringBuffer_append(uVar5,"Error opening logfile: %s",pcVar4);
      goto LAB_0043027c;
    }
    StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                        "<br><p><form><textarea cols=120 rows=30 readonly>");
    while (sVar2 = fread(auStack_200,1,0x1ff,__stream), sVar2 != 0) {
      auStack_200[sVar2] = 0;
      StringBuffer_append(*(undefined8 *)(param_2 + 0x30),"%s",auStack_200);
    }
    fclose(__stream);
    pcVar4 = "</textarea></form>";
  }
  StringBuffer_append(*(undefined8 *)(param_2 + 0x30),pcVar4);
LAB_0043027c:
  StringBuffer_append(*(undefined8 *)(param_2 + 0x30),
                      "</center></div></div><div id=\'footer\'>Copyright &copy; 2001-2018 <a href=\"http://tildeslash.com/\">Tildeslash</a>. All rights reserved. <span style=\'margin-left:5px;\'></span><a href=\"http://mmonit.com/monit/\">Monit web site</a> | <a href=\"http://mmonit.com/wiki/\">Monit Wiki</a> | <a href=\"http://mmonit.com/\">M/Monit</a></div></body></html>"
                     );
  return;
}

