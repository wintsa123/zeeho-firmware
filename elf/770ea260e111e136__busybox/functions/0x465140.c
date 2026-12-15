// 功能：功能未能确认；可见比较两个字符串、向文件流写入数据的操作。
// rea decompile_all
// name: FUN_00465140
// address: 0x465140
// body: available
// range: 0x465140-0x4652d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x465224 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00465140(undefined8 param_1,FILE *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte *__s1;
  long lVar5;
  char *pcVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined8 local_8;
  
  while( true ) {
    local_8 = 0x10000;
    __s1 = (byte *)FUN_0047b8b0(param_1,&DAT_004a5bd8,&local_8);
    if (__s1 == (byte *)0x0) break;
    lVar5 = (long)((int)local_8 + -1);
    while ((-1 < (int)lVar5 && (__s1[lVar5] == 10 || __s1[lVar5] == 0xd))) {
      __s1[lVar5] = 0;
      lVar5 = lVar5 + -1;
    }
    iVar3 = strcmp((char *)__s1,"end");
    if (iVar3 == 0) {
      return;
    }
    for (pbVar7 = __s1; *pbVar7 != 0; pbVar7 = pbVar7 + 1) {
      *pbVar7 = *pbVar7 - 0x20 & 0x3f;
    }
    uVar4 = ((uint)*__s1 << 2) / 3;
    if ((int)pbVar7 - (int)__s1 <= (int)uVar4) break;
    if (uVar4 != 0) {
      if (0x3c < uVar4) {
        pcVar6 = "line too long";
        goto LAB_00465224;
      }
      pbVar7 = __s1 + 1;
      pbVar8 = __s1;
      do {
        *pbVar8 = pbVar7[1] >> 4 | *pbVar7 << 2;
        if (uVar4 == 1) {
          pbVar9 = pbVar8 + 1;
          break;
        }
        pbVar8[1] = pbVar7[2] >> 2 | pbVar7[1] << 4;
        if (uVar4 == 2) {
          pbVar9 = pbVar8 + 2;
          break;
        }
        pbVar1 = pbVar7 + 2;
        pbVar9 = pbVar8 + 3;
        pbVar2 = pbVar7 + 3;
        uVar4 = uVar4 - 4;
        pbVar7 = pbVar7 + 4;
        pbVar8[2] = *pbVar2 | *pbVar1 << 6;
        pbVar8 = pbVar9;
      } while (0 < (int)uVar4);
      fwrite(__s1,1,(long)pbVar9 - (long)__s1,param_2);
    }
    free(__s1);
  }
  pcVar6 = "short file";
LAB_00465224:
                    /* WARNING: Subroutine does not return */
  FUN_004083a8(pcVar6);
}

