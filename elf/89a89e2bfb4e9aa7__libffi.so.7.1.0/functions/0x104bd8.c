// 功能：功能未能确认；可见对 memcpy、abort 的调用。
// rea decompile_all
// name: FUN_00104bd8
// address: 0x104bd8
// body: available
// range: 0x104bd8-0x104e17 inclusive
// range: 0x104eb8-0x104f27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 012ae75e2e90e86ffaa10ed960d636a46f37edf75e9d27212915cd12698be18a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x104d28 to 0x1019c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00104bd8(long param_1,undefined8 param_2,undefined1 *param_3,long param_4,
                 undefined8 param_5)

{
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;
  ushort uVar4;
  long lVar5;
  uint uVar6;
  size_t sVar7;
  undefined1 *__dest;
  ulong uVar8;
  ulong uVar9;
  ulong *puVar10;
  undefined8 uVar11;
  ulong extraout_x8;
  size_t extraout_x8_00;
  undefined8 *puVar12;
  undefined8 *extraout_x9;
  ulong *extraout_x10;
  uint uVar13;
  long lVar14;
  size_t __n;
  undefined1 auStack_120 [128];
  undefined8 uStack_20;
  undefined1 *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar13 = *(uint *)(param_1 + 0x1c);
  uVar3 = *(uint *)(param_1 + 0x18);
  __n = **(size_t **)(param_1 + 0x10);
  if ((uVar13 >> 5 & 1) == 0) {
    if (param_3 == (undefined1 *)0x0) {
      uVar13 = uVar13 & 0x80;
      sVar7 = 0;
    }
    else {
      sVar7 = ((ulong)(uVar13 >> 6) & 1) << 4;
    }
  }
  else {
    sVar7 = __n;
    if (param_3 != (undefined1 *)0x0) {
      sVar7 = 0;
    }
  }
  lVar14 = 0;
  lVar5 = -(sVar7 + uVar3 + 0xfe & 0xfffffffffffffff0);
  local_8 = 0;
  puVar2 = auStack_120 + lVar5 + 0x140;
  local_18 = puVar2 + uVar3 + 0x20;
  if (sVar7 == 0) {
    local_18 = param_3;
  }
  local_10 = 0;
  uStack_20._4_4_ = *(int *)(param_1 + 4);
  do {
    if (uStack_20._4_4_ <= (int)lVar14) {
      FUN_00105380(auStack_120 + lVar5 + 0x80,puVar2 + uVar3,param_2,local_18,uVar13,param_5);
      if ((uVar13 >> 6 & 1) != 0) {
        memcpy(param_3,local_18,__n);
      }
      return;
    }
    puVar10 = *(ulong **)(param_4 + lVar14 * 8);
    puVar12 = *(undefined8 **)(*(long *)(param_1 + 8) + lVar14 * 8);
    uVar4 = *(ushort *)((long)puVar12 + 10);
    uVar11 = *puVar12;
    if (0xf < uVar4) goto switchD_00104d48_caseD_2;
    uVar8 = 1L << ((ulong)uVar4 & 0x3f);
    if ((uVar8 & 0xa01c) == 0) {
      if ((uVar8 & 0x5fe2) == 0) {
        if (uVar4 != 0) goto switchD_00104d48_caseD_2;
      }
      else {
        switch(uVar4) {
        case 1:
        case 10:
          uVar8 = (ulong)(int)(uint)*puVar10;
          break;
        default:
switchD_00104d48_caseD_2:
                    /* WARNING: Subroutine does not return */
          abort();
        case 5:
          uVar8 = (ulong)(byte)*puVar10;
          break;
        case 6:
          uVar8 = (ulong)(char)*puVar10;
          break;
        case 7:
          uVar8 = (ulong)(ushort)*puVar10;
          break;
        case 8:
          uVar8 = (ulong)(short)*puVar10;
          break;
        case 9:
          uVar8 = (ulong)(uint)*puVar10;
          break;
        case 0xb:
        case 0xc:
        case 0xe:
          goto switchD_00104d48_caseD_b;
        }
LAB_00104d50:
        if ((uint)local_10 < 8) {
          uVar9 = local_10 & 0xffffffff;
          local_10 = CONCAT44(local_10._4_4_,(uint)local_10 + 1);
          *(ulong *)((long)&uStack_20 + uVar9 * 8 + lVar5) = uVar8;
        }
        else {
          puVar10 = (ulong *)FUN_00104ba8(&local_8,puVar2,*(undefined2 *)(puVar12 + 1),uVar11);
          local_10 = CONCAT44(local_10._4_4_,8);
          *puVar10 = uVar8;
        }
      }
    }
    else {
      uVar6 = FUN_00104a5c(puVar12);
      if (uVar6 == 0) {
        if (0x10 < extraout_x8) {
          uVar11 = 8;
          puVar10 = extraout_x10;
          puVar12 = extraout_x9;
switchD_00104d48_caseD_b:
          uVar8 = *puVar10;
          goto LAB_00104d50;
        }
        uVar9 = extraout_x8 + 7 >> 3;
        uVar8 = local_10 & 0xffffffff;
        if (8 < uVar8 + uVar9) {
          local_10 = CONCAT44(local_10._4_4_,8);
          goto LAB_00104ec0;
        }
        local_10 = CONCAT44(local_10._4_4_,(uint)local_10 + (int)uVar9);
        __dest = auStack_120 + (uVar8 + 0x10) * 8 + lVar5 + 0x80;
        sVar7 = extraout_x8;
      }
      else {
        uVar8 = (ulong)local_10._4_4_;
        uVar1 = (local_10._4_4_ - (uVar6 & 3)) + 4;
        if (uVar1 < 9) {
          local_10 = CONCAT44(uVar1,(uint)local_10);
          lVar14 = (long)(int)(uVar6 - 8) * 0xc;
                    /* WARNING: Could not recover jumptable at 0x00104e14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)(&UNK_00104e18 + lVar14))(lVar14,auStack_120 + uVar8 * 0x10 + lVar5 + 0x80);
          return;
        }
        local_10 = CONCAT44(8,(uint)local_10);
LAB_00104ec0:
        __dest = (undefined1 *)
                 FUN_00104ba8(&local_8,puVar2,*(undefined2 *)(extraout_x9 + 1),extraout_x8);
        sVar7 = extraout_x8_00;
      }
      memcpy(__dest,puVar10,sVar7);
    }
    lVar14 = lVar14 + 1;
  } while( true );
}

