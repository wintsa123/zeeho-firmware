// 功能：功能未能确认；函数体调用了 FUN_001701c8、FUN_0017023c。
// rea decompile_all
// name: FUN_00170e8c
// address: 0x170e8c
// body: available
// range: 0x170e8c-0x171097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x170fac to 0x171eec FUN_00171eec (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00170e8c(undefined8 param_1,long param_2,ulong *param_3,undefined4 param_4)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 extraout_x11;
  undefined8 *puVar5;
  undefined8 extraout_x15;
  long extraout_x15_00;
  long extraout_x15_01;
  long extraout_x15_02;
  long extraout_x15_03;
  long extraout_x15_04;
  long extraout_x15_05;
  long extraout_x15_06;
  long extraout_x15_07;
  undefined8 *extraout_x15_08;
  long extraout_x18;
  long extraout_x18_00;
  long extraout_x18_01;
  long extraout_x18_02;
  long extraout_x18_03;
  long extraout_x18_04;
  long extraout_x18_05;
  long extraout_x18_06;
  long extraout_x18_07;
  long extraout_x18_08;
  long extraout_x18_09;
  long extraout_x18_10;
  undefined1 auStack_70 [32];
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  int local_30;
  ulong local_28;
  ulong uStack_20;
  ulong local_18;
  ulong uStack_10;
  int local_8;
  
  local_50 = *param_3;
  uVar1 = param_3[1];
  local_40 = param_3[2];
  uVar2 = param_3[3];
  local_30 = (int)param_3[4];
  iVar3 = (int)(local_50 >> 0x20);
  if (((-1 < (long)local_50) && (-1 < (int)local_40)) &&
     (local_38._4_4_ = (int)(uVar2 >> 0x20), -1 < (long)uVar2)) {
    if (((((-1 < (int)local_50) && (local_48._4_4_ = (int)(uVar1 >> 0x20), -1 < (long)uVar1)) &&
         ((local_38._0_4_ = (int)uVar2, -1 < (int)local_38 &&
          ((local_48._0_4_ = (int)uVar1, -1 < (int)local_48 && (-1 < (long)local_40)))))) &&
        (-1 < local_30)) &&
       ((local_48._4_4_ <= 0x7fffffff - iVar3 &&
        (iVar3 = iVar3 + (int)local_40, (int)local_38 <= 0x7fffffff - iVar3)))) {
      iVar3 = local_38._4_4_ + iVar3;
      puVar5 = &local_50;
      local_48 = uVar1;
      local_38 = uVar2;
      if (iVar3 != 100000) {
        iVar3 = FUN_001701c8(puVar5,local_50 & 0xffffffff,100000,iVar3);
        param_2 = extraout_x18_02;
        uVar1 = local_48;
        uVar2 = local_38;
        if (iVar3 == 0) goto LAB_0017104c;
        iVar3 = FUN_001701c8(extraout_x15_00 + 4,local_50._4_4_);
        param_2 = extraout_x18_03;
        uVar1 = local_48;
        uVar2 = local_38;
        if ((iVar3 == 0) ||
           (iVar3 = FUN_001701c8(extraout_x15_01 + 8,local_48 & 0xffffffff),
           param_2 = extraout_x18_04, uVar1 = local_48, uVar2 = local_38, iVar3 == 0))
        goto LAB_0017104c;
        iVar3 = FUN_001701c8(extraout_x15_02 + 0xc,local_48._4_4_);
        param_2 = extraout_x18_05;
        uVar1 = local_48;
        uVar2 = local_38;
        if ((iVar3 == 0) ||
           (iVar3 = FUN_001701c8(extraout_x15_03 + 0x10,local_40 & 0xffffffff),
           param_2 = extraout_x18_06, uVar1 = local_48, uVar2 = local_38, iVar3 == 0))
        goto LAB_0017104c;
        iVar3 = FUN_001701c8(extraout_x15_04 + 0x14,local_40._4_4_);
        param_2 = extraout_x18_07;
        uVar1 = local_48;
        uVar2 = local_38;
        if ((iVar3 == 0) ||
           (iVar3 = FUN_001701c8(extraout_x15_05 + 0x18,local_38 & 0xffffffff),
           param_2 = extraout_x18_08, uVar1 = local_48, uVar2 = local_38, iVar3 == 0))
        goto LAB_0017104c;
        iVar3 = FUN_001701c8(extraout_x15_06 + 0x1c,local_38._4_4_);
        param_2 = extraout_x18_09;
        uVar1 = local_48;
        uVar2 = local_38;
        if ((iVar3 == 0) ||
           (iVar3 = FUN_001701c8(extraout_x15_07 + 0x20,local_30,100000), puVar5 = extraout_x15_08,
           param_2 = extraout_x18_10, uVar1 = local_48, uVar2 = local_38, iVar3 == 0))
        goto LAB_0017104c;
      }
      iVar3 = FUN_0017023c(auStack_70,puVar5);
      param_2 = extraout_x18;
      if (iVar3 == 0) {
        local_28 = local_50;
        uStack_20 = local_48;
        local_18 = local_40;
        uStack_10 = local_38;
        local_8 = local_30;
        iVar3 = FUN_00170b8c(&local_28,auStack_70);
        param_2 = extraout_x18_00;
        if ((iVar3 == 0) &&
           (iVar3 = FUN_0017036c(extraout_x11,auStack_70), param_2 = extraout_x18_01, iVar3 == 0)) {
          uVar4 = FUN_0016e150(param_1,extraout_x18_01,auStack_70,extraout_x15,param_4);
          return uVar4;
        }
      }
      uVar1 = local_48;
      uVar2 = local_38;
      if (iVar3 != 1) {
        *(ushort *)(param_2 + 0x4a) = *(ushort *)(param_2 + 0x4a) | 0x8000;
                    /* WARNING: Subroutine does not return */
        FUN_00171eec(param_1,"internal error checking chromaticities");
      }
    }
  }
LAB_0017104c:
  local_38 = uVar2;
  local_48 = uVar1;
  *(ushort *)(param_2 + 0x4a) = *(ushort *)(param_2 + 0x4a) | 0x8000;
  FUN_001720d4(param_1,"invalid end points");
  return 0;
}

