// 功能：功能未能确认；可见对 strlen、png_write_chunk_data 的调用。
// rea decompile_all
// name: FUN_0011f06c
// address: 0x11f06c
// body: available
// range: 0x11f06c-0x11f267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11f0c0 to 0x105150 png_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011f06c(long param_1,int param_2,undefined8 param_3,char *param_4,char *param_5,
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
  
  iVar5 = FUN_0011a6a4(param_1,param_3,auStack_470);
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
      iVar5 = FUN_0011dbec(param_1,0x69545874,&local_418,iVar7);
      if (iVar5 == 0) {
LAB_0011f1d4:
        FUN_0011dd94(param_1,0x69545874,iVar7 + local_408);
        png_write_chunk_data(param_1,auStack_470,iVar1);
        png_write_chunk_data(param_1,param_4,uVar2);
        png_write_chunk_data(param_1,param_5,uVar3);
        if (bVar4) {
          FUN_0011df08(param_1,&local_418);
        }
        else {
          png_write_chunk_data(param_1,param_6,local_408);
        }
        png_write_chunk_end(param_1);
        return;
      }
      pcVar8 = *(char **)(param_1 + 0x1e0);
    }
    else {
      if (sStack_410 <= 0x7fffffff - iVar7) {
        local_408 = (int)sStack_410;
        goto LAB_0011f1d4;
      }
      pcVar8 = "iTXt: uncompressed text too long";
    }
  }
  else {
    pcVar8 = "iTXt: invalid compression";
  }
                    /* WARNING: Subroutine does not return */
  png_error(param_1,pcVar8);
}

