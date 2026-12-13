// 功能：功能未能确认；可见对 strcmp、memcpy 的调用。
// rea decompile_all
// name: FUN_00425130
// address: 0x425130
// body: available
// range: 0x425130-0x425627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4251b4 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4251d0 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00425130(long *param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  long extraout_x1;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long local_e50;
  long local_e48;
  undefined8 local_e40;
  undefined8 uStack_e38;
  undefined4 local_e30;
  undefined1 auStack_e28 [40];
  undefined4 local_e00 [2];
  ushort *local_df8;
  ushort *local_df0;
  long local_de8;
  
  local_e50 = 0;
  local_e48 = 0;
  DAT_004be068 = (char *)0x0;
  DAT_004be070 = (undefined4 *)0x0;
  DAT_004be078 = (undefined1 *)0x0;
  _DAT_004be080 = 0;
  DAT_004be088 = 0;
  _DAT_004be090 = 0;
  _DAT_004be0a0 = CONCAT44(DAT_004be47c,1);
  _DAT_004be0a8 = 0;
  _DAT_004be0b0 = 0;
  DAT_004be0b8 = 0;
  _DAT_004be0c0 = 0;
  _DAT_004be098 = (ulong)DAT_004be015 << 0x20;
  if (param_2 != 0) {
    if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004083a8("%s requires an argument","flush");
    }
    if (DAT_004be015 == 0x11) {
                    /* WARNING: Subroutine does not return */
      FUN_004083a8("can\'t flush link addresses");
    }
  }
  lVar7 = 0;
  for (; *param_1 != 0; param_1 = param_1 + 1) {
    iVar3 = FUN_00407d98(&DAT_004a0da6);
    lVar5 = lVar7;
    if (iVar3 == 0) {
      param_1 = (long *)FUN_0042adf0(param_1);
      FUN_0042ac04(&DAT_004be0b0,*param_1,(long)(char)DAT_004be09c);
      if ((char)DAT_004be09c == '\0') {
        _DAT_004be098 = CONCAT14((char)DAT_004be0b0,DAT_004be098);
      }
    }
    else if (iVar3 == 1) {
      local_e00[0] = 0;
      param_1 = (long *)FUN_0042adf0(param_1);
      _DAT_004be080 = CONCAT44(0xffffffff,_DAT_004be080);
      iVar3 = FUN_0042a5d4(local_e00,*param_1);
      if (iVar3 != 0) {
        pcVar4 = (char *)*param_1;
        iVar3 = strcmp(pcVar4,"all");
        if (iVar3 != 0) {
          FUN_0042ae14(pcVar4,"scope");
        }
        local_e00[0] = 0xff;
        _DAT_004be080 = 0;
      }
      _DAT_004be080 = CONCAT44(_DAT_004be084,local_e00[0]);
    }
    else if (iVar3 == 2) {
      _DAT_004be0a8 = CONCAT44(DAT_004be0ac,1);
    }
    else if (iVar3 == 3) {
      param_1 = (long *)FUN_0042adf0(param_1);
      DAT_004be068 = (char *)*param_1;
    }
    else {
      if (iVar3 == 4) {
        param_1 = (long *)FUN_0042adf0(param_1);
      }
      lVar5 = *param_1;
      if (lVar7 != 0) {
        FUN_0042aef0("dev");
        lVar5 = extraout_x1;
      }
    }
    lVar7 = lVar5;
  }
  FUN_00429584(auStack_e28);
  FUN_00429620(auStack_e28,(long)(char)DAT_004be015,0x12);
  FUN_004296f8(auStack_e28,FUN_004243bc,&local_e50);
  if (lVar7 != 0) {
    uVar2 = FUN_0042a0c0(lVar7);
    _DAT_004be098 = CONCAT44(DAT_004be09c,uVar2);
  }
  if (param_2 == 0) {
    if ((char)DAT_004be09c != '\x11') {
      FUN_00429620(auStack_e28,(long)(char)DAT_004be09c,0x16);
      FUN_004296f8(auStack_e28,FUN_004243bc,&local_e48);
    }
    if ((char)DAT_004be09c == '\0' || (char)DAT_004be09c == '\x11') {
      bVar1 = false;
    }
    else {
      bVar1 = _DAT_004be0a4 != 0;
      plVar8 = &local_e50;
LAB_00425438:
      plVar9 = (long *)*plVar8;
      if (plVar9 != (long *)0x0) {
        for (plVar6 = (long *)local_e48; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
          if (*(int *)((long)plVar6 + 0x1c) == *(int *)((long)plVar9 + 0x1c)) {
            if (((int)(char)DAT_004be09c == 0) ||
               ((int)(char)DAT_004be09c == (uint)*(byte *)(plVar6 + 3))) {
              if (((*(byte *)((long)plVar6 + 0x1b) ^ _DAT_004be080) & _DAT_004be084) == 0) {
                if (((*(byte *)((long)plVar6 + 0x1a) ^ (uint)DAT_004be088) & DAT_004be088._4_4_) ==
                    0) {
                  if (((char)DAT_004be0b0 != '\0') || (DAT_004be068 != (char *)0x0)) {
                    FUN_00429c8c(local_e00,8,plVar6 + 4,*(int *)(plVar6 + 1) + -0x18);
                    if (local_df0 == (ushort *)0x0) {
                      local_df0 = local_df8;
                    }
                    if (((char)DAT_004be0b0 != '\0') && (local_df0 != (ushort *)0x0)) {
                      local_e30 = 0;
                      uStack_e38 = 0;
                      local_e40 = (ulong)*(byte *)(plVar6 + 3);
                      memcpy((void *)((long)&local_e40 + 4),local_df0 + 2,(ulong)*local_df0 - 4);
                      iVar3 = FUN_0042af08(&local_e40,&DAT_004be0b0,(long)DAT_004be0b0._2_2_);
                      if (iVar3 != 0) goto LAB_004255a4;
                    }
                    if (DAT_004be068 != (char *)0x0) {
                      if (local_de8 == 0) {
                        pcVar4 = (char *)FUN_0042a050(*(undefined4 *)((long)plVar6 + 0x1c));
                      }
                      else {
                        pcVar4 = (char *)(local_de8 + 4);
                      }
                      iVar3 = fnmatch(DAT_004be068,pcVar4,0);
                      if (iVar3 != 0) goto LAB_004255a4;
                    }
                  }
                  plVar8 = plVar9;
                  goto LAB_00425438;
                }
              }
            }
          }
LAB_004255a4:
        }
        *plVar8 = *plVar9;
        goto LAB_00425438;
      }
    }
    for (plVar8 = (long *)local_e50; uVar2 = 0, plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
      if ((((bVar1) || (DAT_004be47c != 0)) || (iVar3 = FUN_00424918(plVar8 + 1), iVar3 == 0)) &&
         ((char)DAT_004be09c != '\x11')) {
        iVar3 = *(int *)((long)plVar8 + 0x1c);
        for (plVar9 = (long *)local_e48; plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
          if (*(short *)((long)plVar9 + 0xc) == 0x14) {
            if (*(uint *)(plVar9 + 1) < 0x18) break;
            if (*(int *)((long)plVar9 + 0x1c) == iVar3) {
              if (((int)(char)DAT_004be09c == 0) ||
                 ((int)(char)DAT_004be09c == (uint)*(byte *)(plVar9 + 3))) {
                FUN_0042446c(0,plVar9 + 1,0);
              }
            }
          }
        }
      }
    }
  }
  else {
    DAT_004be070 = local_e00;
    _DAT_004be090 = 0xe0000000000;
    DAT_004be078 = auStack_e28;
    do {
      FUN_00429620(auStack_e28,(long)(char)DAT_004be09c,0x16);
      _DAT_004be0a8 = _DAT_004be0a8 & 0xffffffff;
      FUN_004296f8(auStack_e28,FUN_0042446c,0);
      if (DAT_004be0ac == 0) {
        return 0;
      }
      iVar3 = FUN_0042442c();
    } while (-1 < iVar3);
    uVar2 = 1;
  }
  return uVar2;
}

