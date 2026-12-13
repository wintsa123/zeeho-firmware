// 功能：功能未能确认；可见对 strlen、strcmp 的调用。
// rea decompile_all
// name: FUN_0046d55c
// address: 0x46d55c
// body: available
// range: 0x46d55c-0x46dbf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x46d664 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0046d55c(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  char *pcVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  char *pcVar15;
  char *local_80;
  long local_78;
  char *local_70 [4];
  char *local_50 [4];
  size_t local_30;
  int local_28 [2];
  long local_20;
  size_t local_18;
  int local_10;
  int iStack_c;
  long local_8;
  
  local_80 = (char *)0x0;
  local_78 = 0;
  puVar9 = (uint *)FUN_00408b94(0x120);
  DAT_004be038 = puVar9;
  puVar9[1] = 3;
  FUN_0047c67c(param_2,"^abdiL:*NqrsS:tTU:+wupBE",&local_78,&local_80);
  lVar14 = (long)optind;
  while (local_78 != 0) {
    lVar13 = *(long *)(puVar9 + 4);
    uVar12 = FUN_00480a0c(&local_78);
    *(undefined8 *)(puVar9 + ((long)(int)(uint)(lVar13 != 0) + 2) * 2) = uVar12;
  }
  lVar13 = 0;
  DAT_004bdd54 = 2;
  iVar7 = 0;
  do {
    puVar4 = DAT_004be038;
    pcVar10 = *(char **)(param_2 + lVar14 * 8 + lVar13);
    *(char **)(lVar13 + (long)local_70) = pcVar10;
    puVar9 = DAT_004be038 + (lVar13 + 2) * 4;
    if ((*pcVar10 == '-') && (pcVar10[1] == '\0')) {
      iVar7 = iVar7 + 1;
      FUN_004076c0(0,puVar9);
    }
    else {
      if ((DAT_004be484 >> 5 & 1) != 0) {
        iVar5 = FUN_004076b0(pcVar10,puVar9);
        if (iVar5 == 0) goto LAB_0046d624;
        pcVar10 = "/dev/null";
      }
      FUN_0040929c(pcVar10,puVar9);
    }
LAB_0046d624:
    pcVar15 = local_70[0];
    pcVar10 = local_80;
    lVar13 = lVar13 + 8;
  } while (lVar13 != 0x10);
  DAT_004bdd54 = 1;
  if ((iVar7 != 0) && (((puVar4[0xc] & 0xf000) == 0x4000 || ((puVar4[0x2c] & 0xf000) == 0x4000)))) {
                    /* WARNING: Subroutine does not return */
    FUN_004083a8("can\'t compare stdin to a directory");
  }
  if (((((*(long *)(puVar4 + 10) == *(long *)(puVar4 + 0x2a)) &&
        (*(long *)(puVar4 + 8) == *(long *)(puVar4 + 0x28))) &&
       (*(long *)(puVar4 + 0x14) == *(long *)(puVar4 + 0x34))) &&
      ((*(long *)(puVar4 + 0x1e) == *(long *)(puVar4 + 0x3e) &&
       (*(long *)(puVar4 + 0x22) == *(long *)(puVar4 + 0x42))))) &&
     ((*(long *)(puVar4 + 0xc) == *(long *)(puVar4 + 0x2c) &&
      (*(long *)(puVar4 + 0xe) == *(long *)(puVar4 + 0x2e))))) {
    DAT_004bdd54 = 1;
    return 0;
  }
  uVar8 = puVar4[0x2c] & 0xf000;
  if ((puVar4[0xc] & 0xf000) == 0x4000) {
    if (uVar8 == 0x4000) {
      local_30 = 0;
      local_28[0] = 0;
      local_28[1] = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      iStack_c = 0;
      local_8 = 0;
      *(char **)(puVar4 + 2) = local_70[1];
      local_30 = strlen(local_70[0]);
      FUN_0048430c(pcVar15,3,FUN_0046c484,FUN_0046c4fc,&local_30,0);
      FUN_00479a90(local_20,local_28[1]);
      lVar14 = local_20;
      iVar7 = local_28[1];
      if (pcVar10 != (char *)0x0) {
        while ((iVar5 = local_28[0], local_28[0] < iVar7 &&
               (iVar6 = strcmp(*(char **)(lVar14 + (long)local_28[0] * 8),pcVar10), iVar6 < 0))) {
          local_28[0] = iVar5 + 1;
        }
      }
      pcVar15 = local_70[1];
      *(char **)(puVar4 + 2) = local_70[0];
      local_18 = strlen(local_70[1]);
      FUN_0048430c(pcVar15,3,FUN_0046c484,FUN_0046c4fc,&local_18,0);
      FUN_00479a90(local_8,iStack_c);
      iVar7 = iStack_c;
      if (pcVar10 != (char *)0x0) {
        while ((iVar5 = local_10, local_10 < iVar7 &&
               (iVar6 = strcmp(*(char **)(local_8 + (long)local_10 * 8),pcVar10), iVar6 < 0))) {
          local_10 = iVar5 + 1;
        }
      }
LAB_0046d830:
      if (local_28[0] < local_28[1]) {
        pcVar10 = *(char **)(local_20 + (long)local_28[0] * 8);
      }
      else {
        pcVar10 = (char *)0x0;
      }
      local_70[2] = pcVar10;
      if (local_10 < iStack_c) {
        pcVar15 = *(char **)(local_8 + (long)local_10 * 8);
      }
      else {
        pcVar15 = (char *)0x0;
      }
      local_70[3] = pcVar15;
      if (pcVar10 == (char *)0x0) {
        if (pcVar15 == (char *)0x0) goto LAB_0046db94;
        uVar8 = 1;
        iVar7 = 1;
        uVar11 = 1;
LAB_0046d874:
        puVar9 = DAT_004be038;
        if ((DAT_004be484 >> 5 & 1) != 0) goto LAB_0046d968;
        printf("Only in %s: %s\n",local_70[uVar11],local_70[(long)(int)uVar8 + 2]);
        *puVar9 = *puVar9 | 1;
      }
      else {
        if (pcVar15 == (char *)0x0) {
          uVar8 = 0;
          iVar7 = -1;
          uVar11 = 0;
          goto LAB_0046d874;
        }
        iVar7 = strcmp(pcVar10,pcVar15);
        uVar11 = (ulong)(0 < iVar7);
        uVar8 = (uint)(0 < iVar7);
        if (iVar7 != 0) goto LAB_0046d874;
LAB_0046d968:
        puVar9 = DAT_004be038;
        if (iVar7 == 0 || uVar8 != 1) {
          local_50[0] = (char *)FUN_00407ec4(local_70[0],pcVar10);
          local_50[2] = local_50[0];
          FUN_004076b0(local_50[0],puVar9 + 8);
        }
        else {
          local_50[0] = (char *)FUN_00407ec4(local_70[0],pcVar15);
          local_50[2] = "/dev/null";
        }
        if (iVar7 == 0 || uVar8 != 0) {
          local_50[1] = (char *)FUN_00407ec4(local_70[1],local_70[3]);
          local_50[3] = local_50[1];
          FUN_004076b0(local_50[1],puVar9 + 0x28);
          if (iVar7 != 0) goto LAB_0046d9c0;
        }
        else {
          local_50[1] = (char *)FUN_00407ec4(local_70[1],local_70[2]);
          local_50[3] = "/dev/null";
LAB_0046d9c0:
          FUN_004076b0((local_70 + 4)[(int)uVar8],puVar9 + (long)(int)(1 - uVar8) * 0x20 + 8);
        }
        uVar1 = DAT_004be038[0xc] & 0xf000;
        if ((uVar1 == 0x4000) && ((DAT_004be038[0x2c] & 0xf000) == 0x4000)) {
          printf("Common subdirectories: %s and %s\n",local_50[0],local_50[1]);
        }
        else {
          if (uVar1 == 0x8000 || uVar1 == 0x4000) {
            uVar2 = DAT_004be038[0x2c] & 0xf000;
            if (uVar2 == 0x8000 || uVar2 == 0x4000) {
              if ((uVar1 == 0x4000) == (uVar2 == 0x4000)) {
                uVar12 = FUN_0046cf30(local_70 + 6);
                FUN_0046c424(uVar12,local_70 + 4);
              }
              else {
                if (uVar1 == 0x4000) {
                  pcVar15 = "regular file";
                  pcVar10 = "directory";
                }
                else {
                  pcVar15 = "directory";
                  pcVar10 = "regular file";
                }
                printf("File %s is a %s while file %s is a %s\n",local_50[0],pcVar10,local_50[1],
                       pcVar15);
              }
              goto LAB_0046da60;
            }
            pcVar10 = local_50[1];
          }
          else {
            pcVar10 = local_50[0];
          }
          printf("File %s is not a regular file or directory and was skipped\n",pcVar10);
        }
LAB_0046da60:
        free(local_50[0]);
        free(local_50[1]);
      }
      lVar14 = (long)(int)uVar8;
      free(local_70[lVar14 + 2]);
      local_28[lVar14 * 6] = local_28[lVar14 * 6] + 1;
      if (iVar7 == 0) {
        lVar14 = (long)(int)(1 - uVar8);
        free(local_70[lVar14 + 2]);
        local_28[lVar14 * 6] = local_28[lVar14 * 6] + 1;
      }
      goto LAB_0046d830;
    }
    uVar11 = 0;
LAB_0046db20:
    iVar5 = (int)uVar11;
    pcVar10 = local_70[uVar8 != 0x4000];
    pcVar15 = strrchr(pcVar10,0x2f);
    if (pcVar15 != (char *)0x0) {
      pcVar10 = pcVar15 + 1;
    }
    pcVar10 = (char *)FUN_00407ec4(local_70[iVar5],pcVar10);
    local_70[iVar5] = pcVar10;
    FUN_0040929c(pcVar10,puVar4 + uVar11 * 0x20 + 8);
    if (iVar7 < 2) {
      bVar3 = true;
      goto LAB_0046db74;
    }
    FUN_0046c424(0,local_70);
  }
  else {
    uVar11 = (ulong)(uVar8 == 0x4000);
    if (uVar8 == 0x4000) goto LAB_0046db20;
    if (1 < iVar7) {
      FUN_0046c424(0,local_70);
      goto LAB_0046db94;
    }
    bVar3 = false;
    iVar5 = 0;
LAB_0046db74:
    uVar12 = FUN_0046cf30(local_70);
    FUN_0046c424(uVar12,local_70);
    if (!bVar3) goto LAB_0046db94;
  }
  free(local_70[iVar5]);
LAB_0046db94:
  return *DAT_004be038;
}

