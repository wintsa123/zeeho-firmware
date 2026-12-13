// 功能：功能未能确认；可见对 fgets 的调用。
// rea decompile_all
// name: FUN_00471408
// address: 0x471408
// body: available
// range: 0x471408-0x47151b inclusive
// range: 0x471530-0x47153b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00471408(undefined4 param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  FILE *__stream;
  char *pcVar4;
  undefined1 auStack_70 [8];
  char acStack_68 [6];
  undefined1 auStack_62 [94];
  undefined4 local_4;
  
  FUN_0040c2a8(acStack_68,100,"/proc/%d/status",param_1);
  FUN_00411d54(auStack_70,acStack_68,&DAT_004928a8);
  cVar1 = FUN_00471b04(auStack_70,0);
  if (cVar1 == '\0') {
    local_4 = 0;
    do {
      __stream = (FILE *)FUN_0046f09c(auStack_70);
      pcVar4 = fgets(acStack_68,100,__stream);
      if (pcVar4 == (char *)0x0) goto LAB_00471508;
      iVar2 = FUN_0047118c(acStack_68,"State:");
    } while (iVar2 == 0);
    local_4 = 1;
    uVar3 = FUN_0047136c(auStack_62);
    *param_3 = uVar3;
LAB_00471508:
    uVar3 = local_4;
  }
  else {
    if (param_2 != 0) {
                    /* try { // try from 00471484 to 004714fb has its CatchHandler @ 0047151c */
      FUN_0040d450("unable to open /proc file \'%s\'",acStack_68);
    }
    uVar3 = 0xffffffff;
  }
  FUN_0046f018(auStack_70);
  return uVar3;
}

