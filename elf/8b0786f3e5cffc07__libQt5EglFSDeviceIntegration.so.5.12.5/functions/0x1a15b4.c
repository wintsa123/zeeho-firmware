// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_001a15b4
// address: 0x1a15b4
// body: available
// range: 0x1a15b4-0x1a17af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a1608 to 0x18d1b0 FUN_0018d1b0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a15b4(long param_1,int param_2,undefined8 param_3,char *param_4,char *param_5,
                 char *param_6)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  bool bVar4;
  int iVar5;
  size_t sVar6;
  int iVar7;
  char *pcVar8;
  undefined1 auStack_470 [88];
  char *local_418;
  size_t sStack_410;
  int local_408;
  
  iVar5 = FUN_0019cd04(param_1,param_3,auStack_470);
  if (iVar5 == 0) {
    pcVar8 = "iTXt: invalid keyword";
  }
  else if (param_2 + 1U < 4) {
    switch(param_2) {
    case 0:
    case 2:
      bVar4 = true;
      auStack_470[iVar5 + 1U] = 1;
      break;
    default:
      auStack_470[iVar5 + 1U] = 0;
      bVar4 = false;
    }
    iVar1 = iVar5 + 3;
    auStack_470[iVar5 + 2] = 0;
    if (param_4 == (char *)0x0) {
      param_4 = "";
    }
    sVar6 = strlen(param_4);
    uVar2 = sVar6 + 1;
    if (param_5 == (char *)0x0) {
      param_5 = "";
    }
    sVar6 = strlen(param_5);
    uVar3 = sVar6 + 1;
    if (param_6 == (char *)0x0) {
      param_6 = "";
    }
    iVar5 = iVar1 + (int)uVar2;
    if (0x7fffffff - iVar1 < uVar2) {
      iVar5 = 0x7fffffff;
    }
    iVar7 = iVar5 + (int)uVar3;
    if (0x7fffffff - iVar5 < uVar3) {
      iVar7 = 0x7fffffff;
    }
    sStack_410 = strlen(param_6);
    local_408 = 0;
    local_418 = param_6;
    if (bVar4) {
      iVar5 = FUN_001a0168(param_1,0x69545874,&local_418,iVar7);
      if (iVar5 == 0) {
LAB_001a171c:
        FUN_001a0310(param_1,0x69545874,iVar7 + local_408);
        FUN_001a0424(param_1,auStack_470,iVar1);
        FUN_001a0424(param_1,param_4,uVar2);
        FUN_001a0424(param_1,param_5,uVar3);
        if (bVar4) {
          FUN_001a0484(param_1,&local_418);
        }
        else {
          FUN_001a0424(param_1,param_6,local_408);
        }
        FUN_001a04fc(param_1);
        return;
      }
      pcVar8 = *(char **)(param_1 + 0x1e0);
    }
    else {
      if (sStack_410 <= 0x7fffffff - iVar7) {
        local_408 = (int)sStack_410;
        goto LAB_001a171c;
      }
      pcVar8 = "iTXt: uncompressed text too long";
    }
  }
  else {
    pcVar8 = "iTXt: invalid compression";
  }
                    /* WARNING: Subroutine does not return */
  FUN_0018d1b0(param_1,pcVar8);
}

