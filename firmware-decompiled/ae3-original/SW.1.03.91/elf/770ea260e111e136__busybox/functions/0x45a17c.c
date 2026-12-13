// 功能：功能未能确认；可见对 putenv、strspn 的调用。
// rea decompile_all
// name: FUN_0045a17c
// address: 0x45a17c
// body: available
// range: 0x45a17c-0x45a48f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x45a204 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x45a2b8 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0045a17c(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  char cVar6;
  long lVar7;
  char *__format;
  char *pcVar8;
  long *plVar9;
  char *local_e8;
  char *local_e0;
  undefined8 local_d8;
  long local_d0;
  time_t local_c8 [2];
  tm local_b8;
  char acStack_80 [88];
  time_t local_28;
  
  local_d0 = 0;
  uVar2 = FUN_0047c6f8(param_2,"^Rs:ud:r:I::D:","rfc-822",&local_e8,&local_e8,&local_d8,&local_d0,
                       &local_e0);
  lVar7 = (long)optind;
  plVar9 = (long *)(param_2 + lVar7 * 8);
  if ((uVar2 >> 2 & 1) != 0) {
    putenv("TZ=UTC0");
  }
  if ((uVar2 >> 5 & 1) == 0) {
    iVar3 = -1;
  }
  else if (local_d0 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00407df0(&DAT_004a8915);
    if (iVar3 < 0) goto LAB_0045a204;
  }
  __format = *(char **)(param_2 + lVar7 * 8);
  if (__format != (char *)0x0) {
    if (*__format == '+') {
      __format = __format + 1;
      plVar9 = plVar9 + 1;
    }
    else {
      __format = (char *)0x0;
    }
  }
  pcVar8 = (char *)*plVar9;
  if ((uVar2 & 10) == 0) {
    uVar2 = uVar2 | 2;
    local_e8 = pcVar8;
    if (pcVar8 != (char *)0x0) {
      sVar5 = strspn(pcVar8,"0123456789");
      iVar4 = (int)sVar5;
      if ((pcVar8[iVar4] == '\0') ||
         ((((pcVar8[iVar4] == '.' && ((byte)(pcVar8[(long)iVar4 + 1] - 0x30U) < 10)) &&
           ((byte)(pcVar8[(long)iVar4 + 2] - 0x30U) < 10)) && (pcVar8[(long)iVar4 + 3] == '\0')))) {
        uVar1 = iVar4 - 8;
        if ((4 < uVar1) || ((uVar1 & 1) != 0)) {
          goto LAB_0045a2b0;
        }
        if (uVar1 != 0) {
          sVar5 = (size_t)(int)uVar1;
          memcpy(acStack_80,pcVar8 + 8,sVar5);
          *(undefined8 *)(pcVar8 + sVar5) = *(undefined8 *)pcVar8;
          memcpy(local_e8,acStack_80,sVar5);
        }
      }
      plVar9 = plVar9 + 1;
    }
  }
  if (*plVar9 != 0) {
LAB_0045a204:
                    /* WARNING: Subroutine does not return */
    FUN_004077fc();
  }
  if ((uVar2 >> 4 & 1) == 0) {
    time(local_c8);
  }
  else {
    FUN_0040929c(local_d8,acStack_80);
    local_c8[0] = local_28;
  }
  localtime_r(local_c8,&local_b8);
  if (local_e8 != (char *)0x0) {
    local_b8.tm_sec = 0;
    local_b8.tm_min = 0;
    local_b8.tm_hour = 0;
    if ((uVar2 >> 6 & 1) == 0) {
      FUN_00409d28(local_e8,&local_b8);
    }
    else {
      pcVar8 = strptime(local_e8,local_e0,&local_b8);
      if (pcVar8 == (char *)0x0) {
        pcVar8 = local_e8;
LAB_0045a2b0:
                    /* WARNING: Subroutine does not return */
        FUN_004083a8("invalid date \'%s\'",pcVar8);
      }
    }
    if (*local_e8 != '@') {
      local_b8.tm_isdst = -1;
    }
    local_c8[0] = FUN_0040a18c(local_e8,&local_b8);
    if (((uVar2 >> 1 & 1) != 0) && (iVar4 = stime(local_c8), iVar4 < 0)) {
      FUN_0040801c("can\'t set date");
    }
  }
  if (__format != (char *)0x0) goto LAB_0045a404;
  if (iVar3 == -1) {
    if ((uVar2 & 1) == 0) {
      __format = "%a %b %e %H:%M:%S %Z %Y";
      goto LAB_0045a404;
    }
    strcpy(acStack_80,"%a, %d %b %Y %H:%M:%S ");
    iVar4 = 0x16;
LAB_0045a3d4:
    iVar3 = iVar4 + 1;
    acStack_80[iVar4] = '%';
    iVar4 = iVar4 + 2;
    cVar6 = 'z';
    if ((uVar2 & 4) != 0) {
      cVar6 = 'Z';
    }
    acStack_80[iVar3] = cVar6;
  }
  else {
    strcpy(acStack_80,"%Y-%m-%dT%H:%M:%S");
    iVar4 = iVar3 * 3 + 8;
    if (iVar3 != 0) goto LAB_0045a3d4;
  }
  __format = acStack_80;
  __format[iVar4] = '\0';
LAB_0045a404:
  if (*__format == '\0') {
    DAT_004be068._0_1_ = 0;
  }
  else {
    lVar7 = FUN_00407d64(__format,&DAT_004a8912);
    if (lVar7 != 0) {
      __format = "%Y.%m.%d-%H:%M:%S";
    }
    strftime((char *)&DAT_004be068,0x400,__format,&local_b8);
  }
  puts((char *)&DAT_004be068);
  return 0;
}

