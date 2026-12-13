// 功能：功能未能确认；可见对 strncmp、sscanf 的调用。
// rea decompile_all
// name: FUN_0046666c
// address: 0x46666c
// body: available
// range: 0x46666c-0x46684b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x466680 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x466774 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0046666c(undefined8 param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  undefined8 uVar7;
  char *__s1;
  ulonglong __dev;
  uint local_a8;
  uint local_a4;
  char acStack_a0 [32];
  undefined1 auStack_80 [16];
  uint local_70;
  ulonglong local_60;
  
  __s1 = *(char **)(param_2 + 8);
  if (__s1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004077fc();
  }
  iVar2 = strncmp(__s1,"/dev/",5);
  if (iVar2 == 0) {
LAB_00466714:
    iVar2 = FUN_004076b0(__s1,auStack_80);
    if ((iVar2 == 0) && ((local_70 & 0xf000) == 0x6000)) {
      __dev = local_60;
      goto LAB_00466758;
    }
    uVar7 = FUN_00408f08("/sys/class/block/%s/dev",__s1 + 5);
    iVar2 = FUN_00409a98(uVar7,acStack_a0,0x1b);
    if (0 < iVar2) {
      acStack_a0[iVar2] = '\0';
      iVar2 = sscanf(acStack_a0,"%u:%u",&local_a8,&local_a4);
      if (iVar2 == 2) goto LAB_004667cc;
    }
    __dev = 0;
  }
  else {
    pcVar6 = strchr(__s1,0x3a);
    piVar1 = DAT_004be030;
    if (pcVar6 == (char *)0x0) {
      __dev = FUN_0040a32c(__s1,0,0x10);
      if (*piVar1 == 0) goto LAB_00466758;
LAB_00466700:
      __s1 = (char *)FUN_00408f08("/dev/%s",__s1);
      goto LAB_00466714;
    }
    *pcVar6 = '\0';
    local_a8 = FUN_0040a420(__s1,0,10);
    if (*piVar1 == 0) {
      local_a4 = FUN_0040a420(pcVar6 + 1,0,10);
    }
    *pcVar6 = ':';
    if (*piVar1 != 0) goto LAB_00466700;
LAB_004667cc:
    __dev = gnu_dev_makedev(local_a8,local_a4);
  }
LAB_00466758:
  uVar3 = gnu_dev_major(__dev);
  if (uVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004083a8("invalid resume device: %s",*(undefined8 *)(param_2 + 8));
  }
  if (*(long *)(param_2 + 0x10) == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_004862d4(*(long *)(param_2 + 0x10),0);
  }
  uVar4 = FUN_00408ca4("/sys/power/resume",1);
  uVar5 = gnu_dev_minor(__dev);
  uVar7 = FUN_00408f08("%u:%u:%llu",uVar3,uVar5,uVar7);
  FUN_00408e00(uVar4,uVar7);
  return 1;
}

