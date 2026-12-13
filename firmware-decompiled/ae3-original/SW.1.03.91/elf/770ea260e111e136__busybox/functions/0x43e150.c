// 功能：功能未能确认；可见对 atoi、dprintf 的调用。
// rea decompile_all
// name: FUN_0043e150
// address: 0x43e150
// body: available
// range: 0x43e150-0x43e7e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x43e3b4 to 0x432b68 FUN_00432b68 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x43e740 to 0x407280 <EXTERNAL>::longjmp (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0043e150(long param_1,uint param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  undefined8 *puVar12;
  char cVar13;
  undefined8 uVar14;
  char *pcVar15;
  ulong uVar16;
  byte bVar17;
  long lVar18;
  uint uVar19;
  long *plVar20;
  long lVar21;
  long local_a0;
  char *local_98;
  long local_48;
  long *local_40;
  long local_38;
  long *local_30;
  int local_28 [2];
  undefined **local_20;
  undefined1 auStack_18 [24];
  
  lVar5 = DAT_004be050;
  pbVar1 = DAT_004be048;
  iVar2 = DAT_004bdfd0;
  iVar4 = *(int *)(param_1 + 4);
  *(int *)(DAT_004be050 + 0x280) = iVar4;
  *(int *)(pbVar1 + 0x10) = iVar4;
  if (iVar2 != 0) {
    *(int *)(lVar5 + 0x280) = iVar4 - (iVar2 + -1);
  }
  FUN_00433fcc(auStack_18);
  lVar5 = FUN_0043343c();
  pbVar1[1] = 0;
  local_28[0] = 2;
  local_20 = &PTR_DAT_00488da8;
  local_30 = &local_38;
  local_48 = 0;
  local_38 = 0;
  local_40 = &local_48;
  if (*(long *)(param_1 + 0x10) == 0) {
    uVar16 = 0;
  }
  else {
    puVar6 = (undefined8 *)FUN_00435174(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x10));
    if (puVar6 == (undefined8 *)0x0) {
      bVar17 = 0;
    }
    else {
      bVar17 = *(byte *)*puVar6 >> 2 & 1;
    }
    uVar16 = 0;
    for (lVar18 = *(long *)(param_1 + 0x10); plVar20 = local_40, lVar18 != 0;
        lVar18 = *(long *)(lVar18 + 8)) {
      if (((bVar17 == 0) ||
          (pcVar10 = *(char **)(lVar18 + 0x10), pcVar9 = (char *)FUN_0047b570(pcVar10),
          pcVar10 == pcVar9)) || (*pcVar9 != '=')) {
        uVar14 = 3;
      }
      else {
        uVar14 = 4;
      }
      FUN_0043b9a4(lVar18,&local_48,uVar14);
      for (plVar20 = (long *)*plVar20; plVar20 != (long *)0x0; plVar20 = (long *)*plVar20) {
        uVar16 = (ulong)((int)uVar16 + 1);
      }
    }
  }
  iVar4 = (int)uVar16;
  lVar18 = FUN_00433ef4(-(ulong)(iVar4 + 2U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar4 + 2U) << 3
                       );
  puVar6 = (undefined8 *)(lVar18 + 8);
  puVar7 = puVar6;
  plVar20 = (long *)local_48;
  while (pbVar1 = DAT_004be048, plVar20 != (long *)0x0) {
    puVar12 = plVar20 + 1;
    plVar20 = (long *)*plVar20;
    *puVar7 = *puVar12;
    puVar7 = puVar7 + 1;
  }
  *puVar7 = 0;
  if (((pbVar1[0x58] == 0) || (DAT_004bdfd0 != 0)) || (iVar4 == 0)) {
    local_a0 = 0;
  }
  else {
    local_a0 = puVar7[-1];
  }
  FUN_0043c3ac(*(undefined8 *)(param_1 + 0x18));
  lVar8 = FUN_0043259c(*(undefined8 *)(param_1 + 0x18));
  lVar18 = DAT_004be050;
  *(undefined4 *)(DAT_004be050 + 0x20) = 2;
  if (((pbVar1[0x5c] != 0) &&
      (pcVar9 = (char *)FUN_00437fec("BASH_XTRACEFD"), pcVar9 != (char *)0x0)) &&
     (iVar2 = FUN_004322ec(), iVar2 != 0)) {
    iVar2 = atoi(pcVar9);
    *(int *)(lVar18 + 0x20) = iVar2;
  }
  uVar3 = FUN_0043c304(*(undefined8 *)(param_1 + 0x18));
  pcVar9 = *(char **)(lVar18 + 400);
  for (lVar21 = *(long *)(param_1 + 8); plVar20 = local_30, lVar21 != 0;
      lVar21 = *(long *)(lVar21 + 8)) {
    FUN_0043b9a4(lVar21,&local_38,4);
    FUN_00434914(*(undefined8 *)(*plVar20 + 8));
    pcVar10 = *(char **)(*plVar20 + 8);
    iVar2 = FUN_00432318(pcVar10,pcVar9);
    if (iVar2 != 0) {
      pcVar10 = pcVar9;
    }
    pcVar9 = pcVar10;
  }
  if (pbVar1[0x5c] != 0) {
    iVar2 = *(int *)(lVar18 + 0x20);
    pcVar10 = (char *)FUN_0043a30c(*(long *)(lVar18 + 0x1f0) + 4,1);
    dprintf(iVar2,"%s",pcVar10);
    local_98 = "";
    plVar20 = (long *)local_38;
    while (plVar20 != (long *)0x0) {
      pcVar15 = (char *)plVar20[1];
      pcVar10 = strchrnul(pcVar15,0x3d);
      if (*pcVar10 != '\0') {
        pcVar10 = pcVar10 + 1;
      }
      iVar2 = *(int *)(lVar18 + 0x20);
      pcVar11 = (char *)FUN_0043627c(pcVar10);
      dprintf(iVar2,"%s%.*s%s",local_98,(int)pcVar10 - (int)pcVar15,pcVar15,pcVar11);
      plVar20 = (long *)*plVar20;
      local_98 = " ";
    }
    plVar20 = (long *)local_48;
    while (iVar2 = *(int *)(lVar18 + 0x20), plVar20 != (long *)0x0) {
      lVar21 = FUN_00435190(plVar20[1]);
      if (lVar21 == 0) {
        pcVar10 = (char *)FUN_0043627c(plVar20[1]);
      }
      else {
        pcVar10 = (char *)FUN_0043600c(plVar20[1]);
      }
      dprintf(iVar2,"%s%s",local_98,pcVar10);
      plVar20 = (long *)*plVar20;
      local_98 = " ";
    }
    FUN_00409ad8(iVar2,&DAT_004a5bd8,1);
  }
  if (iVar4 != 0) {
    pcVar10 = pcVar9 + 5;
    uVar14 = 1;
    uVar19 = 0xffffffff;
    pcVar9 = pcVar10;
    while( true ) {
      iVar4 = (int)uVar16;
      FUN_0043d7c4(*puVar6,local_28,uVar14,pcVar9);
      if (local_28[0] == -1) break;
      if (local_28[0] != 2) {
        if (uVar3 == 0) goto LAB_0043e780;
        bVar17 = 0;
        goto LAB_0043e3a4;
      }
      if (uVar19 == 0xffffffff) {
        uVar19 = (byte)**local_20 & 1;
      }
      if (local_20 == &PTR_s_3exec_00488bb8) {
        bVar17 = 1;
LAB_0043e760:
        if (uVar3 != 0) goto LAB_0043e3a4;
        goto LAB_0043e618;
      }
      if (local_20 != &PTR_s_2command_00488b78) {
LAB_0043e768:
        bVar17 = 0;
        goto LAB_0043e760;
      }
      puVar7 = puVar6;
      pcVar9 = pcVar10;
      while( true ) {
        pcVar15 = (char *)puVar7[1];
        puVar12 = puVar7 + 1;
        if (pcVar15 == (char *)0x0) goto LAB_0043e768;
        if (*pcVar15 != '-') goto LAB_0043e5b0;
        cVar13 = pcVar15[1];
        if (cVar13 == '\0') goto LAB_0043e5b0;
        pcVar11 = pcVar15 + 2;
        if ((cVar13 == '-') && (pcVar15[2] == '\0')) break;
        do {
          if (cVar13 != 'p') goto LAB_0043e768;
          cVar13 = *pcVar11;
          pcVar9 = "/bin:/usr/bin";
          puVar7 = puVar12;
          pcVar11 = pcVar11 + 1;
        } while (cVar13 != '\0');
      }
      puVar12 = puVar7 + 2;
      if ((puVar7[2] == 0) || (puVar12 == (undefined8 *)0x0)) goto LAB_0043e768;
LAB_0043e5b0:
      uVar14 = 5;
      uVar16 = (ulong)(uint)(iVar4 - (int)((long)puVar12 - (long)puVar6 >> 3));
      puVar6 = puVar12;
    }
    bVar17 = 0;
    uVar3 = 0x7f;
    FUN_00432f20();
LAB_0043e3a4:
    *pbVar1 = (byte)uVar3;
    if (uVar19 == 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00432b68(1);
    }
    goto LAB_0043e68c;
  }
  if (uVar3 == 0) {
    uVar19 = 0xffffffff;
LAB_0043e780:
    iVar4 = (int)uVar16;
    if (local_28[0] == 1) {
      FUN_0043d508();
      FUN_004352fc(0,0);
      iVar4 = FUN_0043d66c(local_20,uVar16,puVar6,param_2);
      bVar17 = 0;
      if (iVar4 != 0) goto LAB_0043e734;
    }
    else {
      if (local_28[0] != 2) {
        if (((param_2 & 1) == 0) || (pbVar1[0xe4] != 0)) {
          *(int *)(pbVar1 + 0x40) = *(int *)(pbVar1 + 0x40) + 1;
          uVar16 = FUN_00435d50(1);
          iVar4 = FUN_00437a88(uVar16,param_1,0);
          if (iVar4 != 0) {
            uVar3 = FUN_00435638(uVar16);
            FUN_00432ef4();
            goto LAB_0043e7dc;
          }
          FUN_00432ed4();
        }
        iVar4 = (int)uVar16;
        FUN_00433a98(local_38,0x11);
        FUN_00437c78(*puVar6,puVar6,pcVar9,(ulong)local_20 & 0xffffffff);
      }
      bVar17 = 0;
LAB_0043e618:
      if ((0 < (int)uVar19 || iVar4 == 0) && (FUN_0043d508(1), (bVar17 & 1 < iVar4) != 0)) {
        FUN_00433a98(local_38,1);
      }
      FUN_004352fc(0,0);
      iVar4 = FUN_0043a650(local_20,iVar4,puVar6,param_2);
      if (iVar4 != 0) {
        if ((*(int *)(pbVar1 + 0x50) != 1) || (uVar19 == 1)) {
LAB_0043e734:
                    /* WARNING: Subroutine does not return */
          longjmp(*(__jmp_buf_tag **)(DAT_004be048 + 0x38),1);
        }
        FUN_00432ed4();
      }
    }
    uVar3 = (uint)*DAT_004be048;
  }
  else {
    *pbVar1 = (byte)uVar3;
LAB_0043e7dc:
    bVar17 = 0;
  }
LAB_0043e68c:
  lVar18 = DAT_004be050;
  if (*(long *)(param_1 + 0x18) != 0) {
    FUN_00433e0c(bVar17);
    lVar18 = DAT_004be050;
  }
  while (lVar8 != *(long *)(lVar18 + 0x18)) {
    FUN_00433e0c(0);
  }
  while (lVar5 != DAT_004bdef8) {
    FUN_0043d508(0);
  }
  if (local_a0 != 0) {
    FUN_00433c54(&DAT_004a3265,local_a0);
  }
  FUN_004336a8(auStack_18);
  return uVar3;
}

