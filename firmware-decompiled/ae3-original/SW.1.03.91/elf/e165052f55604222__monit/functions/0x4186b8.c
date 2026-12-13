// 功能：功能未能确认；可见对 State_dirty、Str_vcat 的调用。
// rea decompile_all
// name: Event_post
// address: 0x4186b8
// body: available
// range: 0x4186b8-0x418b83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x418714 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Event_post(undefined8 *param_1,ulong param_2,byte param_3,ulong param_4,long param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ulong uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  ulong uVar7;
  ulong uVar8;
  int *piVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long lVar14;
  ulong *puVar15;
  undefined1 *local_e0;
  undefined1 *puStack_d8;
  undefined1 *local_d0;
  undefined8 uStack_c8;
  undefined1 auStack_20 [8];
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_18 = param_6;
  uStack_10 = param_7;
  local_8 = param_8;
  if (param_1 == (undefined8 *)0x0) {
    pcVar6 = "AssertException: service at %s:%d\naborting..\n";
    uVar11 = 0x194;
    goto LAB_00418710;
  }
  if (param_4 == 0) {
    pcVar6 = "AssertException: action at %s:%d\naborting..\n";
    uVar11 = 0x195;
    goto LAB_00418710;
  }
  if (param_5 == 0) {
    pcVar6 = "AssertException: s at %s:%d\naborting..\n";
    uVar11 = 0x196;
    goto LAB_00418710;
  }
  if (2 < param_3 && param_3 != 4) {
    pcVar6 = 
    "AssertException: state == State_Failed || state == State_Succeeded || state == State_Changed || state == State_ChangedNot at %s:%d\naborting..\n"
    ;
    uVar11 = 0x197;
    goto LAB_00418710;
  }
  for (piVar9 = &Event_Table; *piVar9 != 0; piVar9 = piVar9 + 0xc) {
    if (param_2 == (long)*piVar9) {
      if ((param_3 & *(byte *)(piVar9 + 10)) != 0) {
        State_dirty();
      }
      break;
    }
  }
  local_d0 = auStack_20;
  uStack_c8 = 0xffffff80ffffffe8;
  local_e0 = (undefined1 *)register0x00000008;
  puStack_d8 = (undefined1 *)register0x00000008;
  uVar7 = Str_vcat(param_5,&local_e0);
  for (puVar15 = (ulong *)param_1[0x36]; puVar15 != (ulong *)0x0; puVar15 = (ulong *)puVar15[9]) {
    if ((puVar15[8] == param_4) && (*puVar15 == param_2)) {
      gettimeofday((timeval *)(puVar15 + 1),(__timezone_ptr_t)0x0);
      puVar15[5] = (ulong)((param_3 & 0xfb) != 0) | puVar15[5] << 1;
      Mem_free(puVar15[7],"Event_post","src/event.c",0x1aa);
      puVar15[7] = uVar7;
      goto LAB_004188ac;
    }
  }
  if ((param_3 & 0xfb) == 0) {
    LogDebug("\'%s\' %s\n",*param_1,uVar7);
    Mem_free(uVar7,"Event_post","src/event.c",0x1b4);
    return;
  }
  puVar15 = (ulong *)Mem_calloc(1,0x50,"Event_post","src/event.c",0x1b9);
  *puVar15 = param_2;
  gettimeofday((timeval *)(puVar15 + 1),(__timezone_ptr_t)0x0);
  *(undefined1 *)(puVar15 + 4) = *(undefined1 *)((long)param_1 + 0x13);
  *(undefined1 *)((long)puVar15 + 0x21) = *(undefined1 *)((long)param_1 + 0x11);
  *(undefined1 *)((long)puVar15 + 0x22) = 8;
  puVar15[5] = 1;
  uVar8 = param_1[0x36];
  puVar15[3] = (ulong)param_1;
  puVar15[7] = uVar7;
  puVar15[8] = param_4;
  puVar15[9] = uVar8;
  param_1[0x36] = puVar15;
