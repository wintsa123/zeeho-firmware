// 功能：检查 file。
// rea decompile_all
// name: check_file
// address: 0x428ea0
// body: available
// range: 0x428ea0-0x429837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x428ed8 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 check_file(undefined8 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  long lVar6;
  FILE *__stream;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  size_t sVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  long lVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [8];
  long local_78;
  undefined4 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined8 local_50;
  undefined8 local_38;
  undefined8 local_28;
  undefined8 local_18;
  
  if (param_1 == (undefined8 *)0x0) {
    pcVar5 = "AssertException: s at %s:%d\naborting..\n";
    uVar11 = 0x599;
LAB_00428ed4:
    LogCritical(pcVar5,"src/validate.c",uVar11);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = FUN_00448ed8(param_1[0x37],auStack_80);
  if (iVar2 != 0) {
    uVar15 = 0;
    for (puVar12 = (undefined8 *)param_1[0x1e]; puVar12 != (undefined8 *)0x0;
        puVar12 = (undefined8 *)puVar12[1]) {
      uVar15 = 1;
      Event_post(param_1,0x200,1,*puVar12,"file doesn\'t exist");
    }
    for (puVar12 = (undefined8 *)param_1[0x1f]; puVar12 != (undefined8 *)0x0;
        puVar12 = (undefined8 *)puVar12[1]) {
      Event_post(param_1,0x40000000,0,*puVar12,"file doesn\'t exist");
    }
    return uVar15;
  }
  lVar6 = param_1[0x32];
  *(undefined4 *)(lVar6 + 0x18) = local_70;
  lVar16 = *(long *)(lVar6 + 0x38);
  if (*(long *)(lVar6 + 0x38) == 0) {
    LogDebug("\'%s\' seeking to the end of the file\n",*param_1);
    lVar6 = param_1[0x32];
    *(undefined8 *)(lVar6 + 0x30) = local_50;
    lVar16 = local_78;
  }
  puVar13 = (undefined8 *)param_1[0x1e];
  *(long *)(lVar6 + 0x40) = lVar16;
  puVar12 = (undefined8 *)param_1[0x32];
  puVar12[7] = local_78;
  *(undefined4 *)((long)puVar12 + 0x1c) = local_68;
  *(undefined4 *)(puVar12 + 4) = local_64;
  puVar12[5] = local_50;
  *puVar12 = local_38;
  puVar12[1] = local_18;
  puVar12[2] = local_28;
  for (; puVar13 != (undefined8 *)0x0; puVar13 = (undefined8 *)puVar13[1]) {
    Event_post(param_1,0x200,0,*puVar13,"file exists");
  }
  uVar15 = 0;
  for (puVar12 = (undefined8 *)param_1[0x1f]; puVar12 != (undefined8 *)0x0;
      puVar12 = (undefined8 *)puVar12[1]) {
    uVar15 = 1;
    Event_post(param_1,0x40000000,1,*puVar12,"file exists");
  }
  if ((*(uint *)(param_1[0x32] + 0x18) & 0xb000) != 0x8000) {
    Event_post(param_1,0x400,1,param_1[0x2d],"is neither a regular file nor a socket");
    return 1;
  }
  pcVar5 = "file";
  if ((*(uint *)(param_1[0x32] + 0x18) & 0xf000) == 0xc000) {
    pcVar5 = "socket";
  }
  Event_post(param_1,0x400,0,param_1[0x2d],"is a regular %s",pcVar5);
  if (param_1[0x37] == 0) {
    pcVar5 = "AssertException: s->path at %s:%d\naborting..\n";
    uVar11 = 0x225;
    goto LAB_00428ed4;
  }
  pcVar5 = (char *)param_1[0xe];
  if (pcVar5 != (char *)0x0) {
    cVar1 = Util_getChecksum(param_1[0x37],pcVar5[2],param_1[0x32] + 0x48,0x41);
    if (cVar1 == '\0') {
      Event_post(param_1,0x800,1,param_1[0x2b],"cannot compute checksum for %s",param_1[0x37]);
LAB_00429180:
      uVar15 = 1;
    }
    else {
      Event_post(param_1,0x800,0,param_1[0x2b],"checksum %s",param_1[0x32] + 0x48);
      if (*pcVar5 == '\0') {
        *pcVar5 = '\x01';
        strncpy(pcVar5 + 8,(char *)(param_1[0x32] + 0x48),0x40);
      }
      if (pcVar5[2] == '\x01') {
        lVar16 = param_1[0x32];
        sVar10 = 0x20;
      }
      else {
        if (pcVar5[2] != '\x02') {
          LogError("\'%s\' unknown hash type (%d)\n",*param_1);
          *(undefined1 *)(param_1[0x32] + 0x48) = 0;
          goto LAB_00429180;
        }
        sVar10 = 0x28;
        lVar16 = param_1[0x32];
      }
      iVar2 = strncmp(pcVar5 + 8,(char *)(lVar16 + 0x48),sVar10);
      uVar11 = *(undefined8 *)(pcVar5 + 0x50);
      if (iVar2 == 0) {
        if (pcVar5[1] == '\0') {
          pcVar5 = "checksum is valid";
          uVar14 = 0;
        }
        else {
          pcVar5 = "checksum has not changed";
          uVar14 = 4;
        }
        Event_post(param_1,1,uVar14,uVar11,pcVar5);
      }
      else {
        if (pcVar5[1] == '\0') {
          Event_post(param_1,1,1,uVar11,"checksum failed, expected %s got %s",pcVar5 + 8,
                     (char *)(param_1[0x32] + 0x48));
          goto LAB_00429180;
        }
        strncpy(pcVar5 + 8,(char *)(param_1[0x32] + 0x48),0x40);
        Event_post(param_1,1,2,uVar11,"checksum changed to %s",param_1[0x32] + 0x48);
      }
    }
  }
  cVar1 = FUN_004263a0(param_1,*(undefined4 *)(param_1[0x32] + 0x18));
  uVar17 = 1;
  if (cVar1 != '\x01') {
    uVar17 = uVar15;
  }
  cVar1 = FUN_00427974(param_1,*(undefined4 *)(param_1[0x32] + 0x1c));
  uVar15 = 1;
  if (cVar1 != '\x01') {
    uVar15 = uVar17;
  }
  cVar1 = FUN_00427a04(param_1,*(undefined4 *)(param_1[0x32] + 0x20));
  uVar17 = 1;
  if (cVar1 != '\x01') {
    uVar17 = uVar15;
  }
  lVar16 = *(long *)(param_1[0x32] + 0x28);
  if ((-1 < lVar16) && (pcVar5 = (char *)param_1[0x15], pcVar5 != (char *)0x0)) {
    iVar2 = 0;
    do {
      if (pcVar5[1] == '\0') {
        cVar1 = Util_evalQExpression(pcVar5[2],lVar16,*(undefined8 *)(pcVar5 + 8));
        uVar11 = *(undefined8 *)(pcVar5 + 0x10);
        if (cVar1 == '\0') {
          uVar14 = Str_bytes2str((double)lVar16,auStack_90);
          pcVar8 = "size check succeeded [current size = %s]";
          uVar18 = 0;
LAB_004293ec:
          Event_post(param_1,0x10,uVar18,uVar11,pcVar8,uVar14);
        }
        else {
          uVar18 = param_1[0x37];
          uVar14 = Str_bytes2str((double)lVar16,auStack_90);
          iVar2 = 1;
          Event_post(param_1,0x10,1,uVar11,"size test failed for %s -- current size is %s",uVar18,
                     uVar14);
        }
      }
      else if (*pcVar5 == '\0') {
        *pcVar5 = '\x01';
        *(long *)(pcVar5 + 8) = lVar16;
      }
      else {
        uVar11 = *(undefined8 *)(pcVar5 + 0x10);
        if (*(long *)(pcVar5 + 8) == lVar16) {
          uVar14 = Str_bytes2str((double)lVar16,auStack_90);
          pcVar8 = "size has not changed [current size = %s]";
          uVar18 = 4;
          goto LAB_004293ec;
        }
        uVar18 = param_1[0x37];
        uVar14 = Str_bytes2str((double)lVar16,auStack_90);
        iVar2 = 2;
        Event_post(param_1,0x10,2,uVar11,"size for %s changed to %s",uVar18,uVar14);
        *(long *)(pcVar5 + 8) = lVar16;
      }
      pcVar5 = *(char **)(pcVar5 + 0x18);
    } while (pcVar5 != (char *)0x0);
    if (iVar2 == 1) {
      uVar17 = 1;
    }
  }
  puVar12 = (undefined8 *)param_1[0x32];
  cVar1 = FUN_00427b74(param_1,*puVar12,puVar12[1],puVar12[2]);
  uVar15 = 1;
  if (cVar1 != '\x01') {
    uVar15 = uVar17;
  }
  if (param_1[0x17] == 0) {
    return uVar15;
  }
  __stream = fopen64((char *)param_1[0x37],"r");
  if (__stream == (FILE *)0x0) {
    piVar7 = __errno_location();
    uVar14 = *param_1;
    uVar11 = param_1[0x37];
    pcVar5 = strerror(*piVar7);
    LogError("\'%s\' cannot open file %s: %s\n",uVar14,uVar11,pcVar5);
    return 1;
  }
  iVar2 = Str_startsWith(param_1[0x37],"/proc");
  lVar16 = param_1[0x32];
  if (iVar2 == 0) {
    if ((*(long *)(lVar16 + 0x38) != *(long *)(lVar16 + 0x40)) ||
       (*(long *)(lVar16 + 0x28) < *(long *)(lVar16 + 0x30))) {
      *(undefined8 *)(lVar16 + 0x30) = 0;
    }
    if (*(long *)(lVar16 + 0x30) == *(long *)(lVar16 + 0x28)) {
      iVar2 = 0;
      LogDebug("\'%s\' content match skipped - file size nor inode has not changed since last test\n"
               ,*param_1);
      goto LAB_00429564;
    }
  }
  else {
    *(undefined8 *)(lVar16 + 0x30) = 0;
  }
  pcVar5 = (char *)Mem_calloc(1,DAT_004a5d10,"_checkMatch","src/validate.c",0x373);
LAB_004294c4:
  iVar2 = fseek(__stream,*(long *)(param_1[0x32] + 0x30),0);
  if (iVar2 == 0) {
    pcVar8 = fgets(pcVar5,DAT_004a5d10,__stream);
    if (pcVar8 == (char *)0x0) {
      iVar2 = feof(__stream);
      if (iVar2 != 0) {
LAB_00429654:
        iVar2 = 0;
        goto LAB_0042950c;
      }
      piVar7 = __errno_location();
      uVar11 = *param_1;
      uVar14 = param_1[0x37];
      pcVar8 = strerror(*piVar7);
      pcVar9 = "\'%s\' cannot read file %s: %s\n";
      goto LAB_00429504;
    }
    sVar10 = strlen(pcVar5);
    if (sVar10 == 0) goto LAB_00429654;
    if (pcVar5[sVar10 - 1] == '\n') {
      pcVar5[sVar10 - 1] = '\0';
    }
    else {
      if (sVar10 < DAT_004a5d10 - 1) {
        LogDebug("\'%s\' content match: incomplete line read - no new line at end. (retrying next cycle)\n"
                 ,*param_1);
        goto LAB_00429654;
      }
      do {
        iVar2 = fgetc(__stream);
        if (iVar2 == -1) goto LAB_00429654;
        sVar10 = sVar10 + 1;
      } while (iVar2 != 10);
    }
    lVar16 = param_1[0x18];
    *(size_t *)(param_1[0x32] + 0x30) = *(long *)(param_1[0x32] + 0x30) + sVar10;
    for (; lVar16 != 0; lVar16 = *(long *)(lVar16 + 0x30)) {
      iVar2 = regexec(*(regex_t **)(lVar16 + 0x18),pcVar5,0,(regmatch_t *)0x0,0);
      if ((iVar2 == 0) != (bool)*(char *)(lVar16 + 1)) {
        pcVar8 = "";
        if (*(char *)(lVar16 + 1) != '\0') {
          pcVar8 = "not ";
        }
        LogDebug("\'%s\' Ignore pattern %s\'%s\' match on content line\n",*param_1,pcVar8,
                 *(undefined8 *)(lVar16 + 8));
        goto LAB_004294c4;
      }
    }
    for (lVar16 = param_1[0x17]; lVar16 != 0; lVar16 = *(long *)(lVar16 + 0x30)) {
      iVar2 = regexec(*(regex_t **)(lVar16 + 0x18),pcVar5,0,(regmatch_t *)0x0,0);
      if ((iVar2 == 0) == (bool)*(char *)(lVar16 + 1)) {
        pcVar8 = "";
        if (iVar2 == 0) {
          pcVar8 = "not ";
        }
        LogDebug("\'%s\' Pattern %s\'%s\' doesn\'t match on content line [%s]\n",*param_1,pcVar8,
                 *(undefined8 *)(lVar16 + 8),pcVar5);
      }
      else {
        pcVar8 = "";
        if (*(char *)(lVar16 + 1) != '\0') {
          pcVar8 = "not ";
        }
        LogDebug("\'%s\' Pattern %s\'%s\' match on content line [%s]\n",*param_1,pcVar8,
                 *(undefined8 *)(lVar16 + 8),pcVar5);
        if (*(long *)(lVar16 + 0x20) == 0) {
          uVar11 = StringBuffer_create(DAT_004a5d10);
          *(undefined8 *)(lVar16 + 0x20) = uVar11;
        }
        uVar4 = StringBuffer_length(*(undefined8 *)(lVar16 + 0x20));
        if (uVar4 < DAT_004a5d10) {
          StringBuffer_append(*(undefined8 *)(lVar16 + 0x20),"%s\n",pcVar5);
          uVar4 = StringBuffer_length(*(undefined8 *)(lVar16 + 0x20));
          if (DAT_004a5d10 <= uVar4) {
            StringBuffer_append(*(undefined8 *)(lVar16 + 0x20),&DAT_00481d66);
          }
        }
      }
    }
    goto LAB_004294c4;
  }
  piVar7 = __errno_location();
  uVar11 = *param_1;
  uVar14 = param_1[0x37];
  pcVar8 = strerror(*piVar7);
  pcVar9 = "\'%s\' cannot seek file %s: %s\n";
LAB_00429504:
  iVar2 = 1;
  LogError(pcVar9,uVar11,uVar14,pcVar8);
LAB_0042950c:
  Mem_free(pcVar5,"_checkMatch","src/validate.c",0x3b5);
LAB_00429564:
  iVar3 = fclose(__stream);
  if (iVar3 != 0) {
    piVar7 = __errno_location();
    uVar11 = *param_1;
    uVar14 = param_1[0x37];
    pcVar5 = strerror(*piVar7);
    iVar2 = 1;
    LogError("\'%s\' cannot close file %s: %s\n",uVar11,uVar14,pcVar5);
  }
  for (lVar16 = param_1[0x17]; lVar16 != 0; lVar16 = *(long *)(lVar16 + 0x30)) {
    uVar11 = *(undefined8 *)(lVar16 + 0x28);
    if (*(long *)(lVar16 + 0x20) == 0) {
      Event_post(param_1,0x8000,4,uVar11,"content doesn\'t match");
    }
    else {
      uVar14 = StringBuffer_toString();
      iVar2 = 2;
      Event_post(param_1,0x8000,2,uVar11,"content match:\n%s",uVar14);
      StringBuffer_free(lVar16 + 0x20);
    }
  }
  if (iVar2 == 1) {
    uVar15 = 1;
  }
  return uVar15;
}

