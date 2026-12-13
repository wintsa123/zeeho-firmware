// 功能：功能未能确认；可见对 strrchr、strchr 的调用。
// rea decompile_all
// name: FUN_00409d28
// address: 0x409d28
// body: available
// range: 0x409d28-0x40a18b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x409e9c to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00409d28(char *param_1,tm *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *param3;
  uint uVar4;
  uchar uVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  uchar *puVar13;
  tm *__src;
  uchar local_9;
  time_t local_8;
  
  local_9 = '\0';
  pcVar12 = strrchr(param_1,0x3a);
  if (pcVar12 == (char *)0x0) {
    pcVar12 = strchr(param_1,0x2d);
    if (pcVar12 == (char *)0x0) {
LAB_00409f2c:
      if (*param_1 != '@') {
        pcVar12 = strchrnul(param_1,0x2e);
        iVar9 = (int)pcVar12 - (int)param_1;
        piVar1 = &param_2->tm_min;
        uVar4 = param_2->tm_year;
        if (iVar9 == 2) {
          iVar10 = sscanf(param_1,"%2u%c",(uint *)piVar1,&local_9);
          bVar8 = iVar10 == 0;
          bVar7 = false;
LAB_00409fd8:
          if (bVar8 || iVar10 < 0 != bVar7) {
LAB_00409fdc:
            if ((iVar9 != 0xc) ||
               (iVar9 = sscanf(param_1,"%4u%2u%2u%2u%2u%c",(uint *)&param_2->tm_year,
                               (uint *)&param_2->tm_mon,(uint *)&param_2->tm_mday,
                               (uint *)&param_2->tm_hour,(uint *)piVar1,&local_9), iVar9 < 5))
            goto LAB_00409e90;
            param_2->tm_year = param_2->tm_year + -0x76c;
LAB_0040a0ec:
            param_2->tm_mon = param_2->tm_mon + -1;
          }
        }
        else {
          piVar2 = &param_2->tm_hour;
          if (iVar9 == 4) {
            iVar11 = sscanf(param_1,"%2u%2u%c",piVar2,piVar1,&local_9);
            bVar7 = SBORROW4(iVar11,1);
            iVar10 = iVar11 + -1;
            bVar8 = iVar11 == 1;
            goto LAB_00409fd8;
          }
          piVar3 = &param_2->tm_mday;
          if (iVar9 != 6) {
            if (iVar9 != 8) {
              if (iVar9 == 10) {
                iVar9 = sscanf(param_1,"%2u%2u%2u%2u%2u%c",&param_2->tm_year,&param_2->tm_mon,piVar3
                               ,piVar2,piVar1,&local_9);
                if (iVar9 < 5) goto LAB_00409e90;
                param_2->tm_mon = param_2->tm_mon + -1;
                if (0x31 < (int)uVar4) {
                  uVar6 = param_2->tm_year + (uVar4 / 100) * 100;
                  param_2->tm_year = uVar6;
                  if (uVar6 < uVar4 - 0x32) {
                    param_2->tm_year = uVar6 + 100;
                  }
                  if (uVar4 + 0x32 < (uint)param_2->tm_year) {
                    param_2->tm_year = param_2->tm_year - 100;
                  }
                }
                goto LAB_0040a088;
              }
              goto LAB_00409fdc;
            }
            iVar9 = sscanf(param_1,"%2u%2u%2u%2u%c",&param_2->tm_mon,piVar3,piVar2,piVar1,&local_9);
            if (iVar9 < 4) goto LAB_00409e90;
            goto LAB_0040a0ec;
          }
          iVar9 = sscanf(param_1,"%2u%2u%2u%c",piVar3,piVar2,piVar1,&local_9);
          if (iVar9 < 3) goto LAB_00409e90;
        }
LAB_0040a088:
        param_2->tm_sec = 0;
        if (local_9 != '.') goto LAB_00409df4;
        pcVar12 = strchr(param_1,0x2e);
        goto LAB_00409de4;
      }
      local_8 = FUN_0040a3a0(param_1 + 1,0,10);
      if ((*DAT_004be030 == 0) && (__src = localtime(&local_8), __src != (tm *)0x0)) {
        memcpy(param_2,__src,0x38);
        return;
      }
      local_9 = '1';
    }
    else {
      iVar9 = sscanf(param_1,"%u-%u-%u %u%c",&param_2->tm_year,&param_2->tm_mon,&param_2->tm_mday,
                     &param_2->tm_hour,&local_9);
      if ((iVar9 < 4) &&
         (iVar9 = sscanf(param_1,"%u-%u-%u%c",(uint *)&param_2->tm_year,(uint *)&param_2->tm_mon,
                         (uint *)&param_2->tm_mday,&local_9), iVar9 < 3)) goto LAB_00409f2c;
      param_2->tm_year = param_2->tm_year + -0x76c;
      param_2->tm_mon = param_2->tm_mon + -1;
    }
LAB_00409df4:
    uVar5 = local_9;
  }
  else {
    piVar1 = &param_2->tm_hour;
    piVar2 = &param_2->tm_min;
    iVar9 = sscanf(param_1,"%u:%u%c",(uint *)piVar1,(uint *)piVar2,&local_9);
    if (1 < iVar9) {
LAB_00409dc4:
      if (local_9 == ':') {
LAB_00409de4:
        iVar9 = sscanf(pcVar12 + 1,"%u%c",param_2,&local_9);
        if (iVar9 == 1) {
          local_9 = '\0';
        }
      }
      goto LAB_00409df4;
    }
    piVar3 = &param_2->tm_mon;
    param3 = &param_2->tm_mday;
    iVar9 = sscanf(param_1,"%u.%u-%u:%u%c",(uint *)piVar3,(uint *)param3,(uint *)piVar1,
                   (uint *)piVar2,&local_9);
    if (3 < iVar9) {
LAB_00409db8:
      param_2->tm_mon = param_2->tm_mon + -1;
      goto LAB_00409dc4;
    }
    iVar9 = sscanf(param_1,"%u.%u.%u-%u:%u%c",&param_2->tm_year,piVar3,param3,piVar1,piVar2,&local_9
                  );
    if ((4 < iVar9) ||
       (iVar9 = sscanf(param_1,"%u-%u-%u %u:%u%c",&param_2->tm_year,piVar3,param3,piVar1,piVar2,
                       &local_9), 4 < iVar9)) {
      param_2->tm_year = param_2->tm_year + -0x76c;
      goto LAB_00409db8;
    }
    puVar13 = (uchar *)strptime(param_1,"%b %d %T %Y",param_2);
    if (puVar13 == (uchar *)0x0) goto LAB_00409e90;
    uVar5 = *puVar13;
  }
  if (uVar5 == '\0') {
    return;
  }
LAB_00409e90:
                    /* WARNING: Subroutine does not return */
  FUN_004083a8("invalid date \'%s\'",param_1);
}

