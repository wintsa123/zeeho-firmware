// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_00426274
// address: 0x426274
// body: available
// range: 0x426274-0x4265ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4262dc to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x426410 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4264c4 to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x426544 to 0x4084a0 FUN_004084a0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x42656c to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4265a8 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00426274(long *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined8 local_e38;
  undefined4 local_e30;
  undefined1 auStack_e28 [40];
  undefined1 auStack_e00 [3584];
  
  local_e38 = 0;
  local_e30 = 0;
  DAT_004be068 = 0;
  DAT_004be070 = 0xffffffff;
  DAT_004be078 = 0;
  _DAT_004be080 = 0;
  DAT_004be088 = 0;
  _DAT_004be090 = (undefined1 *)0x0;
  _DAT_004be098 = 0;
  _DAT_004be0a0 = (undefined1 *)0x0;
  if ((param_2 != 0) && (*param_1 == 0)) {
    pcVar6 = "\"ip neigh flush\"";
    pcVar5 = "%s requires an argument";
LAB_004262dc:
                    /* WARNING: Subroutine does not return */
    FUN_004083a8(pcVar5,pcVar6);
  }
  DAT_004be068 = (ulong)(uint)(int)DAT_004be015;
  bVar1 = false;
  uVar2 = 0xbf;
  if (param_2 != 0) {
    uVar2 = 0xffffff3f;
  }
  pcVar6 = (char *)0x0;
  DAT_004be070 = (ulong)uVar2;
  for (; *param_1 != 0; param_1 = param_1 + 1) {
    iVar3 = FUN_00407df0(&DAT_004a1239);
    if (iVar3 == 1) {
      param_1 = (long *)FUN_0042adf0(param_1);
      pcVar6 = (char *)*param_1;
    }
    else if (iVar3 == 2) {
      param_1 = (long *)FUN_0042adf0(param_1);
      if (!bVar1) {
        DAT_004be070 = DAT_004be070 & 0xffffffff00000000;
      }
      pcVar5 = (char *)*param_1;
      iVar3 = strcmp(pcVar5,"all");
      if (iVar3 == 0) {
        uVar2 = 0xffffffbf;
        if (param_2 == 0) {
          uVar2 = 0xffffffff;
        }
      }
      else {
        iVar3 = FUN_00407df0("permanent",pcVar5);
        if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004083a8("invalid argument \'%s\' to \'%s\'",pcVar5,"nud state");
        }
        uVar2 = (uint)(byte)(&DAT_004a1245)[iVar3];
        if (uVar2 == 0) {
          uVar2 = 0x100;
        }
      }
      bVar1 = true;
      DAT_004be070 = CONCAT44(DAT_004be070._4_4_,(uint)DAT_004be070 | uVar2);
    }
    else {
      if (iVar3 == 0) {
        param_1 = (long *)FUN_0042adf0(param_1);
      }
      FUN_0042ac04(&DAT_004be078,*param_1,DAT_004be068 & 0xffffffff);
      if ((int)DAT_004be068 == 0) {
        DAT_004be068 = CONCAT44(DAT_004be068._4_4_,(uint)(byte)DAT_004be078);
      }
    }
  }
  FUN_00429584(auStack_e28);
  FUN_0042a0ec(auStack_e28);
  if (pcVar6 != (char *)0x0) {
    iVar3 = FUN_0042a0c0(pcVar6);
    DAT_004be068 = CONCAT44(iVar3,(int)DAT_004be068);
    if (iVar3 == 0) {
      pcVar5 = "can\'t find device \'%s\'";
      goto LAB_004262dc;
    }
  }
  if (param_2 == 0) {
    local_e38 = CONCAT71(local_e38._1_7_,(char)DAT_004be068);
    iVar3 = FUN_00429660(auStack_e28,0x1e,&local_e38,0xc);
    if (-1 < iVar3) {
      iVar3 = FUN_004296f8(auStack_e28,FUN_004265ac,0);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004083a8("dump terminated");
      }
      return 0;
    }
  }
  else {
    _DAT_004be090 = auStack_e00;
    _DAT_004be098 = 0xe0000000000;
    iVar3 = 0;
    DAT_004be070 = DAT_004be070 & 0xffffffffffffffdf;
    _DAT_004be0a0 = auStack_e28;
    while (iVar4 = FUN_00429620(auStack_e28,DAT_004be068 & 0xffffffff,0x1e), -1 < iVar4) {
      DAT_004be088 = DAT_004be088 & 0xffffffff;
      iVar4 = FUN_004296f8(auStack_e28,FUN_004265ac,0);
      if (iVar4 < 0) {
        pcVar5 = "flush terminated";
        goto LAB_004264c4;
      }
      if (DAT_004be088._4_4_ == 0) {
        if (iVar3 == 0) {
          puts("Nothing to flush");
          return 0;
        }
        printf("*** Flush is complete after %d round(s) ***\n",iVar3);
        return 0;
      }
      iVar3 = iVar3 + 1;
      iVar4 = FUN_00426230();
      if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004084a0();
      }
      printf("\n*** Round %d, deleting %d entries ***\n",iVar3,DAT_004be088._4_4_);
      if (iVar3 == 10) {
                    /* WARNING: Subroutine does not return */
        FUN_004083a8("*** Flush not complete bailing out after %d rounds",10);
      }
    }
  }
  pcVar5 = "can\'t send dump request";
LAB_004264c4:
                    /* WARNING: Subroutine does not return */
  FUN_004080b8(pcVar5);
}

