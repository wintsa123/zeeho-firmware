// 功能：功能未能确认；可见对 std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_0042e5a8
// address: 0x42e5a8
// body: available
// range: 0x42e5a8-0x42eb97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42eb94 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042e5a8(long *param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long local_f0;
  long local_e8;
  undefined1 auStack_e0 [8];
  undefined4 local_d8 [2];
  _Rb_tree_node_base *local_d0;
  _Rb_tree_node_base *p_Stack_c8;
  _Rb_tree_node_base *local_c0;
  undefined8 local_b8;
  long *local_b0;
  long local_a8;
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long *local_80 [6];
  undefined8 local_50;
  undefined8 uStack_48;
  long *local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  long *local_20;
  long *local_18;
  long *local_10;
  long local_8;
  
  p_Stack_c8 = (_Rb_tree_node_base *)local_d8;
  local_d0 = (_Rb_tree_node_base *)0x0;
  local_b8 = 0;
  local_d8[0] = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = (long *)0x0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = (long *)0x0;
  local_18 = (long *)0x0;
  local_10 = (long *)0x0;
  local_8 = 0;
  local_c0 = p_Stack_c8;
                    /* try { // try from 0042e5f4 to 0042e5f7 has its CatchHandler @ 0042ebc8 */
  FUN_0042db58(&local_50,0);
  if (local_20 == local_10 + -1) {
                    /* try { // try from 0042eb64 to 0042eb67 has its CatchHandler @ 0042ebd4 */
    FUN_0042cca0(&local_50,param_2 + 1);
  }
  else {
    *local_20 = param_2[1];
    local_20 = local_20 + 1;
  }
  if (local_40 != local_20) {
    do {
      if (local_18 == local_20) {
        local_e8 = *(long *)(*(long *)(local_8 + -8) + 0x1f8);
        operator_delete(local_20);
        local_18 = *(long **)(local_8 + -8);
        local_10 = local_18 + 0x40;
        local_20 = local_18 + 0x3f;
        local_8 = local_8 + -8;
      }
      else {
        local_20 = local_20 + -1;
        local_e8 = *local_20;
      }
      lVar10 = *param_2;
      plVar1 = (long *)(*(long *)(lVar10 + 0x38) + local_e8 * 0x30);
      local_b0 = (long *)*plVar1;
      local_a8 = plVar1[1];
      local_a0 = plVar1[2];
      lStack_98 = plVar1[3];
      local_90 = plVar1[4];
      lStack_88 = plVar1[5];
      if (*(int *)(*(long *)(lVar10 + 0x38) + local_e8 * 0x30) == 0xb) {
        FUN_0042c2e8(&local_a0,plVar1 + 2);
        lVar10 = *param_2;
        FUN_00420250(local_80,&local_b0);
        lVar8 = lVar10 + 0x38;
        lVar9 = *(long *)(lVar10 + 0x40);
        if (lVar9 != *(long *)(lVar10 + 0x48)) goto LAB_0042e6ac;
LAB_0042eaac:
                    /* try { // try from 0042eab8 to 0042eabb has its CatchHandler @ 0042eb98 */
        FUN_0042c358(lVar8,lVar9,local_80);
        lVar9 = *(long *)(lVar10 + 0x40);
      }
      else {
        lVar8 = lVar10 + 0x38;
        FUN_00420250(local_80,&local_b0);
        lVar9 = *(long *)(lVar10 + 0x40);
        if (lVar9 == *(long *)(lVar10 + 0x48)) goto LAB_0042eaac;
LAB_0042e6ac:
        FUN_00420250(lVar9,local_80);
        lVar9 = *(long *)(lVar8 + 8) + 0x30;
        *(long *)(lVar8 + 8) = lVar9;
      }
      uVar3 = (lVar9 - *(long *)(lVar10 + 0x38) >> 4) * -0x5555555555555555;
      if (100000 < uVar3) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0042eb94 to 0042eb97 has its CatchHandler @ 0042eb98 */
        FUN_0040d388(9,
                     "Number of NFA states exceeds limit. Please use shorter regex string, or use smaller brace expression, or make _GLIBCXX_REGEX_STATE_LIMIT larger."
                    );
      }
      FUN_004201b0(local_80);
      if (local_d0 == (_Rb_tree_node_base *)0x0) {
        p_Var4 = (_Rb_tree_node_base *)local_d8;
LAB_0042e728:
                    /* try { // try from 0042e73c to 0042e73f has its CatchHandler @ 0042ebdc */
        p_Var4 = (_Rb_tree_node_base *)FUN_0042e4e8(auStack_e0,p_Var4);
      }
      else {
        p_Var4 = (_Rb_tree_node_base *)local_d8;
        p_Var6 = local_d0;
        do {
          while (*(long *)(p_Var6 + 0x20) < local_e8) {
            p_Var6 = *(_Rb_tree_node_base **)(p_Var6 + 0x18);
            if (p_Var6 == (_Rb_tree_node_base *)0x0) goto LAB_0042e710;
          }
          p_Var5 = p_Var6 + 0x10;
          p_Var4 = p_Var6;
          p_Var6 = *(_Rb_tree_node_base **)p_Var5;
        } while (*(_Rb_tree_node_base **)p_Var5 != (_Rb_tree_node_base *)0x0);
LAB_0042e710:
        if ((p_Var4 == (_Rb_tree_node_base *)local_d8) || (local_e8 < *(long *)(p_Var4 + 0x20)))
        goto LAB_0042e728;
      }
      *(ulong *)(p_Var4 + 0x28) = uVar3 - 1;
      if (((int)local_b0 - 1U < 2 || (int)local_b0 == 7) && (local_a0 != -1)) {
        if (local_d0 != (_Rb_tree_node_base *)0x0) {
          p_Var4 = local_d0;
          p_Var6 = (_Rb_tree_node_base *)local_d8;
          do {
            while (p_Var5 = p_Var4, *(long *)(p_Var5 + 0x20) < local_a0) {
              p_Var4 = *(_Rb_tree_node_base **)(p_Var5 + 0x18);
              if (*(_Rb_tree_node_base **)(p_Var5 + 0x18) == (_Rb_tree_node_base *)0x0)
              goto LAB_0042e788;
            }
            p_Var4 = *(_Rb_tree_node_base **)(p_Var5 + 0x10);
            p_Var6 = p_Var5;
          } while (*(_Rb_tree_node_base **)(p_Var5 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_0042e788:
          if ((p_Var6 != (_Rb_tree_node_base *)local_d8) && (*(long *)(p_Var6 + 0x20) <= local_a0))
          goto LAB_0042e7a0;
        }
        if (local_20 == local_10 + -1) {
                    /* try { // try from 0042eb80 to 0042eb83 has its CatchHandler @ 0042ebdc */
          FUN_0042cca0(&local_50,&local_a0);
        }
        else {
          *local_20 = local_a0;
          local_20 = local_20 + 1;
        }
      }
LAB_0042e7a0:
      if ((param_2[2] != local_e8) && (local_a8 != -1)) {
        if (local_d0 != (_Rb_tree_node_base *)0x0) {
          p_Var4 = local_d0;
          p_Var6 = (_Rb_tree_node_base *)local_d8;
          do {
            while (p_Var5 = p_Var4, *(long *)(p_Var5 + 0x20) < local_a8) {
              p_Var4 = *(_Rb_tree_node_base **)(p_Var5 + 0x18);
              if (*(_Rb_tree_node_base **)(p_Var5 + 0x18) == (_Rb_tree_node_base *)0x0)
              goto LAB_0042e7e0;
            }
            p_Var4 = *(_Rb_tree_node_base **)(p_Var5 + 0x10);
            p_Var6 = p_Var5;
          } while (*(_Rb_tree_node_base **)(p_Var5 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_0042e7e0:
          if ((p_Var6 != (_Rb_tree_node_base *)local_d8) && (*(long *)(p_Var6 + 0x20) <= local_a8))
          goto LAB_0042e818;
        }
        if (local_20 == local_10 + -1) {
                    /* try { // try from 0042eb54 to 0042eb57 has its CatchHandler @ 0042ebdc */
          FUN_0042cca0(&local_50,&local_a8);
        }
        else {
          *local_20 = local_a8;
          local_20 = local_20 + 1;
        }
      }
LAB_0042e818:
      FUN_004201b0(&local_b0);
    } while (local_40 != local_20);
  }
  p_Var4 = local_d0;
  for (p_Var6 = p_Stack_c8; p_Var6 != (_Rb_tree_node_base *)local_d8;
      p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var6)) {
    lVar9 = *(long *)(p_Var6 + 0x28);
    lVar11 = *(long *)(*param_2 + 0x38);
    lVar10 = lVar11 + lVar9 * 0x30;
    lVar8 = *(long *)(lVar10 + 8);
    if (lVar8 != -1) {
      p_Var5 = (_Rb_tree_node_base *)local_d8;
      if (p_Var4 == (_Rb_tree_node_base *)0x0) {
LAB_0042e89c:
        local_f0 = lVar10 + 8;
                    /* try { // try from 0042e8b0 to 0042ea8b has its CatchHandler @ 0042ebd4 */
        p_Var5 = (_Rb_tree_node_base *)FUN_0042e4e8(auStack_e0,p_Var5,&local_f0);
      }
      else {
        do {
          while (*(long *)(p_Var4 + 0x20) < lVar8) {
            p_Var4 = *(_Rb_tree_node_base **)(p_Var4 + 0x18);
            if (p_Var4 == (_Rb_tree_node_base *)0x0) goto LAB_0042e888;
          }
          p_Var7 = p_Var4 + 0x10;
          p_Var5 = p_Var4;
          p_Var4 = *(_Rb_tree_node_base **)p_Var7;
        } while (*(_Rb_tree_node_base **)p_Var7 != (_Rb_tree_node_base *)0x0);
LAB_0042e888:
        if ((p_Var5 == (_Rb_tree_node_base *)local_d8) || (lVar8 < *(long *)(p_Var5 + 0x20)))
        goto LAB_0042e89c;
      }
      *(undefined8 *)(lVar10 + 8) = *(undefined8 *)(p_Var5 + 0x28);
      p_Var4 = local_d0;
    }
    iVar2 = *(int *)(lVar11 + lVar9 * 0x30);
    if ((iVar2 - 1U < 2 || iVar2 == 7) && (lVar8 = *(long *)(lVar10 + 0x10), lVar8 != -1)) {
      p_Var5 = (_Rb_tree_node_base *)local_d8;
      if (p_Var4 == (_Rb_tree_node_base *)0x0) {
LAB_0042e914:
        local_e8 = lVar10 + 0x10;
        p_Var5 = (_Rb_tree_node_base *)FUN_0042e4e8(auStack_e0,p_Var5,&local_e8);
      }
      else {
        do {
          while (*(long *)(p_Var4 + 0x20) < lVar8) {
            p_Var4 = *(_Rb_tree_node_base **)(p_Var4 + 0x18);
            if (p_Var4 == (_Rb_tree_node_base *)0x0) goto LAB_0042e900;
          }
          p_Var7 = p_Var4 + 0x10;
          p_Var5 = p_Var4;
          p_Var4 = *(_Rb_tree_node_base **)p_Var7;
        } while (*(_Rb_tree_node_base **)p_Var7 != (_Rb_tree_node_base *)0x0);
LAB_0042e900:
        if ((p_Var5 == (_Rb_tree_node_base *)local_d8) || (lVar8 < *(long *)(p_Var5 + 0x20)))
        goto LAB_0042e914;
      }
      *(undefined8 *)(lVar10 + 0x10) = *(undefined8 *)(p_Var5 + 0x28);
      p_Var4 = local_d0;
    }
  }
  lVar10 = *param_2;
  if (p_Var4 == (_Rb_tree_node_base *)0x0) {
    p_Var6 = (_Rb_tree_node_base *)local_d8;
LAB_0042e990:
    local_b0 = param_2 + 1;
    lVar8 = FUN_0042e4e8(auStack_e0,p_Var6);
    lVar8 = *(long *)(lVar8 + 0x28);
    p_Var4 = local_d0;
    if (local_d0 != (_Rb_tree_node_base *)0x0) goto LAB_0042e9ac;
    p_Var6 = (_Rb_tree_node_base *)local_d8;
  }
  else {
    p_Var5 = p_Var4;
    p_Var6 = (_Rb_tree_node_base *)local_d8;
    do {
      while (p_Var7 = p_Var5, *(long *)(p_Var7 + 0x20) < param_2[1]) {
        p_Var5 = *(_Rb_tree_node_base **)(p_Var7 + 0x18);
        if (*(_Rb_tree_node_base **)(p_Var7 + 0x18) == (_Rb_tree_node_base *)0x0) goto LAB_0042e978;
      }
      p_Var5 = *(_Rb_tree_node_base **)(p_Var7 + 0x10);
      p_Var6 = p_Var7;
    } while (*(_Rb_tree_node_base **)(p_Var7 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_0042e978:
    if ((p_Var6 == (_Rb_tree_node_base *)local_d8) || (param_2[1] < *(long *)(p_Var6 + 0x20)))
    goto LAB_0042e990;
    lVar8 = *(long *)(p_Var6 + 0x28);
LAB_0042e9ac:
    p_Var6 = (_Rb_tree_node_base *)local_d8;
    do {
      while (*(long *)(p_Var4 + 0x20) < param_2[2]) {
        p_Var4 = *(_Rb_tree_node_base **)(p_Var4 + 0x18);
        if (p_Var4 == (_Rb_tree_node_base *)0x0) goto LAB_0042e9d0;
      }
      p_Var5 = p_Var4 + 0x10;
      p_Var6 = p_Var4;
      p_Var4 = *(_Rb_tree_node_base **)p_Var5;
    } while (*(_Rb_tree_node_base **)p_Var5 != (_Rb_tree_node_base *)0x0);
LAB_0042e9d0:
    if ((p_Var6 != (_Rb_tree_node_base *)local_d8) && (*(long *)(p_Var6 + 0x20) <= param_2[2]))
    goto LAB_0042ea00;
  }
  local_80[0] = param_2 + 2;
  p_Var6 = (_Rb_tree_node_base *)FUN_0042e4e8(auStack_e0,p_Var6);
LAB_0042ea00:
  lVar9 = *(long *)(p_Var6 + 0x28);
  *param_1 = lVar10;
  param_1[1] = lVar8;
  param_1[2] = lVar9;
  FUN_0042a0f8(&local_50);
  FUN_0042c298(auStack_e0,local_d0);
  return;
}

