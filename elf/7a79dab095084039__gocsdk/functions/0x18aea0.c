// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_list_to_slist 的调用。
// rea decompile_all
// name: FUN_0018aea0
// address: 0x18aea0
// body: available
// range: 0x18aea0-0x18c023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18ba14 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18ba5c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18baa4 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18bad0 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18bb18 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18bb78 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18bba4 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18bbec to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18bc4c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18bc78 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18bc9c to 0x119a90 <EXTERNAL>::__assert_fail
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0018aea0(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined8 *puVar5;
  void *pvVar6;
  long lVar7;
  long lVar8;
  undefined1 *puVar9;
  long *plVar10;
  undefined8 *puVar11;
  _List_node_base *p_Var12;
  ulong *puVar13;
  undefined ***pppuVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined **ppuVar17;
  undefined8 uVar18;
  ulong uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [8];
  ulong local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined **local_80;
  undefined8 local_78;
  undefined1 local_70;
  undefined1 local_6f;
  long local_68;
  long local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  void *local_8;
  
  *param_1 = &DAT_002537a8;
  puVar16 = param_1 + 1;
  *param_1 = &PTR_FUN_00253038;
  FUN_001e7748(puVar16);
  puVar11 = param_1 + 9;
  FUN_001e7748(puVar11);
  puVar5 = operator_new(0x50);
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[3] = 0;
  puVar5[4] = 0;
  puVar5[5] = 0;
  puVar5[6] = 0;
  puVar5[7] = 0;
  puVar5[8] = 0;
  puVar5[9] = 0;
  param_1[0x11] = puVar5;
  pvVar6 = operator_new(0x20);
  *(void **)pvVar6 = pvVar6;
  *(void **)((long)pvVar6 + 8) = pvVar6;
  lVar7 = tpidr_el0;
  if (*(char *)(lVar7 + 0x40) == '\0') {
    lVar7 = tpidr_el0;
    *(undefined1 *)(lVar7 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar18 = __gnu_profile::__get__S_list_to_slist()::_S_list_to_slist;
    if (__gnu_profile::__get___state()::__state == 0) {
      local_78 = FUN_0018d0a4();
      local_70 = 1;
      local_80 = &PTR_LAB_00253688;
      local_6f = 0;
      local_68 = 0;
      FUN_00199130(uVar18,pvVar6,&local_80);
    }
    lVar7 = tpidr_el0;
    *(undefined1 *)(lVar7 + 0x40) = 0;
  }
  lVar7 = tpidr_el0;
  if (*(char *)(lVar7 + 0x40) == '\0') {
    lVar7 = tpidr_el0;
    *(undefined1 *)(lVar7 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar18 = __gnu_profile::__get__S_list_to_vector()::_S_list_to_vector;
    if (__gnu_profile::__get___state()::__state == 0) {
      local_78 = FUN_0018d0a4();
      local_70 = 1;
      local_80 = &PTR_LAB_00253718;
      local_68 = 0;
      local_60 = 0;
      local_58 = 0;
      local_50 = 0;
      local_48 = CONCAT71(local_48._1_7_,1);
      local_40 = 0;
      FUN_001998bc(uVar18,pvVar6,&local_80);
    }
    lVar7 = tpidr_el0;
    *(undefined1 *)(lVar7 + 0x40) = 0;
  }
  *(undefined8 *)((long)pvVar6 + 0x10) = param_3;
  *(undefined8 *)((long)pvVar6 + 0x18) = 0;
  param_1[0x12] = pvVar6;
  *(undefined4 *)(param_1 + 0x13) = 16000;
  *(undefined4 *)((long)param_1 + 0x9c) = 1;
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[0x15] = 0xa0;
  *(undefined4 *)(param_1 + 0x16) = 16000;
  *(undefined4 *)((long)param_1 + 0xb4) = 1;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x18] = 0xa0;
  *(undefined4 *)(param_1 + 0x19) = 16000;
  *(undefined4 *)((long)param_1 + 0xcc) = 1;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  param_1[0x1b] = 0xa0;
  *(undefined4 *)(param_1 + 0x1c) = 16000;
  *(undefined4 *)((long)param_1 + 0xe4) = 1;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  param_1[0x1e] = 0xa0;
  *(undefined4 *)(param_1 + 0x1f) = 16000;
  *(undefined4 *)((long)param_1 + 0xfc) = 1;
  *(undefined1 *)(param_1 + 0x20) = 0;
  param_1[0x21] = 0xa0;
  lVar7 = FUN_00195ef0(param_2);
  uVar1 = *(undefined4 *)(lVar7 + 4);
  lVar7 = FUN_00197a88(param_2);
  lVar8 = *(long *)(lVar7 + 0x10) - *(long *)(lVar7 + 8) >> 2;
  local_18 = (undefined8 *)0x0;
  local_10 = (undefined8 *)0x0;
  local_8 = (void *)0x0;
  if (lVar8 * -0x5555555555555555 == 0) {
    local_18 = (undefined8 *)0x0;
  }
  else {
    if (0x1555555555555555 < (ulong)(lVar8 * -0x5555555555555555)) {
      std::__throw_bad_alloc();
    }
    local_18 = operator_new(lVar8 * 4);
  }
  local_8 = (void *)((long)local_18 + lVar8 * 4);
  puVar15 = *(undefined8 **)(lVar7 + 0x10);
  local_10 = local_18;
  for (puVar5 = *(undefined8 **)(lVar7 + 8); puVar5 != puVar15;
      puVar5 = (undefined8 *)((long)puVar5 + 0xc)) {
    if (local_10 != (undefined8 *)0x0) {
      *local_10 = *puVar5;
      *(undefined4 *)(local_10 + 1) = *(undefined4 *)(puVar5 + 1);
    }
    local_10 = (undefined8 *)((long)local_10 + 0xc);
  }
  lVar7 = tpidr_el0;
  if (*(char *)(lVar7 + 0x40) == '\0') {
    lVar7 = tpidr_el0;
    *(undefined1 *)(lVar7 + 0x40) = 1;
    lVar7 = ((long)local_8 - (long)local_18 >> 2) * -0x5555555555555555;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar18 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    if (__gnu_profile::__get___state()::__state == 0) {
      local_78 = FUN_0018d0a4();
      local_70 = 1;
      local_80 = &PTR_LAB_00253498;
      local_58 = 0;
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_68 = lVar7;
      local_60 = lVar7;
      FUN_001964a0(uVar18,&local_18,&local_80);
    }
    lVar7 = tpidr_el0;
    *(undefined1 *)(lVar7 + 0x40) = 0;
  }
  lVar7 = tpidr_el0;
  if (*(char *)(lVar7 + 0x40) == '\0') {
    lVar7 = tpidr_el0;
    *(undefined1 *)(lVar7 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar18 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    if (__gnu_profile::__get___state()::__state == 0) {
      local_78 = FUN_0018d0a4();
      local_70 = 1;
      local_80 = &PTR_LAB_002535f8;
      local_68 = 0;
      local_60 = 0;
      local_58 = 0;
      local_50 = 0;
      local_48 = CONCAT71(local_48._1_7_,1);
      FUN_001977c4(uVar18,&local_18,&local_80);
    }
    lVar7 = tpidr_el0;
    *(undefined1 *)(lVar7 + 0x40) = 0;
  }
  lVar7 = FUN_00197a88(param_2);
  puVar9 = (undefined1 *)FUN_00195ef0(param_2);
  uVar2 = *puVar9;
  puVar9 = (undefined1 *)FUN_00195bc8(param_2);
  uVar3 = *puVar9;
  puVar9 = (undefined1 *)FUN_00197a88(param_2);
  uVar4 = *puVar9;
  local_90 = *(undefined8 *)(lVar7 + 0x20);
  local_88 = *(undefined4 *)(lVar7 + 0x28);
  *(undefined4 *)(param_1 + 0x22) = uVar1;
  lVar7 = (long)local_10 - (long)local_18 >> 2;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  if (lVar7 * -0x5555555555555555 == 0) {
    puVar5 = (undefined8 *)0x0;
  }
  else {
    if (0x1555555555555555 < (ulong)(lVar7 * -0x5555555555555555)) {
      std::__throw_bad_alloc();
    }
    puVar5 = operator_new(lVar7 * 4);
  }
  param_1[0x23] = puVar5;
  param_1[0x24] = puVar5;
  param_1[0x25] = (void *)((long)puVar5 + lVar7 * 4);
  for (puVar15 = local_18; puVar15 != local_10; puVar15 = (undefined8 *)((long)puVar15 + 0xc)) {
    if (puVar5 != (undefined8 *)0x0) {
      *puVar5 = *puVar15;
      *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(puVar15 + 1);
    }
    puVar5 = (undefined8 *)((long)puVar5 + 0xc);
  }
  param_1[0x24] = puVar5;
  lVar7 = tpidr_el0;
  if (*(char *)(lVar7 + 0x40) == '\0') {
    lVar7 = tpidr_el0;
    *(undefined1 *)(lVar7 + 0x40) = 1;
    lVar7 = ((long)(param_1[0x25] - param_1[0x23]) >> 2) * -0x5555555555555555;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar18 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    if (__gnu_profile::__get___state()::__state == 0) {
      local_78 = FUN_0018d0a4();
      local_70 = 1;
      local_80 = &PTR_LAB_00253498;
      local_58 = 0;
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_68 = lVar7;
      local_60 = lVar7;
      FUN_001964a0(uVar18,param_1 + 0x23,&local_80);
    }
    lVar7 = tpidr_el0;
    *(undefined1 *)(lVar7 + 0x40) = 0;
  }
  lVar7 = tpidr_el0;
  if (*(char *)(lVar7 + 0x40) == '\0') {
    lVar7 = tpidr_el0;
    *(undefined1 *)(lVar7 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar18 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    if (__gnu_profile::__get___state()::__state == 0) {
      local_78 = FUN_0018d0a4();
      local_70 = 1;
      local_80 = &PTR_LAB_002535f8;
      local_68 = 0;
      local_60 = 0;
      local_58 = 0;
      local_50 = 0;
      local_48 = CONCAT71(local_48._1_7_,1);
      FUN_001977c4(uVar18,param_1 + 0x23,&local_80);
    }
    lVar7 = tpidr_el0;
    *(undefined1 *)(lVar7 + 0x40) = 0;
  }
  param_1[0x26] = local_90;
  *(undefined4 *)(param_1 + 0x27) = local_88;
  *(undefined1 *)((long)param_1 + 0x13c) = uVar2;
  *(undefined1 *)((long)param_1 + 0x13d) = uVar3;
  *(undefined1 *)((long)param_1 + 0x13e) = uVar4;
  lVar7 = tpidr_el0;
  if (*(char *)(lVar7 + 0x40) == '\0') {
    lVar7 = tpidr_el0;
    *(undefined1 *)(lVar7 + 0x40) = 1;
    uVar19 = ((long)local_8 - (long)local_18 >> 2) * -0x5555555555555555;
    ppuVar17 = (undefined **)(((long)local_10 - (long)local_18 >> 2) * -0x5555555555555555);
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar18 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar7 = FUN_00191fc8(__gnu_profile::__get__S_vector_size()::_S_vector_size,&local_18),
       lVar7 != 0)) {
      local_98 = uVar19;
      local_80 = ppuVar17;
      puVar13 = (ulong *)(lVar7 + 0x20);
      if (*(ulong *)(lVar7 + 0x20) < uVar19) {
        puVar13 = &local_98;
      }
      *(ulong *)(lVar7 + 0x20) = *puVar13;
      pppuVar14 = (undefined ***)(lVar7 + 0x40);
      if (*(undefined ***)(lVar7 + 0x40) < ppuVar17) {
        pppuVar14 = &local_80;
      }
      *(undefined ***)(lVar7 + 0x40) = *pppuVar14;
      if (*(ulong *)(lVar7 + 0x28) == 0) {
        *(ulong *)(lVar7 + 0x28) = uVar19;
        *(undefined ***)(lVar7 + 0x38) = ppuVar17;
      }
      else {
        puVar13 = (ulong *)(lVar7 + 0x28);
        if (uVar19 < *(ulong *)(lVar7 + 0x28)) {
          puVar13 = &local_98;
        }
        *(ulong *)(lVar7 + 0x28) = *puVar13;
        pppuVar14 = (undefined ***)(lVar7 + 0x38);
        if (ppuVar17 < *(undefined ***)(lVar7 + 0x38)) {
          pppuVar14 = &local_80;
        }
        *(undefined ***)(lVar7 + 0x38) = *pppuVar14;
      }
      *(ulong *)(lVar7 + 0x30) = *(long *)(lVar7 + 0x30) + uVar19;
      *(long *)(lVar7 + 0x48) = *(long *)(lVar7 + 0x48) + (long)ppuVar17;
      *(long *)(lVar7 + 0x50) = *(long *)(lVar7 + 0x50) + 1;
      FUN_001969f4(uVar18,&local_18);
    }
    lVar7 = tpidr_el0;
    *(undefined1 *)(lVar7 + 0x40) = 0;
  }
  lVar7 = tpidr_el0;
  if (*(char *)(lVar7 + 0x40) == '\0') {
    lVar7 = tpidr_el0;
    *(undefined1 *)(lVar7 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar18 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar7 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,&local_18),
       lVar7 != 0)) {
      fVar20 = (float)*(ulong *)(lVar7 + 0x18) * _DAT_002631e8;
      fVar22 = (float)*(ulong *)(lVar7 + 0x20) * _DAT_002631d8;
      fVar21 = (float)*(ulong *)(lVar7 + 0x28) * _DAT_002631c8;
      *(float *)(lVar7 + 0x34) =
           (float)*(ulong *)(lVar7 + 0x18) * _DAT_00263218 +
           (float)*(ulong *)(lVar7 + 0x20) * _DAT_00263208 +
           (float)*(ulong *)(lVar7 + 0x28) * _DAT_002631f8;
      *(float *)(lVar7 + 0x30) = fVar20 + fVar22 + fVar21;
      FUN_00197f4c(uVar18,&local_18);
    }
    lVar7 = tpidr_el0;
    *(undefined1 *)(lVar7 + 0x40) = 0;
  }
  if (local_18 != (undefined8 *)0x0) {
    operator_delete(local_18);
  }
  puVar9 = (undefined1 *)FUN_00195d5c(param_2);
  uVar2 = *puVar9;
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  *(undefined4 *)((long)param_1 + 0x144) = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  *(undefined4 *)((long)param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x2a) = 0;
  *(undefined4 *)((long)param_1 + 0x154) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  *(undefined1 *)((long)param_1 + 0x159) = 0;
  *(undefined1 *)((long)param_1 + 0x15a) = uVar2;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 16000;
  *(undefined4 *)((long)param_1 + 0x16c) = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  param_1[0x2f] = 0xa0;
  *(undefined4 *)(param_1 + 0x30) = 16000;
  *(undefined4 *)(param_1 + 0x31) = 16000;
  *(undefined4 *)((long)param_1 + 0x18c) = 0;
  *(undefined1 *)(param_1 + 0x32) = 0;
  param_1[0x33] = 0xa0;
  *(undefined4 *)(param_1 + 0x34) = 16000;
  *(undefined4 *)((long)param_1 + 0x1a4) = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  FUN_001e7cf0(auStack_a8,puVar16);
  FUN_001e7cf0(auStack_a0,puVar11);
  pvVar6 = operator_new(0xa0);
  FUN_001a2904(pvVar6,param_1,puVar16,puVar11);
  if ((undefined8 *)param_1[0x11] == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                 );
  }
  *(undefined8 *)param_1[0x11] = pvVar6;
  pvVar6 = operator_new(0x98);
  FUN_001a6188(pvVar6,param_1,puVar16,puVar11);
  if (param_1[0x11] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                 );
  }
  *(void **)(param_1[0x11] + 8) = pvVar6;
  pvVar6 = operator_new(0xc0);
  FUN_001aa2a8(pvVar6,param_1,puVar11,puVar11);
  if (param_1[0x11] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                 );
  }
  *(void **)(param_1[0x11] + 0x10) = pvVar6;
  lVar7 = param_1[0x11];
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                 );
  }
  pvVar6 = operator_new(0x30);
  FUN_001b9190(pvVar6,puVar11);
  if ((pvVar6 != (void *)0x0) && (pvVar6 == *(void **)(lVar7 + 0x18))) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0xe9,
                  "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = webrtc::HighPassFilterImpl; D = rtc::DefaultDeleter<webrtc::HighPassFilterImpl>]"
                 );
  }
  plVar10 = *(long **)(lVar7 + 0x18);
  *(undefined8 *)(lVar7 + 0x18) = 0;
  if ((plVar10 != (long *)0x0) && (plVar10 != (long *)0x0)) {
    (**(code **)(*plVar10 + 0x18))();
  }
  *(void **)(lVar7 + 0x18) = pvVar6;
  pvVar6 = operator_new(0x38);
  FUN_001b15d0(pvVar6,param_1,puVar11);
  if (param_1[0x11] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                 );
  }
  *(void **)(param_1[0x11] + 0x20) = pvVar6;
  lVar7 = param_1[0x11];
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                 );
  }
  pvVar6 = operator_new(0x30);
  FUN_001b228c(pvVar6,puVar11);
  if ((pvVar6 != (void *)0x0) && (pvVar6 == *(void **)(lVar7 + 0x28))) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0xe9,
                  "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = webrtc::NoiseSuppressionImpl; D = rtc::DefaultDeleter<webrtc::NoiseSuppressionImpl>]"
                 );
  }
  plVar10 = *(long **)(lVar7 + 0x28);
  *(undefined8 *)(lVar7 + 0x28) = 0;
  if ((plVar10 != (long *)0x0) && (plVar10 != (long *)0x0)) {
    (**(code **)(*plVar10 + 0x30))();
  }
  *(void **)(lVar7 + 0x28) = pvVar6;
  pvVar6 = operator_new(0x58);
  FUN_001b6614(pvVar6,param_1,puVar11);
  if (param_1[0x11] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                 );
  }
  *(void **)(param_1[0x11] + 0x30) = pvVar6;
  lVar7 = param_1[0x11];
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                 );
  }
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                 );
  }
  uVar18 = *(undefined8 *)(lVar7 + 0x10);
  puVar11 = operator_new(0x20);
  *puVar11 = &PTR___cxa_pure_virtual_002538e0;
  puVar11[1] = &DAT_00253980;
  *puVar11 = &PTR_LAB_00253a00;
  puVar11[1] = &PTR_LAB_00253ab0;
  puVar11[2] = uVar18;
  *(undefined4 *)(puVar11 + 3) = 0;
  if ((puVar11 != (undefined8 *)0x0) && (puVar11 == *(undefined8 **)(lVar7 + 0x38))) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0xe9,
                  "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = webrtc::GainControlForNewAgc; D = rtc::DefaultDeleter<webrtc::GainControlForNewAgc>]"
                 );
  }
  plVar10 = *(long **)(lVar7 + 0x38);
  *(undefined8 *)(lVar7 + 0x38) = 0;
  if ((plVar10 != (long *)0x0) && (plVar10 != (long *)0x0)) {
    (**(code **)(*plVar10 + 0x88))();
  }
  *(undefined8 **)(lVar7 + 0x38) = puVar11;
  if (param_1[0x12] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPrivateSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPrivateSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPrivateSubmodules]"
                 );
  }
  if ((long *)param_1[0x11] == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                 );
  }
  lVar7 = *(long *)param_1[0x11];
  if (lVar7 == 0) {
    lVar7 = 0;
  }
  else {
    lVar7 = lVar7 + 8;
  }
  p_Var12 = operator_new(0x18);
  if (p_Var12 != (_List_node_base *)0x0) {
    *(undefined8 *)p_Var12 = 0;
    *(undefined8 *)(p_Var12 + 8) = 0;
    *(long *)(p_Var12 + 0x10) = lVar7;
  }
  std::__detail::_List_node_base::_M_hook(p_Var12);
  if (param_1[0x12] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPrivateSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPrivateSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPrivateSubmodules]"
                 );
  }
  if (param_1[0x11] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                 );
  }
  lVar7 = *(long *)(param_1[0x11] + 8);
  if (lVar7 == 0) {
    lVar7 = 0;
  }
  else {
    lVar7 = lVar7 + 8;
  }
  p_Var12 = operator_new(0x18);
  if (p_Var12 != (_List_node_base *)0x0) {
    *(undefined8 *)p_Var12 = 0;
    *(undefined8 *)(p_Var12 + 8) = 0;
    *(long *)(p_Var12 + 0x10) = lVar7;
  }
  std::__detail::_List_node_base::_M_hook(p_Var12);
  if (param_1[0x12] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPrivateSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPrivateSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPrivateSubmodules]"
                 );
  }
  if (param_1[0x11] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                 );
  }
  lVar7 = *(long *)(param_1[0x11] + 0x10);
  if (lVar7 == 0) {
    lVar7 = 0;
  }
  else {
    lVar7 = lVar7 + 8;
  }
  p_Var12 = operator_new(0x18);
  if (p_Var12 != (_List_node_base *)0x0) {
    *(undefined8 *)p_Var12 = 0;
    *(undefined8 *)(p_Var12 + 8) = 0;
    *(long *)(p_Var12 + 0x10) = lVar7;
  }
  std::__detail::_List_node_base::_M_hook(p_Var12);
  if (param_1[0x12] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPrivateSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPrivateSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPrivateSubmodules]"
                 );
  }
  if (param_1[0x11] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                 );
  }
  lVar7 = *(long *)(param_1[0x11] + 0x20);
  if (lVar7 == 0) {
    lVar7 = 0;
  }
  else {
    lVar7 = lVar7 + 8;
  }
  p_Var12 = operator_new(0x18);
  if (p_Var12 != (_List_node_base *)0x0) {
    *(undefined8 *)p_Var12 = 0;
    *(undefined8 *)(p_Var12 + 8) = 0;
    *(long *)(p_Var12 + 0x10) = lVar7;
  }
  std::__detail::_List_node_base::_M_hook(p_Var12);
  if (param_1[0x12] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPrivateSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPrivateSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPrivateSubmodules]"
                 );
  }
  if (param_1[0x11] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                 );
  }
  lVar7 = *(long *)(param_1[0x11] + 0x30);
  if (lVar7 == 0) {
    lVar7 = 0;
  }
  else {
    lVar7 = lVar7 + 8;
  }
  p_Var12 = operator_new(0x18);
  if (p_Var12 != (_List_node_base *)0x0) {
    *(undefined8 *)p_Var12 = 0;
    *(undefined8 *)(p_Var12 + 8) = 0;
    *(long *)(p_Var12 + 0x10) = lVar7;
  }
  std::__detail::_List_node_base::_M_hook(p_Var12);
  FUN_001e7d0c(auStack_a0);
  FUN_001e7d0c(auStack_a8);
  FUN_0018a5b0(param_1,param_2);
  return;
}

