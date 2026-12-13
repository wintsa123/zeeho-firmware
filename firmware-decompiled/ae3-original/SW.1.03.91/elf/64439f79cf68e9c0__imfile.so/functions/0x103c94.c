// 功能：功能未能确认；可见对 __sigsetjmp、__pthread_unwind_next 的调用。
// rea decompile_all
// name: FUN_00103c94
// address: 0x103c94
// body: available
// range: 0x103c94-0x104373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 243507aa5abe14ea6c886196a1525e877a1f15279797a6724a7a9bf86eb7b83f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00103c94(long param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  undefined8 uVar7;
  size_t sVar8;
  char *pcVar9;
  long lVar10;
  int local_71c;
  long local_708;
  long local_700;
  undefined8 local_6f8;
  undefined1 auStack_6f0 [48];
  undefined8 local_6c0;
  char acStack_670 [200];
  undefined1 auStack_5a8 [200];
  __pthread_unwind_buf_t a_Stack_4e0 [2];
  undefined1 auStack_400 [1024];
  
  local_708 = 0;
  iVar3 = __sigsetjmp(a_Stack_4e0,0);
  if (iVar3 != 0) {
    if (local_708 != 0) goto LAB_00103ce4;
    do {
      __pthread_unwind_next(a_Stack_4e0);
LAB_00103ce4:
      rsCStrDestruct(&local_708);
    } while( true );
  }
  __pthread_register_cancel(a_Stack_4e0);
  if (*(long *)(param_1 + 0x60) != 0) goto LAB_00103dc8;
  local_700 = 0;
  pcVar9 = *(char **)(param_1 + 0x40);
  if (pcVar9 == (char *)0x0) {
    pcVar9 = (char *)FUN_0010392c(param_1,auStack_5a8);
  }
  if (_Debug != 0) {
    dbgprintf("imfile: trying to open state for \'%s\', state file \'%s\'\n",
              *(undefined8 *)(param_1 + 0x18),pcVar9);
  }
  pcVar5 = (char *)(*DAT_00117488)();
  iVar3 = snprintf(acStack_670,200,"%s/%s",pcVar5,pcVar9);
  iVar4 = FUN_001055c8(acStack_670,auStack_6f0);
  if (iVar4 == -1) {
    piVar6 = __errno_location();
    if (*piVar6 == 2) {
      if (_Debug != 0) {
        dbgprintf("imfile: clean startup, state file for \'%s\'\n",*(undefined8 *)(param_1 + 0x18));
      }
      bVar1 = true;
      iVar4 = -0x7f8;
    }
    else {
      rs_strerror_r(*piVar6,auStack_400,0x400);
      if (_Debug != 0) {
        dbgprintf("imfile: error trying to access state file for \'%s\':%s\n",
                  *(undefined8 *)(param_1 + 0x18),auStack_400);
      }
      bVar1 = false;
      iVar4 = -0x7eb;
    }
  }
  else {
    iVar4 = (*DAT_00117268)(&local_700);
    if (((((iVar4 == 0) && (iVar4 = (*DAT_00117320)(local_700,1), iVar4 == 0)) &&
         (iVar4 = (*DAT_00117330)(local_700,0), iVar4 == 0)) &&
        ((iVar4 = (*DAT_001172b8)(local_700,acStack_670,(long)iVar3), iVar4 == 0 &&
         (iVar4 = (*DAT_00117270)(local_700), iVar4 == 0)))) &&
       ((iVar4 = (*DAT_001173f8)(param_1 + 0x60,&DAT_00105c7b,local_700,0), iVar4 == 0 &&
        (iVar4 = (*DAT_00117348)(*(undefined8 *)(param_1 + 0x60),*(undefined1 *)(param_1 + 0xc1)),
        iVar4 == 0)))) {
      if (_Debug != 0) {
        dbgprintf("imfile: deserialized state file, state file base name \'%s\', configured base name \'%s\'\n"
                  ,*(undefined8 *)(*(long *)(param_1 + 0x60) + 0x18),*(undefined8 *)(param_1 + 0x18)
                 );
      }
      lVar10 = *(long *)(param_1 + 0x60);
      pcVar5 = *(char **)(param_1 + 0x18);
      pcVar9 = *(char **)(lVar10 + 0x18);
      iVar3 = strcmp(pcVar9,pcVar5);
      if (iVar3 != 0) {
        (*DAT_00117250)(0,0xfffff6c7,
                        "imfile: state file \'%s\' contains file name \'%s\', but is used for file \'%s\'. State file deleted, starting from begin of file."
                        ,acStack_670,pcVar9,pcVar5);
        bVar1 = false;
        iVar4 = -0x939;
        unlink(acStack_670);
        goto LAB_00103da4;
      }
      (*DAT_00117380)(lVar10);
      iVar4 = (*DAT_00117298)(*(undefined8 *)(param_1 + 0x60));
    }
    bVar1 = false;
  }
