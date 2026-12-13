// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: FUN_0040dc44
// address: 0x40dc44
// body: available
// range: 0x40dc44-0x40de37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40dc94 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040dc44(char param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  FILE *__stream;
  ulong uVar5;
  size_t sVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  int iVar10;
  undefined8 local_808;
  char local_800 [2048];
  
  if (DAT_004a27c8 == (char *)0x0) {
    pcVar4 = "AssertException: ms->match_path at %s:%d\naborting..\n";
    uVar8 = 0xefd;
LAB_0040dc90:
    LogCritical(pcVar4,"src/p.y",uVar8);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __stream = fopen64(DAT_004a27c8,"r");
  if (__stream == (FILE *)0x0) {
    uVar5 = yyerror2("Cannot read regex match file (%s)",DAT_004a27c8);
  }
  else {
    iVar10 = 1;
    local_808 = DAT_004a23c8;
    while (iVar2 = feof(__stream), iVar2 == 0) {
      pcVar4 = fgets(local_800,0x800,__stream);
      if (((pcVar4 != (char *)0x0) && (sVar6 = strlen(local_800), sVar6 != 0)) &&
         (local_800[0] != '\n')) {
        if (local_800[sVar6 - 1] == '\n') {
          local_800[sVar6 - 1] = '\0';
        }
        DAT_004a27c0 = Str_dup(local_800);
        lVar1 = local_808;
        if ((param_1 == '\x04') && (DAT_004a23c8 == 0)) {
          if (local_808 == 0) {
            pcVar4 = "AssertException: savecommand at %s:%d\naborting..\n";
            uVar8 = 0xf19;
            goto LAB_0040dc90;
          }
          lVar7 = Mem_calloc(1,0x210,"copycommand","src/p.y",0x1321);
          *(undefined2 *)(lVar7 + 0x200) = *(undefined2 *)(lVar1 + 0x200);
          *(undefined1 *)(lVar7 + 0x202) = *(undefined1 *)(lVar1 + 0x202);
          *(undefined4 *)(lVar7 + 0x204) = *(undefined4 *)(lVar1 + 0x204);
          *(undefined1 *)(lVar7 + 0x203) = *(undefined1 *)(lVar1 + 0x203);
          *(undefined4 *)(lVar7 + 0x208) = *(undefined4 *)(lVar1 + 0x208);
          *(undefined4 *)(lVar7 + 0x20c) = *(undefined4 *)(lVar1 + 0x20c);
          for (lVar9 = 0; (int)lVar9 < (int)*(short *)(lVar7 + 0x200); lVar9 = lVar9 + 1) {
            uVar8 = Str_dup(*(undefined8 *)(lVar1 + lVar9 * 8));
            *(undefined8 *)(lVar7 + lVar9 * 8) = uVar8;
          }
          *(undefined8 *)(lVar7 + (long)(int)*(short *)(lVar7 + 0x200) * 8) = 0;
          DAT_004a23c8 = lVar7;
        }
        FUN_0040dadc(param_1,iVar10);
      }
      iVar10 = iVar10 + 1;
    }
    if (local_808 != 0 && param_1 == '\x04') {
      gccmd(&local_808);
    }
    uVar3 = fclose(__stream);
    uVar5 = (ulong)uVar3;
  }
  return uVar5;
}

