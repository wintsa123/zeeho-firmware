// 功能：功能未能确认；可见对 strtok、prctl 的调用。
// rea decompile_all
// name: FUN_0044bc1c
// address: 0x44bc1c
// body: available
// range: 0x44bc1c-0x44bf2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x44bcb0 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x44bd50 to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x44bdcc to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x44be34 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x44be70 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF objec
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_0044bc1c(undefined8 param_1,long param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  __pid_t _Var4;
  int iVar5;
  ulong uVar6;
  char *pcVar7;
  undefined8 uVar8;
  char *pcVar9;
  uint uVar10;
  long local_100;
  statfs64 local_f8;
  long local_80;
  undefined1 auStack_74 [4];
  uint local_70;
  uint auStack_6c [27];
  
  local_100 = 0;
  if (*DAT_004be028 == 's') {
    uVar10 = 0;
    FUN_0047c67c(param_2,&DAT_004a75c0);
  }
  else {
    local_f8.f_type = 0;
    uVar6 = FUN_0047c67c(param_2,"^+c:d:n",&local_100,&local_f8);
    uVar10 = (uint)(uVar6 >> 2) & 0x3fffffff;
    if ((char *)local_f8.f_type != (char *)0x0) {
      pcVar7 = strtok((char *)local_f8.f_type,",");
      while (pcVar7 != (char *)0x0) {
        uVar3 = FUN_00479aa4(pcVar7);
        uVar6 = (ulong)uVar3;
        FUN_0044ba90("/proc/sys/kernel/usermodehelper/bset",uVar3);
        FUN_0044ba90("/proc/sys/kernel/usermodehelper/inheritable",uVar6);
        iVar5 = prctl(0x17,uVar6,0,0,0);
        if (iVar5 < 0) {
          pcVar7 = "PR_CAPBSET_READ";
LAB_0044bd48:
          pcVar9 = "prctl: %s";
          goto LAB_0044bd50;
        }
        if ((iVar5 == 1) && (iVar5 = prctl(0x18,uVar6,0,0,0), iVar5 != 0)) {
          pcVar7 = "PR_CAPBSET_DROP";
          goto LAB_0044bd48;
        }
        FUN_00479b60(&local_80);
        auStack_6c[(long)((int)uVar3 >> 5) * 3] =
             auStack_6c[(long)((int)uVar3 >> 5) * 3] & (1 << (ulong)(uVar3 & 0x1f) ^ 0xffffffffU);
        iVar5 = capset(&local_80,auStack_74);
        if (iVar5 != 0) {
          pcVar7 = "capset";
          goto LAB_0044bdcc;
        }
        FUN_00408420("dropped capability: %s",pcVar7);
        pcVar7 = strtok((char *)0x0,",");
      }
    }
  }
  lVar1 = param_2 + (long)optind * 8;
  FUN_00409138(*(undefined8 *)(param_2 + (long)optind * 8));
  FUN_0040929c(&DAT_004a83e8,&local_80);
  lVar2 = local_80;
  FUN_0040929c(&DAT_004a3173,&local_80);
  if ((local_80 == lVar2) || ((uVar10 == 0 && (_Var4 = getpid(), _Var4 != 1)))) {
                    /* WARNING: Subroutine does not return */
    FUN_004077fc();
  }
  iVar5 = FUN_004076b0("/init",&local_80);
  if ((iVar5 != 0) || ((local_70 & 0xf000) != 0x8000)) {
                    /* WARNING: Subroutine does not return */
    FUN_004083a8("\'%s\' is not a regular file","/init");
  }
  statfs64("/",&local_f8);
  if ((int)local_f8.f_type != -0x7a7ba70a && (int)local_f8.f_type != 0x1021994) {
                    /* WARNING: Subroutine does not return */
    FUN_004083a8("root filesystem is not ramfs/tmpfs");
  }
  if (uVar10 == 0) {
    FUN_0044bb54(&DAT_004a83e8,lVar2);
    iVar5 = mount(".","/",(char *)0x0,0x2000,(void *)0x0);
    if (iVar5 != 0) {
      pcVar7 = "error moving root";
LAB_0044bdcc:
                    /* WARNING: Subroutine does not return */
      FUN_004080b8(pcVar7);
    }
  }
  FUN_00409180(&DAT_004a3173);
  if ((local_100 != 0) && (uVar8 = FUN_00408ce4(local_100,2), -1 < (int)uVar8)) {
    FUN_00408d9c(uVar8,0);
    FUN_00408d74(0,1);
    FUN_00408d74(0,2);
  }
  if (uVar10 == 0) {
    execv(*(char **)(lVar1 + 8),(char **)(lVar1 + 8));
  }
  else {
    iVar5 = access(*(char **)(lVar1 + 8),1);
    if (iVar5 == 0) {
      return;
    }
  }
  pcVar9 = "can\'t execute \'%s\'";
  pcVar7 = *(char **)(lVar1 + 8);
LAB_0044bd50:
                    /* WARNING: Subroutine does not return */
  FUN_004080b8(pcVar9,pcVar7);
}