LAB_004188ac:
  uVar8 = *puVar15;
  plVar10 = (long *)puVar15[8];
  uVar7 = (ulong)((param_3 & 0xfb) != 0);
  if ((param_3 & 0xfb) == 0) {
    if ((*(char *)((long)puVar15 + 0x22) != '\b') ||
       (((long)*(int *)(puVar15[3] + 0x188) & uVar8) != 0)) {
      lVar14 = plVar10[1];
      goto LAB_00418964;
    }
LAB_004188e8:
    *(undefined1 *)((long)puVar15 + 0x23) = 0;
    iVar4 = (int)puVar15[6] + 1;
  }
  else {
    lVar14 = *plVar10;
LAB_00418964:
    uVar13 = 0;
    iVar4 = 0;
    while ((int)uVar13 < (int)(uint)*(byte *)(lVar14 + 2)) {
      uVar1 = uVar13 & 0x3f;
      uVar13 = (ulong)((int)uVar13 + 1);
      if (((long)puVar15[5] >> uVar1 & 1U) == uVar7) {
        iVar4 = iVar4 + 1;
      }
    }
    if ((uVar8 != 0x10000 && uVar8 != 0x20000) &&
       ((iVar4 < (int)(uint)*(byte *)(lVar14 + 1) ||
        ((*(byte *)((long)puVar15 + 0x22) == param_3 && (param_3 != 2)))))) goto LAB_004188e8;
    *(byte *)((long)puVar15 + 0x22) = param_3;
    *(undefined1 *)((long)puVar15 + 0x23) = 1;
    iVar4 = 1;
    puVar15[5] = uVar7 * 0x101010101010101;
  }
  *(int *)(puVar15 + 6) = iVar4;
  if (plVar10 == (long *)0x0) {
    pcVar6 = "AssertException: E->action at %s:%d\naborting..\n";
    uVar11 = 0x151;
LAB_00418710:
    LogCritical(pcVar6,"src/event.c",uVar11);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*plVar10 == 0) {
    pcVar6 = "AssertException: E->action->failed at %s:%d\naborting..\n";
    uVar11 = 0x152;
    goto LAB_00418710;
  }
  if (plVar10[1] == 0) {
    pcVar6 = "AssertException: E->action->succeeded at %s:%d\naborting..\n";
    uVar11 = 0x153;
    goto LAB_00418710;
  }
  if ((*(char *)((long)puVar15 + 0x23) == '\0') &&
     (((*(byte *)((long)puVar15 + 0x22) & 0xfb) == 0 || ((puVar15[5] & 1) == 0)))) {
    LogDebug("\'%s\' %s\n",*param_1,puVar15[7]);
    return;
  }
  if (puVar15[7] == 0) goto LAB_00418ad4;
  if (uVar8 == 0x10000 || uVar8 == 0x20000) {
    uVar11 = *param_1;
  }
  else {
    if ((*(byte *)((long)puVar15 + 0x22) & 0xfb) != 0) {
      if (*(byte *)((long)puVar15 + 0x22) == 8) {
        if ((puVar15[5] & 1) == 0) {
          return;
        }
        LogWarning("\'%s\' %s\n",*param_1);
        return;
      }
      LogError("\'%s\' %s\n",*param_1);
      goto LAB_00418ad4;
    }
    uVar11 = *param_1;
    if ((puVar15[5] & 1) != 0) {
      LogWarning("\'%s\' %s\n",uVar11);
      goto LAB_00418ad4;
    }
  }
  LogInfo("\'%s\' %s\n",uVar11);
LAB_00418ad4:
  cVar3 = *(char *)((long)puVar15 + 0x22);
  uVar7 = *puVar15;
  puVar12 = (undefined8 *)puVar15[8];
  uVar5 = (uint)uVar7;
  if ((byte)(cVar3 - 1U) < 2) {
    if (uVar7 != 0x10000 && uVar7 != 0x20000) {
      *(uint *)(param_1 + 0x31) = *(uint *)(param_1 + 0x31) | uVar5;
      uVar2 = *(uint *)((long)param_1 + 0x18c) | uVar5;
      if (cVar3 != '\x02') {
        uVar2 = *(uint *)((long)param_1 + 0x18c) & (uVar5 ^ 0xffffffff);
      }
      *(uint *)((long)param_1 + 0x18c) = uVar2;
    }
    uVar11 = *puVar12;
  }
  else {
    uVar11 = puVar12[1];
    *(uint *)(param_1 + 0x31) = *(uint *)(param_1 + 0x31) & (uVar5 ^ 0xffffffff);
  }
  FUN_00418504(puVar15,uVar11);
  *(undefined1 *)((long)puVar15 + 0x23) = 0;
  return;
}

