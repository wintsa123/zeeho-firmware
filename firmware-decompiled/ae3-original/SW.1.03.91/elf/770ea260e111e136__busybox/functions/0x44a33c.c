// 功能：功能未能确认；可见对 setmntent、getmntent_r 的调用。
// rea decompile_all
// name: FUN_0044a33c
// address: 0x44a33c
// body: available
// range: 0x44a33c-0x44a833 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x44a4cc to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x44a518 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x44a5d8 to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x44a654 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_0044a33c(undefined8 param_1,undefined8 *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  char **ppcVar8;
  ulong uVar9;
  long lVar10;
  char *pcVar11;
  char *pcVar12;
  undefined8 *puVar13;
  char **ppcVar14;
  long lVar15;
  char *pcVar16;
  char *pcVar17;
  size_t __n;
  undefined8 *local_98;
  undefined8 *local_90;
  char *local_78;
  char *local_70;
  char *local_68;
  long local_60;
  char *local_58;
  char *local_50;
  char *local_48;
  char *local_40;
  char *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  iVar4 = 1;
  local_78 = (char *)FUN_00408b94(1);
  local_70 = (char *)0x0;
  local_58 = "/etc/fstab";
  local_68 = (char *)0x0;
  local_60 = 0;
  iVar2 = FUN_00480ce0();
  puVar13 = param_2;
  while( true ) {
    puVar13 = puVar13 + 1;
    pcVar12 = (char *)*puVar13;
    if (pcVar12 == (char *)0x0) break;
    if ((*pcVar12 == '-') && (pcVar12[1] == '-')) {
      FUN_00449c7c(&local_78,pcVar12 + 2);
    }
    else {
      param_2[iVar4] = pcVar12;
      iVar4 = iVar4 + 1;
    }
  }
  param_2[iVar4] = 0;
  uVar3 = FUN_0047c67c(param_2,"^o:*t:rwanfvsiO:T:",&local_60,&local_70,&local_68,&local_58);
  while (local_60 != 0) {
    uVar7 = FUN_00480a0c(&local_60);
    FUN_00449c7c(&local_78,uVar7);
  }
  if ((uVar3 >> 2 & 1) != 0) {
    FUN_00449c7c(&local_78,"ro");
  }
  if ((uVar3 >> 3 & 1) != 0) {
    FUN_00449c7c(&local_78,&DAT_004a6fb7);
  }
  lVar15 = (long)optind;
  pcVar12 = (char *)param_2[lVar15];
  if (pcVar12 == (char *)0x0) {
    pcVar12 = (char *)0x0;
    if ((uVar3 >> 4 & 1) == 0) {
      lVar15 = setmntent("/proc/mounts",&DAT_004aac4f);
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004083a8("no %s","/proc/mounts");
      }
      while( true ) {
        lVar6 = getmntent_r(lVar15,&local_50,&DAT_004be070,0x3f8);
        pcVar12 = local_40;
        if (lVar6 == 0) break;
        if ((local_70 == (char *)0x0) || (iVar4 = strcmp(local_40,local_70), iVar4 == 0)) {
          printf("%s on %s type %s (%s)\n",local_50,local_48,pcVar12,local_38);
        }
      }
      return 0;
    }
  }
  else {
    if ((char *)param_2[lVar15 + 1] != (char *)0x0) {
      if (iVar2 == 0) {
        local_40 = local_70;
        local_38 = local_78;
        ppcVar8 = &local_50;
        local_50 = pcVar12;
        local_48 = (char *)param_2[lVar15 + 1];
LAB_0044a538:
        iVar4 = FUN_00449e14(ppcVar8,0);
        return iVar4;
      }
      goto LAB_0044a510;
    }
    pcVar12 = (char *)FUN_00484e58(pcVar12);
  }
  uVar9 = FUN_00449b24(local_78,0);
  if ((iVar2 == 0) || ((uVar9 & 0xffffffffffff7fff) == 0)) {
    if ((uVar9 & 0x1e0000) != 0) {
      iVar4 = mount("",(char *)param_2[lVar15],"",uVar9,&DAT_004abdba);
      if (iVar4 == 0) {
        return 0;
      }
      uVar9 = FUN_00408160(param_2[lVar15]);
    }
    if (iVar2 != 0) {
      local_58 = "/etc/fstab";
    }
    if (((uint)uVar9 >> 5 & 1) != 0) {
      local_58 = "/proc/mounts";
    }
    lVar6 = setmntent(local_58,&DAT_004aac4f);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004080b8("can\'t read \'%s\'",local_58);
    }
    local_98 = &DAT_004be070;
    local_90 = (undefined8 *)&DAT_004be26c;
    local_50 = (char *)0x0;
    local_48 = (char *)0x0;
    iVar4 = 0;
    local_40 = (char *)0x0;
    local_38 = (char *)0x0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    uStack_8 = 0;
    ppcVar14 = &local_50;
