// 功能：功能未能确认；可见对 png_error、png_benign_error 的调用。
// rea decompile_all
// name: FUN_00108104
// address: 0x108104
// body: available
// range: 0x108104-0x108353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x108228 to 0x105150 png_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00108104(undefined8 param_1,long param_2,ulong *param_3,undefined4 param_4)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auStack_70 [32];
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  int local_30 [2];
  ulong local_28;
  ulong uStack_20;
  ulong local_18;
  ulong uStack_10;
  int local_8;
  
  local_50 = *param_3;
  uVar1 = param_3[1];
  local_40 = param_3[2];
  uVar2 = param_3[3];
  local_30[0] = (int)param_3[4];
  iVar3 = (int)(local_50 >> 0x20);
  if (((-1 < (long)local_50) && (-1 < (int)local_40)) &&
     (local_38._4_4_ = (int)(uVar2 >> 0x20), -1 < (long)uVar2)) {
    if (((((-1 < (int)local_50) && (local_48._4_4_ = (int)(uVar1 >> 0x20), -1 < (long)uVar1)) &&
         ((local_38._0_4_ = (int)uVar2, -1 < (int)local_38 &&
          ((local_48._0_4_ = (int)uVar1, -1 < (int)local_48 && (-1 < (long)local_40)))))) &&
        (-1 < local_30[0])) &&
       ((local_48._4_4_ <= 0x7fffffff - iVar3 &&
        (iVar3 = iVar3 + (int)local_40, (int)local_38 <= 0x7fffffff - iVar3)))) {
      iVar3 = local_38._4_4_ + iVar3;
      local_48 = uVar1;
      local_38 = uVar2;
      if (iVar3 != 100000) {
        iVar4 = FUN_001079a4(&local_50,local_50 & 0xffffffff,100000,iVar3);
        uVar1 = local_48;
        uVar2 = local_38;
        if (iVar4 == 0) goto LAB_00108304;
        iVar4 = FUN_001079a4((long)&local_50 + 4,local_50._4_4_,100000,iVar3);
        uVar1 = local_48;
        uVar2 = local_38;
        if ((iVar4 == 0) ||
           (iVar4 = FUN_001079a4(&local_48,local_48 & 0xffffffff,100000,iVar3), uVar1 = local_48,
           uVar2 = local_38, iVar4 == 0)) goto LAB_00108304;
        iVar4 = FUN_001079a4((long)&local_48 + 4,local_48._4_4_,100000,iVar3);
        uVar1 = local_48;
        uVar2 = local_38;
        if ((iVar4 == 0) ||
           (iVar4 = FUN_001079a4(&local_40,local_40 & 0xffffffff,100000,iVar3), uVar1 = local_48,
           uVar2 = local_38, iVar4 == 0)) goto LAB_00108304;
        iVar4 = FUN_001079a4((long)&local_40 + 4,local_40._4_4_,100000,iVar3);
        uVar1 = local_48;
        uVar2 = local_38;
        if ((iVar4 == 0) ||
           (iVar4 = FUN_001079a4(&local_38,local_38 & 0xffffffff,100000,iVar3), uVar1 = local_48,
           uVar2 = local_38, iVar4 == 0)) goto LAB_00108304;
        iVar4 = FUN_001079a4((long)&local_38 + 4,local_38._4_4_,100000,iVar3);
        uVar1 = local_48;
        uVar2 = local_38;
        if ((iVar4 == 0) ||
           (iVar3 = FUN_001079a4(local_30,local_30[0],100000,iVar3), uVar1 = local_48,
           uVar2 = local_38, iVar3 == 0)) goto LAB_00108304;
      }
      iVar3 = FUN_00107a18(auStack_70,&local_50);
      if (iVar3 == 0) {
        local_28 = local_50;
        uStack_20 = local_48;
        local_18 = local_40;
        uStack_10 = local_38;
        local_8 = local_30[0];
        iVar3 = FUN_00107dd4(&local_28,auStack_70);
        if ((iVar3 == 0) && (iVar3 = FUN_00107b80(&local_28,auStack_70), iVar3 == 0)) {
          uVar5 = FUN_00105928(param_1,param_2,auStack_70,&local_50,param_4);
          return uVar5;
        }
      }
      uVar1 = local_48;
      uVar2 = local_38;
      if (iVar3 != 1) {
        *(ushort *)(param_2 + 0x4a) = *(ushort *)(param_2 + 0x4a) | 0x8000;
                    /* WARNING: Subroutine does not return */
        png_error(param_1,"internal error checking chromaticities");
      }
    }
  }
LAB_00108304:
  local_38 = uVar2;
  local_48 = uVar1;
  *(ushort *)(param_2 + 0x4a) = *(ushort *)(param_2 + 0x4a) | 0x8000;
  png_benign_error(param_1,"invalid end points");
  return 0;
}

