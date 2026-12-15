// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: FUN_001050fc
// address: 0x1050fc
// body: available
// range: 0x1050fc-0x105273 inclusive
// range: 0x10527c-0x105287 inclusive
// range: 0x1052d4-0x105373 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 012ae75e2e90e86ffaa10ed960d636a46f37edf75e9d27212915cd12698be18a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1051d4 to 0x1019c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001050fc(long param_1,code *param_2,undefined8 param_3,long param_4,undefined8 param_5,
                  undefined8 param_6,undefined8 param_7)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  undefined1 *extraout_x8;
  undefined1 *extraout_x8_00;
  undefined1 *puVar9;
  undefined1 *extraout_x8_01;
  long extraout_x9;
  long extraout_x9_00;
  long extraout_x9_01;
  long extraout_x10;
  long extraout_x10_00;
  long extraout_x10_01;
  undefined8 extraout_x11;
  undefined8 extraout_x11_00;
  undefined8 extraout_x11_01;
  undefined8 *extraout_x12;
  undefined8 *extraout_x12_00;
  undefined8 *puVar10;
  undefined8 *extraout_x12_01;
  long extraout_x13;
  ulong uVar11;
  ulong extraout_x14;
  ulong extraout_x14_00;
  ulong extraout_x14_01;
  code *extraout_x15;
  code *extraout_x15_00;
  code *extraout_x15_01;
  undefined8 extraout_x18;
  undefined8 extraout_x18_00;
  undefined8 extraout_x18_01;
  ulong *puVar12;
  ulong uVar13;
  undefined1 auStack_d0 [128];
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar11 = (ulong)*(uint *)(param_1 + 4);
  puVar9 = auStack_d0 + (0x80 - (uVar11 * 8 + 0x1e & 0xffffffff0));
  puVar10 = &uStack_8;
  lVar8 = 0;
  local_10 = 0;
  uStack_8 = 0;
  do {
    if ((int)uVar11 <= (int)lVar8) {
      uVar3 = *(uint *)(param_1 + 0x1c);
      if ((uVar3 & 0x20) == 0) {
        param_7 = param_6;
      }
      (*param_2)(param_1,param_7,puVar9,param_3);
      return (ulong)uVar3;
    }
    puVar12 = *(ulong **)(*(long *)(param_1 + 8) + lVar8 * 8);
    uVar1 = *(ushort *)((long)puVar12 + 10);
    uVar13 = *puVar12;
    if (0xf < uVar1) {
LAB_001051d4:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar6 = 1L << ((ulong)uVar1 & 0x3f);
    if ((uVar6 & 0xa01c) == 0) {
      if ((uVar6 & 0x5fe2) == 0) {
        if (uVar1 != 0) goto LAB_001051d4;
      }
      else {
        uVar6 = local_10 & 0xffffffff;
        if ((uint)local_10 < 8) {
          local_10 = CONCAT44(local_10._4_4_,(uint)local_10 + 1);
          lVar4 = param_4 + uVar6 * 8 + 0x80;
        }
        else {
          local_10 = CONCAT44(local_10._4_4_,8);
          uVar11 = uVar13;
LAB_00105210:
          lVar4 = FUN_00104ba8(puVar10,param_5,uVar11,uVar13);
          puVar9 = extraout_x8;
          param_1 = extraout_x9;
          param_4 = extraout_x10;
          param_5 = extraout_x11;
          puVar10 = extraout_x12;
          uVar11 = extraout_x14;
          param_2 = extraout_x15;
          param_6 = extraout_x18;
        }
LAB_001051f8:
        *(long *)(puVar9 + lVar8 * 8) = lVar4;
      }
    }
    else {
      uVar3 = FUN_00104a5c(puVar12);
      puVar9 = extraout_x8_00;
      param_1 = extraout_x9_00;
      param_4 = extraout_x10_00;
      param_5 = extraout_x11_00;
      puVar10 = extraout_x12_00;
      uVar11 = extraout_x14_00;
      param_2 = extraout_x15_00;
      param_6 = extraout_x18_00;
      if (uVar3 == 0) {
        uVar6 = local_10 & 0xffffffff;
        if (0x10 < uVar13) {
          if ((uint)local_10 < 8) {
            local_10 = CONCAT44(local_10._4_4_,(uint)local_10 + 1);
            plVar5 = (long *)(extraout_x10_00 + uVar6 * 8 + 0x80);
          }
          else {
            local_10 = CONCAT44(local_10._4_4_,8);
            plVar5 = (long *)FUN_00104ba8(extraout_x12_00,extraout_x11_00,8);
            puVar9 = extraout_x8_01;
            param_1 = extraout_x9_01;
            param_4 = extraout_x10_01;
            param_5 = extraout_x11_01;
            puVar10 = extraout_x12_01;
            uVar11 = extraout_x14_01;
            param_2 = extraout_x15_01;
            param_6 = extraout_x18_01;
          }
          lVar4 = *plVar5;
          goto LAB_001051f8;
        }
        uVar7 = uVar13 + 7 >> 3;
        if (8 < uVar6 + uVar7) {
          local_10 = CONCAT44(local_10._4_4_,8);
          goto LAB_001052dc;
        }
        local_10 = CONCAT44(local_10._4_4_,(uint)local_10 + (int)uVar7);
        *(ulong *)(extraout_x8_00 + lVar8 * 8) = extraout_x10_00 + (uVar6 + 0x10) * 8;
      }
      else {
        uVar6 = (ulong)local_10._4_4_;
        iVar2 = 4 - (uVar3 & 3);
        if (8 < uVar6 + (long)iVar2) {
          local_10 = CONCAT44(8,(uint)local_10);
LAB_001052dc:
          uVar11 = (ulong)(ushort)puVar12[1];
          goto LAB_00105210;
        }
        local_10 = CONCAT44(iVar2 + local_10._4_4_,(uint)local_10);
        if (uVar3 - 8 < 7) {
                    /* WARNING: Could not recover jumptable at 0x00105270. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar11 = (*(code *)(&UNK_00105274 + (long)*(char *)(extraout_x13 + (ulong)(uVar3 - 8)) * 4
                             ))();
          return uVar11;
        }
        *(ulong *)(extraout_x8_00 + lVar8 * 8) = extraout_x10_00 + uVar6 * 0x10;
      }
    }
    lVar8 = lVar8 + 1;
  } while( true );
}

