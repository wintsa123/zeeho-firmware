// 功能：功能未能确认；函数体调用了 FUN_0043af78、FUN_00401640。
// rea decompile_all
// name: FUN_00462078
// address: 0x462078
// body: available
// range: 0x462078-0x462103 inclusive
// range: 0x462108-0x4621ab inclusive
// range: 0x4621b0-0x462247 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x462238 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00462078(undefined4 param_1,ulong param_2,ulong *param_3,ulong *param_4,ulong param_5)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  
  uVar5 = *param_3;
  uVar6 = *param_4;
  lVar4 = FUN_0043af78(uVar5,10,uVar6 - uVar5);
  if (lVar4 == 0) {
    if ((uVar5 == param_2) || (uVar6 != param_5)) {
      lVar4 = uVar6 - 1;
    }
    else {
      FUN_00401640(param_2,uVar5,uVar6 - uVar5);
      *param_4 = param_2 + (*param_4 - *param_3);
      *param_3 = param_2;
      iVar3 = FUN_00402410(param_1,*param_4,uVar6 - *param_4);
      if (iVar3 < 0) {
        return 0;
      }
      uVar1 = *param_4 + (long)iVar3;
      *param_4 = uVar1;
      uVar5 = *param_3;
      lVar4 = FUN_0043af78(uVar5,10,uVar1 - uVar5);
      if (lVar4 == 0) {
        if (uVar6 == uVar1) {
          lVar2 = (uVar6 - param_2) * 3;
          lVar4 = lVar2 + 3;
          if (-1 < lVar2) {
            lVar4 = lVar2;
          }
          param_2 = param_2 + (lVar4 >> 2);
          do {
            *param_4 = param_2;
            iVar3 = FUN_00402410(param_1,param_2,uVar6 - param_2);
            if (iVar3 < 0) {
              return 0;
            }
            puVar7 = (undefined1 *)*param_4;
            lVar4 = FUN_0043af78(puVar7,10,(long)iVar3);
            *puVar7 = 10;
            uVar1 = *param_4 + (long)iVar3;
            *param_4 = uVar1;
            if (lVar4 != 0) {
              uVar5 = *param_3;
              goto LAB_004620c8;
            }
          } while (uVar6 == uVar1);
          uVar5 = *param_3;
          lVar4 = uVar1 - 1;
        }
        else {
          lVar4 = uVar1 - 1;
        }
      }
    }
  }
LAB_004620c8:
  *param_3 = lVar4 + 1U;
  if (*param_4 < lVar4 + 1U) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("*cp <= *re","../sysdeps/unix/sysv/linux/getsysstats.c",0x77,"next_line");
  }
  if (uVar5 == *param_4) {
    return 0;
  }
  return uVar5;
}

