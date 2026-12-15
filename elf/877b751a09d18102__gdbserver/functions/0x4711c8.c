// 功能：功能未能确认；可见对 strlen、snprintf 的调用。
// rea decompile_all
// name: FUN_004711c8
// address: 0x4711c8
// body: available
// range: 0x4711c8-0x4712f3 inclusive
// range: 0x471308-0x471313 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004711c8(int param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  FILE *__stream;
  char *pcVar3;
  long lVar4;
  undefined4 uVar5;
  undefined1 auStack_80 [8];
  char acStack_78 [104];
  size_t local_10;
  undefined4 local_4;
  
  local_10 = strlen(param_2);
  local_4 = 0xffffffff;
  snprintf(acStack_78,100,"/proc/%d/status",param_1);
  FUN_00411d54(auStack_80,acStack_78,&DAT_004928a8);
  cVar1 = FUN_00471b04(auStack_80,0);
  if (cVar1 == '\0') {
    do {
      __stream = (FILE *)FUN_0046f09c(auStack_80);
      pcVar3 = fgets(acStack_78,100,__stream);
      if (pcVar3 == (char *)0x0) goto LAB_004712e0;
      iVar2 = strncmp(acStack_78,param_2,local_10);
    } while ((iVar2 != 0) || (acStack_78[local_10] != ':'));
    lVar4 = strtol(acStack_78 + local_10 + 1,(char **)0x0,10);
    local_4 = (undefined4)lVar4;
LAB_004712e0:
    uVar5 = local_4;
  }
  else {
    if (param_3 != 0) {
                    /* try { // try from 00471258 to 0047127f has its CatchHandler @ 004712f4 */
      FUN_0040d450("unable to open /proc file \'%s\'",acStack_78);
    }
    uVar5 = 0xffffffff;
  }
  FUN_0046f018(auStack_80);
  return uVar5;
}

