// 功能：功能未能确认；可见对 getuid、getpid 的调用。
// rea decompile_all
// name: FUN_0040d2d0
// address: 0x40d2d0
// body: available
// range: 0x40d2d0-0x40d54f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x40d330 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x40d354 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0040d2d0(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  __uid_t _Var4;
  undefined4 uVar5;
  __pid_t _Var6;
  int iVar7;
  undefined8 *puVar8;
  char *pcVar9;
  char *__file;
  long lVar10;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  int local_6c;
  
  uVar2 = FUN_0047c67c(param_2,"^u:c:lerd",&local_88);
  lVar10 = (long)optind;
  iVar3 = FUN_00480ce0();
  if ((iVar3 != 0) && ((uVar2 & 3) != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_004083a8("you must be root");
  }
  if ((uVar2 & 1) == 0) {
    _Var4 = getuid();
    puVar8 = (undefined8 *)FUN_0047994c(_Var4);
  }
  else {
    puVar8 = (undefined8 *)FUN_004798fc(local_88);
  }
  uVar1 = uVar2 & 0x1c;
  if ((uVar1 - 1 & uVar1) != 0) {
LAB_0040d354:
                    /* WARNING: Subroutine does not return */
    FUN_004077fc();
  }
  if ((uVar2 & 0x1c) == 0) {
    pcVar9 = *(char **)(param_2 + lVar10 * 8);
    if (pcVar9 == (char *)0x0) goto LAB_0040d354;
    if ((*pcVar9 == '-') && (pcVar9[1] == '\0')) goto LAB_0040d3f8;
    iVar3 = FUN_004090c0(pcVar9,0,*(undefined4 *)(puVar8 + 2),*(undefined4 *)((long)puVar8 + 0x14));
  }
  else {
LAB_0040d3f8:
    iVar3 = 0;
  }
  FUN_00409138("/var/spool/cron/crontabs");
  if (uVar1 == 4) {
    local_80 = *puVar8;
    uStack_78 = 0;
    uVar5 = FUN_00479780(&local_80);
    return uVar5;
  }
  if (uVar1 == 8) {
    _Var6 = getpid();
    pcVar9 = (char *)FUN_00408f08("%s.%u","/var/spool/cron/crontabs",_Var6);
    iVar3 = FUN_00408c7c(pcVar9,0x242,0x180);
    fchown(iVar3,*(__uid_t *)(puVar8 + 2),*(__gid_t *)((long)puVar8 + 0x14));
    iVar7 = open64((char *)*puVar8,0);
    if (-1 < iVar7) {
      FUN_0040994c(iVar7,iVar3);
      close(iVar7);
      FUN_00408e50(iVar3,0,0);
    }
    FUN_00408538(iVar3);
    FUN_0040d234(puVar8,pcVar9);
LAB_0040d4ac:
    __file = (char *)FUN_00408f08("%s.new",*puVar8);
    iVar7 = open64(__file,0x641,0x180);
    if (iVar7 < 0) {
      FUN_00408420("can\'t create %s/%s","/var/spool/cron/crontabs",__file);
    }
    else {
      FUN_0040994c(iVar3,iVar7);
      close(iVar7);
      FUN_00408d1c(__file,*puVar8);
    }
    if (pcVar9 == (char *)0x0) goto LAB_0040d3c8;
  }
  else {
    if ((uVar2 & 0x1c) == 0) {
      pcVar9 = (char *)0x0;
      goto LAB_0040d4ac;
    }
    pcVar9 = (char *)*puVar8;
  }
  unlink(pcVar9);
LAB_0040d3c8:
  while( true ) {
    iVar3 = open64("cron.update",0x441,0x180);
    if (iVar3 < 0) {
      FUN_00408420("can\'t append to %s/%s","/var/spool/cron/crontabs","cron.update");
      return 0;
    }
    dprintf(iVar3,"%s\n",(char *)*puVar8);
    iVar7 = FUN_004076c0(iVar3,&local_80);
    if (iVar7 != 0) break;
    if (local_6c != 0) {
      return 0;
    }
    close(iVar3);
  }
  return 0;
}