LAB_0044a614:
    if (ppcVar14 == &local_50) {
      puVar13 = local_90;
      ppcVar8 = ppcVar14 + 5;
    }
    else {
      puVar13 = local_98;
      ppcVar8 = &local_50;
    }
    lVar10 = getmntent_r(lVar6,ppcVar14,puVar13,0x1fc);
    if (lVar10 != 0) {
      pcVar17 = (char *)param_2[lVar15];
      if (pcVar17 == (char *)0x0) {
        if (iVar2 != 0) goto LAB_0044a510;
        iVar5 = FUN_00481230(ppcVar14[2],local_70);
        if (((iVar5 != 0) && (uVar9 = FUN_00449b24(ppcVar14[3],0), (uVar9 & 0x60000000) == 0)) &&
           (iVar5 = strcasecmp(ppcVar14[2],"swap"), iVar5 != 0)) {
          pcVar16 = ppcVar14[3];
          pcVar17 = local_68;
          if (local_68 != (char *)0x0) {
            for (; *pcVar17 != '\0'; pcVar17 = pcVar17 + __n + 1) {
              if ((*pcVar17 == 'n') && (pcVar17[1] == 'o')) {
                pcVar17 = pcVar17 + 2;
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              pcVar11 = strchrnul(pcVar17,0x2c);
              __n = (size_t)((int)pcVar11 - (int)pcVar17);
              pcVar11 = pcVar16;
              while( true ) {
                iVar5 = strncmp(pcVar11,pcVar17,__n);
                if ((iVar5 == 0) && (pcVar11[__n] == ',' || pcVar11[__n] == '\0')) {
                  if (bVar1) goto LAB_0044a614;
                  goto LAB_0044a7bc;
                }
                pcVar11 = strchr(pcVar11,0x2c);
                if (pcVar11 == (char *)0x0) break;
                pcVar11 = pcVar11 + 1;
              }
              if (!bVar1) goto LAB_0044a614;
LAB_0044a7bc:
              if (pcVar17[__n] == '\0') break;
            }
          }
          pcVar17 = (char *)FUN_00408bb4(pcVar16);
          ppcVar14[3] = pcVar17;
          lVar10 = FUN_0047b8d8(ppcVar14[1],0);
          if ((lVar10 == 0) && (iVar5 = FUN_00449e14(ppcVar14,1), iVar5 != 0)) {
            iVar4 = iVar4 + 1;
          }
          free(ppcVar14[3]);
        }
      }
      else {
        pcVar16 = *ppcVar14;
        iVar5 = strcmp(pcVar17,pcVar16);
        if ((iVar5 == 0) || (iVar5 = strcmp(pcVar12,pcVar16), iVar5 == 0)) {
LAB_0044a658:
          ppcVar14 = ppcVar8;
        }
        else {
          pcVar16 = ppcVar14[1];
          iVar5 = strcmp(pcVar17,pcVar16);
          if (iVar5 == 0) goto LAB_0044a658;
          iVar5 = strcmp(pcVar12,pcVar16);
          if (iVar5 == 0) {
            ppcVar14 = ppcVar8;
          }
        }
      }
      goto LAB_0044a614;
    }
    if (param_2[lVar15] == 0) {
      return iVar4;
    }
    if (*ppcVar8 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004083a8("can\'t find %s in %s",param_2[lVar15],local_58);
    }
    if ((iVar2 == 0) || (uVar3 = FUN_00449b24(ppcVar8[3],0), (uVar3 >> 0x1b & 1) != 0)) {
      pcVar12 = (char *)FUN_00408bb4(ppcVar8[3]);
      ppcVar8[3] = pcVar12;
      FUN_00449c7c(ppcVar8 + 3,local_78);
      goto LAB_0044a538;
    }
  }
LAB_0044a510:
                    /* WARNING: Subroutine does not return */
  FUN_004083a8("you must be root");
}

