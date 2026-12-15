// 功能：功能未能确认；可见对 __assert_fail、LZCOUNT 的调用。
// rea decompile_all
// name: pixman_transform_point_31_16
// address: 0x13a4c0
// body: available
// range: 0x13a4c0-0x13a897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13a510 to 0x108290 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint pixman_transform_point_31_16(int *param_1,ulong *param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  char *__assertion;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  undefined1 uStack0000000000000000;
  long local_38;
  long local_30 [6];
  
  uVar8 = *param_2;
  if (0x3fffffffffff < (long)uVar8) {
    __assertion = "v->v[0] < ((pixman_fixed_48_16_t)1 << (30 + 16))";
    uVar12 = 0xd1;
LAB_0013a510:
                    /* WARNING: Subroutine does not return */
    __assert_fail(__assertion,"pixman-matrix.c",uVar12,"pixman_transform_point_31_16");
  }
  if ((long)uVar8 < -0x400000000000) {
    __assertion = "v->v[0] >= -((pixman_fixed_48_16_t)1 << (30 + 16))";
    uVar12 = 0xd2;
    goto LAB_0013a510;
  }
  uVar10 = param_2[1];
  if (0x3fffffffffff < (long)uVar10) {
    __assertion = "v->v[1] < ((pixman_fixed_48_16_t)1 << (30 + 16))";
    uVar12 = 0xd3;
    goto LAB_0013a510;
  }
  if ((long)uVar10 < -0x400000000000) {
    __assertion = "v->v[1] >= -((pixman_fixed_48_16_t)1 << (30 + 16))";
    uVar12 = 0xd4;
    goto LAB_0013a510;
  }
  uVar6 = param_2[2];
  if (0x3fffffffffff < (long)uVar6) {
    __assertion = "v->v[2] < ((pixman_fixed_48_16_t)1 << (30 + 16))";
    uVar12 = 0xd5;
    goto LAB_0013a510;
  }
  if ((long)uVar6 < -0x400000000000) {
    __assertion = "v->v[2] >= -((pixman_fixed_48_16_t)1 << (30 + 16))";
    uVar12 = 0xd6;
    goto LAB_0013a510;
  }
  plVar11 = local_30;
  do {
    iVar1 = *param_1;
    iVar2 = param_1[1];
    iVar3 = param_1[2];
    *plVar11 = (long)iVar2 * ((long)uVar10 >> 0x10) + (long)iVar1 * ((long)uVar8 >> 0x10) +
               (long)iVar3 * ((long)uVar6 >> 0x10);
    plVar11[1] = (uVar10 & 0xffff) * (long)iVar2 + (uVar8 & 0xffff) * (long)iVar1 +
                 (uVar6 & 0xffff) * (long)iVar3;
    plVar11 = plVar11 + 2;
    param_1 = param_1 + 3;
  } while ((long *)&uStack0000000000000000 != plVar11);
  bVar4 = (local_30[5] & 0xffffU) != 0;
  lVar5 = local_30[4] + (local_30[5] >> 0x10);
  if (lVar5 == 0x10000 && !bVar4) {
    uVar12 = 0;
    *param_3 = local_30[0] + ((long)(local_30[1] + 0x8000U) >> 0x10);
    param_3[1] = local_30[2] + ((long)(local_30[3] + 0x8000U) >> 0x10);
    goto LAB_0013a694;
  }
  if (lVar5 != 0 || bVar4) {
    lVar7 = local_30[0] + (local_30[1] >> 0x10);
    uVar12 = (uint)((ulong)lVar5 >> 0x20);
    if (lVar5 >> 0x20 < 0) {
      uVar12 = ~uVar12;
    }
    if (uVar12 == 0) {
      lVar9 = (local_30[5] & 0xffffU) + lVar5 * 0x10000;
      lVar5 = FUN_0013a3cc(lVar7 >> 0x20,(ulong)(uint)((int)local_30[1] << 0x10) + (lVar7 << 0x20),
                           lVar9,&local_38);
      if (local_38 == lVar5 >> 0x3f) {
        uVar12 = 0;
      }
      else {
        lVar5 = -0x8000000000000000;
        if (-1 < local_38) {
          lVar5 = 0x7fffffffffffffff;
        }
        uVar12 = 1;
      }
      *param_3 = lVar5;
      lVar5 = (local_30[3] >> 0x10) + local_30[2];
      lVar7 = (ulong)(uint)((int)local_30[3] << 0x10) + (lVar5 << 0x20);
      lVar5 = lVar5 >> 0x20;
    }
    else {
      lVar14 = LZCOUNT(uVar12);
      uVar13 = (uint)lVar14;
      uVar8 = (ulong)(uVar13 - 0x10);
      lVar9 = ((long)(local_30[5] & 0xffffU) >> ((ulong)(0x20 - uVar13) & 0x3f)) +
              (lVar5 << (uVar8 & 0x3f));
      if ((int)(uVar13 - 0x10) < 1) {
        lVar9 = lVar5 >> ((ulong)(0x10 - uVar13) & 0x3f);
      }
      lVar5 = (local_30[1] & 0xffffU) << (uVar8 & 0x3f);
      if (uVar13 < 0x10) {
        lVar5 = (long)(local_30[1] & 0xffffU) >> ((ulong)(0x10 - uVar13) & 0x3f);
      }
      lVar5 = FUN_0013a3cc(lVar7 >> ((ulong)(0x40 - uVar13) & 0x3f),lVar5 + (lVar7 << lVar14),lVar9,
                           &local_38);
      if (local_38 == lVar5 >> 0x3f) {
        uVar12 = 0;
      }
      else {
        lVar5 = -0x8000000000000000;
        if (-1 < local_38) {
          lVar5 = 0x7fffffffffffffff;
        }
        uVar12 = 1;
      }
      *param_3 = lVar5;
      lVar5 = (local_30[3] >> 0x10) + local_30[2];
      lVar7 = (local_30[3] & 0xffffU) << (uVar8 & 0x3f);
      if (uVar13 < 0x10) {
        lVar7 = (long)(local_30[3] & 0xffffU) >> ((ulong)(0x10 - uVar13) & 0x3f);
      }
      lVar7 = lVar7 + (lVar5 << lVar14);
      lVar5 = lVar5 >> ((ulong)(0x40 - uVar13) & 0x3f);
    }
    lVar5 = FUN_0013a3cc(lVar5,lVar7,lVar9,&local_38);
    if (local_38 != lVar5 >> 0x3f) {
      lVar5 = -0x8000000000000000;
      if (-1 < local_38) {
        lVar5 = 0x7fffffffffffffff;
      }
      uVar12 = 1;
    }
    param_3[1] = lVar5;
    goto LAB_0013a694;
  }
  lVar5 = local_30[0] + ((long)(local_30[1] + 0x8000U) >> 0x10);
  lVar7 = local_30[2] + ((long)(local_30[3] + 0x8000U) >> 0x10);
  *param_3 = lVar5;
  param_3[1] = lVar7;
  if (lVar5 < 1) {
    if (lVar5 != 0) {
      lVar5 = -0x8000000000000000;
      goto LAB_0013a6e8;
    }
  }
  else {
    lVar5 = 0x7fffffffffffffff;
LAB_0013a6e8:
    *param_3 = lVar5;
  }
  if (lVar7 < 1) {
    if (lVar7 != 0) {
      lVar5 = -0x8000000000000000;
      goto LAB_0013a6f8;
    }
  }
  else {
    lVar5 = 0x7fffffffffffffff;
LAB_0013a6f8:
    param_3[1] = lVar5;
  }
  uVar12 = 1;
LAB_0013a694:
  param_3[2] = 0x10000;
  return uVar12 ^ 1;
}

