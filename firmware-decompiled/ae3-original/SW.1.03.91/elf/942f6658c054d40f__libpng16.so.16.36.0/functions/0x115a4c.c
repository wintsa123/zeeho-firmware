// 功能：功能未能确认；可见对 png_chunk_error、png_chunk_benign_error 的调用。
// rea decompile_all
// name: FUN_00115a4c
// address: 0x115a4c
// body: available
// range: 0x115a4c-0x115bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x115a6c to 0x104d80 png_chunk_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00115a4c(long param_1,undefined8 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int extraout_w8;
  int extraout_w9;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(uint *)(param_1 + 0x19c) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if ((*(uint *)(param_1 + 0x19c) & 6) == 0) {
    if (param_3 == 0x20) {
      FUN_00114d7c(param_1,auStack_40);
      iVar2 = FUN_00114e50(param_1,0);
      if (iVar2 != 0) {
        return;
      }
      local_8 = FUN_00114be4(auStack_40);
      local_4 = FUN_00114be4(auStack_3c);
      local_20 = FUN_00114be4(auStack_38);
      iVar2 = local_20;
      local_1c = FUN_00114be4(auStack_34);
      iVar7 = local_1c;
      local_18 = FUN_00114be4(auStack_30);
      iVar6 = local_18;
      local_14 = FUN_00114be4(auStack_2c);
      iVar5 = local_14;
      local_10 = FUN_00114be4(auStack_28);
      iVar4 = local_10;
      local_c = FUN_00114be4(auStack_24);
      if (((((extraout_w9 == -1) || (extraout_w8 == -1)) || (iVar2 == -1)) ||
          ((iVar7 == -1 || (iVar6 == -1)))) || ((iVar5 == -1 || ((iVar4 == -1 || (local_c == -1)))))
         ) {
        pcVar3 = "invalid values";
      }
      else {
        uVar1 = *(ushort *)(param_1 + 0x55a);
        if ((short)uVar1 < 0) {
          return;
        }
        if ((uVar1 >> 4 & 1) == 0) {
          *(ushort *)(param_1 + 0x55a) = uVar1 | 0x10;
          FUN_00108354(param_1,param_1 + 0x510,&local_20,1);
          FUN_00106a30(param_1,param_2);
          return;
        }
        *(ushort *)(param_1 + 0x55a) = uVar1 | 0x8000;
        FUN_00106a30(param_1,param_2);
        pcVar3 = "duplicate";
      }
    }
    else {
      FUN_00114e50(param_1,param_3);
      pcVar3 = "invalid";
    }
  }
  else {
    FUN_00114e50(param_1,param_3);
    pcVar3 = "out of place";
  }
  png_chunk_benign_error(param_1,pcVar3);
  return;
}

