// 功能：功能未能确认；可见对 std::__throw_length_error、memmove 的调用。
// rea decompile_all
// name: std::vector<bool,std::allocator<bool>>::_M_insert_aux
// address: 0x1bf3b8
// body: available
// range: 0x1bf3b8-0x1bf71b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1bf718 to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<bool, std::allocator<bool> >::_M_insert_aux(std::_Bit_iterator, bool) */

void std::vector<bool,std::allocator<bool>>::_M_insert_aux
               (long *param_1,ulong *param_2,ulong param_3,char param_4)

{
  uint uVar1;
  size_t __n;
  int iVar2;
  uint uVar3;
  void *__dest;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  long lVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong uVar13;
  void *__src;
  
  puVar12 = (ulong *)param_1[2];
  uVar3 = *(uint *)(param_1 + 3);
  uVar13 = param_3 & 0xffffffff;
  uVar5 = (ulong)uVar3;
  if (puVar12 != (ulong *)param_1[4]) {
    uVar10 = (ulong)((uint)(uVar5 + 1) & 0x3f);
    lVar9 = (uVar5 + ((long)puVar12 - (long)param_2) * 8) - uVar13;
    puVar8 = puVar12 + ((long)(uVar5 + 1) >> 6);
    if (0 < lVar9) {
      uVar5 = (ulong)uVar3;
      puVar11 = puVar12;
      do {
        if ((int)uVar10 == 0) {
          puVar8 = puVar8 + -1;
          uVar13 = 0x8000000000000000;
          uVar10 = 0x3f;
        }
        else {
          uVar10 = (ulong)((int)uVar10 - 1);
          uVar13 = 1L << (uVar10 & 0x3f);
        }
        if ((int)uVar5 == 0) {
          puVar11 = puVar11 + -1;
          uVar7 = 0x8000000000000000;
          uVar5 = 0x3f;
        }
        else {
          uVar5 = (ulong)((int)uVar5 - 1);
          uVar7 = 1L << (uVar5 & 0x3f);
        }
        uVar6 = *puVar8 | uVar13;
        if ((uVar7 & *puVar11) == 0) {
          uVar6 = *puVar8 & (uVar13 ^ 0xffffffffffffffff);
        }
        *puVar8 = uVar6;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
    uVar13 = 1L << (param_3 & 0x3f);
    uVar5 = uVar13 | *param_2;
    if (param_4 == '\0') {
      uVar5 = *param_2 & (uVar13 ^ 0xffffffffffffffff);
    }
    *param_2 = uVar5;
    if (uVar3 == 0x3f) {
      *(undefined4 *)(param_1 + 3) = 0;
      param_1[2] = (long)(puVar12 + 1);
      return;
    }
    *(uint *)(param_1 + 3) = uVar3 + 1;
    return;
  }
  uVar5 = (uVar5 + ((long)puVar12 - *param_1) * 8) - (ulong)*(uint *)(param_1 + 1);
  if (uVar5 == 0x7fffffffffffffc0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector<bool>::_M_insert_aux");
  }
  uVar10 = 8;
  if (uVar5 != 0) {
    uVar7 = uVar5 * 2;
    uVar10 = 0xffffffffffffff8;
    if (uVar5 <= uVar7) {
      if (0x7fffffffffffffc0 < uVar7) {
        uVar7 = 0x7fffffffffffffc0;
      }
      uVar10 = (uVar7 + 0x3f >> 6) << 3;
    }
  }
  __dest = operator_new(uVar10);
  __src = (void *)*param_1;
  __n = (long)param_2 - (long)__src;
  if (__n != 0) {
    memmove(__dest,__src,__n);
  }
  puVar12 = (ulong *)((long)__dest + __n);
  if (uVar13 == 0) {
    uVar5 = 1;
    uVar7 = 1;
    puVar8 = puVar12;
  }
  else {
    uVar4 = 0;
    uVar6 = uVar13;
    puVar8 = param_2;
    do {
      while( true ) {
        uVar7 = 1L << (uVar4 & 0x3f);
        uVar5 = *puVar12 | uVar7;
        if ((uVar7 & *puVar8) == 0) {
          uVar5 = *puVar12 & (uVar7 ^ 0xffffffffffffffff);
        }
        *puVar12 = uVar5;
        iVar2 = (int)uVar4;
        if (iVar2 != 0x3f) break;
        uVar5 = 1;
        puVar8 = puVar8 + 1;
        puVar12 = puVar12 + 1;
        uVar7 = 1;
        uVar4 = 0;
        uVar3 = 0;
        uVar6 = uVar6 - 1;
        if (uVar6 == 0) goto LAB_001bf5e8;
      }
      uVar3 = iVar2 + 1;
      uVar4 = (ulong)uVar3;
      uVar7 = (ulong)(iVar2 + 2);
      uVar6 = uVar6 - 1;
      uVar5 = 1L << (uVar4 & 0x3f);
    } while (uVar6 != 0);
LAB_001bf5e8:
    puVar8 = puVar12;
    if (uVar3 == 0x3f) {
      uVar7 = 0;
      puVar8 = puVar12 + 1;
    }
  }
  uVar3 = (uint)uVar7;
  lVar9 = param_1[2];
  uVar1 = *(uint *)(param_1 + 3);
  uVar6 = uVar5 | *puVar12;
  if (param_4 == '\0') {
    uVar6 = *puVar12 & (uVar5 ^ 0xffffffffffffffff);
  }
  *puVar12 = uVar6;
  lVar9 = ((ulong)uVar1 + (lVar9 - (long)param_2) * 8) - uVar13;
  if (0 < lVar9) {
    do {
      while( true ) {
        uVar6 = 1L << (uVar7 & 0x3f);
        uVar5 = *puVar8 | uVar6;
        if ((1L << (uVar13 & 0x3f) & *param_2) == 0) {
          uVar5 = *puVar8 & (uVar6 ^ 0xffffffffffffffff);
        }
        *puVar8 = uVar5;
        iVar2 = (int)uVar7;
        if ((int)uVar13 != 0x3f) break;
        param_2 = param_2 + 1;
        uVar13 = 0;
        if (iVar2 != 0x3f) goto LAB_001bf63c;
LAB_001bf684:
        puVar8 = puVar8 + 1;
        uVar7 = 0;
        uVar3 = 0;
        lVar9 = lVar9 + -1;
        if (lVar9 == 0) goto LAB_001bf694;
      }
      uVar13 = (ulong)((int)uVar13 + 1);
      if (iVar2 == 0x3f) goto LAB_001bf684;
LAB_001bf63c:
      uVar3 = iVar2 + 1;
      uVar7 = (ulong)uVar3;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
  }
LAB_001bf694:
  if (__src != (void *)0x0) {
    operator_delete(__src);
    *param_1 = 0;
    param_1[2] = 0;
    *(undefined4 *)(param_1 + 3) = 0;
    *(int *)(param_1 + 1) = (int)param_1[3];
  }
  *param_1 = (long)__dest;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[2] = (long)puVar8;
  *(uint *)(param_1 + 3) = uVar3;
  param_1[4] = (long)__dest + uVar10;
  return;
}

