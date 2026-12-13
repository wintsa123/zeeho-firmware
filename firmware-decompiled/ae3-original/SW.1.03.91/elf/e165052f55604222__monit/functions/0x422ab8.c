// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: Util_getChecksum
// address: 0x422ab8
// body: available
// range: 0x422ab8-0x422c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x422ae8 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 Util_getChecksum(char *param_1,char param_2,long param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  FILE *__stream;
  int *piVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  undefined1 auStack_48 [72];
  
  if (param_1 == (char *)0x0) {
    pcVar3 = "AssertException: file at %s:%d\naborting..\n";
    uVar6 = 0x2ad;
LAB_00422ae4:
    LogCritical(pcVar3,"src/util.c",uVar6);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_3 == 0) {
    pcVar3 = "AssertException: buf at %s:%d\naborting..\n";
    uVar6 = 0x2ae;
    goto LAB_00422ae4;
  }
  if (param_4 < 0x41) {
    pcVar3 = "AssertException: bufsize >= sizeof(MD_T) at %s:%d\naborting..\n";
    uVar6 = 0x2af;
    goto LAB_00422ae4;
  }
  if (param_2 == '\x01') {
    uVar6 = 0x10;
  }
  else {
    if (param_2 != '\x02') {
      LogError("checksum: invalid hash type: 0x%x\n",param_2);
      return 0;
    }
    uVar6 = 0x14;
  }
  iVar2 = File_isFile(param_1);
  if (iVar2 == 0) {
    LogError("checksum: file %s is not regular file\n",param_1);
    return 0;
  }
  __stream = fopen64(param_1,"r");
  if (__stream == (FILE *)0x0) {
    piVar4 = __errno_location();
    pcVar3 = strerror(*piVar4);
    LogError("checksum: failed to open file %s -- %s\n",param_1,pcVar3);
    return 0;
  }
  if (param_2 == '\x01') {
    puVar7 = auStack_48;
    puVar5 = (undefined1 *)0x0;
  }
  else {
    if (param_2 != '\x02') {
      cVar1 = '\0';
      goto LAB_00422bb4;
    }
    puVar7 = (undefined1 *)0x0;
    puVar5 = auStack_48;
  }
  cVar1 = Util_getStreamDigests(__stream,puVar5,puVar7);
LAB_00422bb4:
  iVar2 = fclose(__stream);
  if (iVar2 != 0) {
    piVar4 = __errno_location();
    pcVar3 = strerror(*piVar4);
    LogError("checksum: error closing file \'%s\' -- %s\n",param_1,pcVar3);
  }
  if (cVar1 == '\0') {
    LogError("checksum: file %s stream error (0x%x)\n",param_1,0);
    return 0;
  }
  Util_digest2Bytes(auStack_48,uVar6,param_3);
  return 1;
}