LAB_00103da4:
  do {
    do {
      do {
        do {
          if (local_700 != 0) {
            (*DAT_00117278)(&local_700);
          }
          if (iVar4 == 0) goto LAB_00103dc8;
          if (*(long *)(param_1 + 0x60) != 0) {
            (*DAT_00117278)(param_1 + 0x60);
          }
          iVar4 = (*DAT_00117268)(param_1 + 0x60);
        } while (iVar4 != 0);
        iVar4 = (*DAT_00117320)(*(undefined8 *)(param_1 + 0x60),1);
      } while ((iVar4 != 0) ||
              (iVar4 = (*DAT_00117330)(*(undefined8 *)(param_1 + 0x60),2), iVar4 != 0));
      pcVar9 = *(char **)(param_1 + 0x18);
      sVar8 = strlen(pcVar9);
      iVar4 = (*DAT_001172b8)(*(undefined8 *)(param_1 + 0x60),pcVar9,sVar8);
    } while ((iVar4 != 0) || (iVar4 = (*DAT_00117270)(*(undefined8 *)(param_1 + 0x60)), iVar4 != 0))
    ;
    if (((*(char *)(param_1 + 0xc4) == '\0') || (!bVar1)) ||
       (iVar3 = FUN_001055c8(*(undefined8 *)(param_1 + 0x18),auStack_6f0), iVar3 == -1)) break;
    *(undefined8 *)(*(long *)(param_1 + 0x60) + 0x48) = local_6c0;
    iVar4 = (*DAT_00117298)(*(undefined8 *)(param_1 + 0x60));
  } while (iVar4 != 0);
LAB_00103dc8:
  iVar3 = 0;
  do {
    local_71c = 0;
    iVar4 = (*DAT_00117618)();
    if ((iVar4 != 0) || ((*(int *)(param_1 + 0x50) != 0 && (*(int *)(param_1 + 0x50) <= iVar3))))
    goto LAB_00104180;
    if (*(long *)(param_1 + 0x70) == 0) {
      local_71c = (*DAT_00117370)(*(undefined8 *)(param_1 + 0x60),&local_708,
                                  *(undefined1 *)(param_1 + 0x6a),*(undefined1 *)(param_1 + 0xc0),
                                  *(undefined4 *)(param_1 + 0x54));
    }
    else {
      local_71c = strmReadMultiLine(*(undefined8 *)(param_1 + 0x60),&local_708,param_1 + 0x78,
                                    *(undefined1 *)(param_1 + 0xc0));
    }
    lVar10 = local_708;
    if (local_71c != 0) goto LAB_00104180;
    iVar3 = iVar3 + 1;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 1;
    }
    if ((int)*(undefined8 *)(local_708 + 0x10) != 0) {
      local_71c = msgConstruct(&local_6f8);
      if (local_71c != 0) goto LAB_00104180;
      MsgSetFlowControlType(local_6f8,2);
      MsgSetInputName(local_6f8,DAT_00117870);
      uVar2 = local_6f8;
      if (*(char *)(param_1 + 0xc3) == '\0') {
        uVar7 = cstrGetSzStrNoNULL(lVar10);
        MsgSetRawMsg(uVar2,uVar7,(long)*(int *)(lVar10 + 0x10));
      }
      else {
        sVar8 = (long)*(int *)(lVar10 + 0x10) + 6;
        pcVar9 = malloc(sVar8);
        if (pcVar9 == (char *)0x0) {
          local_71c = -6;
LAB_00104180:
          multiSubmitFlush(param_1 + 0xd8);
          __pthread_unregister_cancel(a_Stack_4e0);
          if (local_708 != 0) {
            rsCStrDestruct(&local_708);
          }
          return local_71c;
        }
        strcpy(pcVar9,"@cee:");
        pcVar5 = (char *)cstrGetSzStrNoNULL(lVar10);
        strcat(pcVar9,pcVar5);
        MsgSetRawMsg(local_6f8,pcVar9,sVar8);
        free(pcVar9);
      }
      MsgSetMSGoffs(local_6f8,0);
      uVar2 = local_6f8;
      uVar7 = (*DAT_00117518)();
      pcVar9 = (char *)(*DAT_00117518)();
      sVar8 = strlen(pcVar9);
      MsgSetHOSTNAME(uVar2,uVar7,sVar8 & 0xffffffff);
      MsgSetTAG(local_6f8,*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38));
      msgSetPRI(local_6f8,*(uint *)(param_1 + 0x48) | *(uint *)(param_1 + 0x4c));
      MsgSetRuleset(local_6f8,*(undefined8 *)(param_1 + 200));
      if (*(char *)(param_1 + 0xc2) != '\0') {
        msgAddMetadata(local_6f8,"filename",*(undefined8 *)(param_1 + 0x18));
      }
      ratelimitAddMsg(*(undefined8 *)(param_1 + 0xd0),param_1 + 0xd8,local_6f8);
    }
    rsCStrDestruct(&local_708);
    if ((0 < *(int *)(param_1 + 0x5c)) &&
       (iVar4 = *(int *)(param_1 + 0x58), *(int *)(param_1 + 0x58) = iVar4 + 1,
       *(int *)(param_1 + 0x5c) <= iVar4)) {
      FUN_0010398c(param_1);
      *(undefined4 *)(param_1 + 0x58) = 0;
    }
  } while( true );
}

