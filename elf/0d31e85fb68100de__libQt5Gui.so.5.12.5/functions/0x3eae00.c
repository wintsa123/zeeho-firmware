// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_003eae00
// address: 0x3eae00
// body: available
// range: 0x3eae00-0x3eafef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3eae8c to 0x3de7a4 FUN_003de7a4 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003eae00(long param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  long lVar5;
  undefined4 local_38 [2];
  long local_30;
  long lStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  iVar2 = *(int *)(param_1 + 0x494);
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      FUN_003e892c(param_1,param_3);
      return;
    }
    *(int *)(param_1 + 0x494) = iVar2 + -1;
    if (iVar2 + -1 == 1) {
      FUN_003e892c(param_1,param_3);
      pcVar4 = "no space in chunk cache";
      goto LAB_003eae6c;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x19c);
  if ((uVar1 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_003de7a4(param_1,"missing IHDR");
  }
  if ((uVar1 >> 2 & 1) != 0) {
    *(uint *)(param_1 + 0x19c) = uVar1 | 8;
  }
  lVar3 = FUN_003e8620(param_1,param_3,2);
  if (lVar3 == 0) {
    FUN_003e892c(param_1,param_3);
    pcVar4 = "out of memory";
  }
  else {
    FUN_003e8858(param_1,lVar3,param_3);
    iVar2 = FUN_003e892c(param_1,0);
    if (iVar2 != 0) {
      return;
    }
    lVar5 = 0;
    while ((uVar1 = (uint)lVar5, uVar1 < param_3 && (*(char *)(lVar3 + lVar5) != '\0'))) {
      lVar5 = lVar5 + 1;
    }
    if (uVar1 - 1 < 0x4f) {
      if (param_3 < uVar1 + 3) {
        pcVar4 = "truncated";
      }
      else if (*(char *)(lVar3 + (ulong)(uVar1 + 1)) == '\0') {
        iVar2 = FUN_003e8d60(param_1,param_3,uVar1 + 2);
        if (iVar2 == 1) {
          lVar3 = *(long *)(param_1 + 0x4c8);
          if (lVar3 == 0) {
            pcVar4 = "Read failure in png_handle_zTXt";
          }
          else {
            lStack_28 = lVar3 + lVar5 + 2;
            *(undefined1 *)(lVar3 + (ulong)(uVar1 + 2) + -1) = 0;
            local_38[0] = 0;
            local_20 = 0xffffffffffffffff;
            local_18 = 0;
            uStack_10 = 0;
            local_8 = 0;
            local_30 = lVar3;
            iVar2 = FUN_003ed570(param_1,param_2,local_38,1);
            if (iVar2 == 0) {
              return;
            }
            pcVar4 = "insufficient memory";
          }
        }
        else {
          pcVar4 = *(char **)(param_1 + 0x1e0);
          if (pcVar4 == (char *)0x0) {
            return;
          }
        }
      }
      else {
        pcVar4 = "unknown compression type";
      }
    }
    else {
      pcVar4 = "bad keyword";
    }
  }
LAB_003eae6c:
  FUN_003de7d4(param_1,pcVar4);
  return;
}

