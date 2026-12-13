// 功能：功能未能确认；可见对 getuid、getlogin_r 的调用。
// rea decompile_all
// name: FUN_0040bd74
// address: 0x40bd74
// body: available
// range: 0x40bd74-0x40bfa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x40bf54 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040bd74(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  __uid_t __uid;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined *puVar6;
  undefined8 uVar7;
  passwd *ppVar8;
  char *pcVar9;
  long lVar10;
  undefined8 *puVar11;
  char *local_50;
  long local_48;
  char acStack_40 [64];
  
  local_50 = (char *)0x0;
  local_48 = 0;
  __uid = getuid();
  uVar3 = FUN_0047c67c(param_2,"mplc:s:",&local_48,&local_50);
  puVar11 = (undefined8 *)(param_2 + (long)optind * 8);
  pcVar5 = *(char **)(param_2 + (long)optind * 8);
  if (((pcVar5 != (char *)0x0) && (*pcVar5 == '-')) && (pcVar5[1] == '\0')) {
    uVar3 = uVar3 | 4;
    puVar11 = puVar11 + 1;
  }
  pcVar5 = (char *)*puVar11;
  if (pcVar5 == (char *)0x0) goto LAB_0040befc;
  puVar11 = puVar11 + 1;
  do {
    puVar6 = (undefined *)FUN_00409478(0);
    if (puVar6 == (undefined *)0x0) {
      puVar6 = &DAT_0049aa9a;
    }
    uVar7 = FUN_00484f40(puVar6);
    iVar4 = getlogin_r(acStack_40,0x40);
    if (iVar4 == 0) {
      pcVar9 = acStack_40;
    }
    else {
      ppVar8 = getpwuid(__uid);
      if (ppVar8 == (passwd *)0x0) {
        pcVar9 = "";
      }
      else {
        pcVar9 = (char *)FUN_00408bb4(ppVar8->pw_name);
      }
    }
    openlog(DAT_004be028,0,0x20);
    lVar10 = FUN_004798fc(pcVar5);
    if ((__uid != 0) && (iVar4 = FUN_0047a4cc(), iVar4 < 1)) {
      syslog(5,"%c %s %s:%s",0x2d,uVar7,pcVar9,pcVar5);
      FUN_004797f4(3);
                    /* WARNING: Subroutine does not return */
      FUN_004083a8("incorrect password");
    }
    syslog(5,"%c %s %s:%s",0x2b,uVar7,pcVar9,pcVar5);
    uVar1 = uVar3 & 3;
    if ((local_50 == (char *)0x0) && ((uVar3 & 3) != 0)) {
      local_50 = getenv("SHELL");
    }
    if (local_50 == (char *)0x0) {
LAB_0040bf9c:
      local_50 = *(char **)(lVar10 + 0x28);
    }
    else if ((__uid != 0) && (pcVar5 = *(char **)(lVar10 + 0x28), pcVar5 != (char *)0x0)) {
      do {
        pcVar9 = getusershell();
        if (pcVar9 == (char *)0x0) {
          FUN_00408420("using restricted shell");
          local_50 = (char *)0x0;
          break;
        }
        iVar4 = strcmp(pcVar9,pcVar5);
      } while (iVar4 != 0);
      if (local_50 == (char *)0x0) goto LAB_0040bf9c;
    }
    uVar2 = uVar3 & 4;
    uVar3 = uVar3 & 4;
    FUN_00479c18(lVar10);
    FUN_00484c80(local_50,(uint)(uVar1 == 0) + (uVar3 >> 2) * 2 + (uint)(uVar2 == 0) * 0x10,lVar10);
    if (local_48 != 0) {
      puVar11[-1] = local_48;
      puVar11[-2] = &DAT_0049aac6;
      puVar11 = puVar11 + -2;
    }
    FUN_00484a4c(local_50,uVar3,puVar11);
LAB_0040befc:
    pcVar5 = "root";
  } while( true );
}

