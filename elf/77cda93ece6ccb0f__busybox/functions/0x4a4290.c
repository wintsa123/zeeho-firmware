// 功能：功能未能确认；可见将 param_2 写入 DAT_00529348 的操作。
// rea decompile_all
// name: FUN_004a4290
// address: 0x4a4290
// body: available
// range: 0x4a4290-0x4a447f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4a447c to 0x4a5298 FUN_004a5298 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a4290(uint param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  char *pcVar7;
  long *plVar8;
  long *plVar9;
  
  iVar1 = FUN_004a3e60(param_3);
  DAT_00529348 = param_2;
  if ((iVar1 == 2) && (iVar2 = FUN_00400fc0(*(undefined8 *)(param_3 + 8),&DAT_0050bf7e), iVar2 == 0)
     ) {
    DAT_00526d08 = 0;
    FUN_004a3edc();
  }
  iVar2 = DAT_005292b8;
  if (DAT_005292b8 == 0) goto LAB_004a445c;
  iVar3 = FUN_00402340();
  plVar8 = (long *)DAT_00526d48;
  if (DAT_00529340 != '\0') {
    for (; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
      if (param_1 == *(uint *)(plVar8 + 2)) {
        uVar5 = *(uint *)((long)plVar8 + 0x14);
        if (iVar2 == *(int *)(plVar8 + 1)) {
          uVar5 = uVar5 >> 6;
          goto LAB_004a4388;
        }
        if (iVar3 == *(int *)((long)plVar8 + 0xc)) goto LAB_004a4384;
        lVar6 = FUN_00443e30();
        if (lVar6 == 0) goto LAB_004a4388;
        plVar9 = *(long **)(lVar6 + 0x18);
        goto LAB_004a4360;
      }
    }
  }
LAB_004a43f0:
  uVar5 = param_1 & 3;
  if (-1 < (int)-param_1) {
    uVar5 = -(-param_1 & 3);
  }
  uVar5 = (int)(uint)(byte)(&DAT_0050b2f6)[(int)param_1 / 4] >> ((uVar5 & 0xf) << 1) & 3;
  if (uVar5 == 2) {
    iVar4 = FUN_00402330();
    if (iVar4 != 0) {
      pcVar7 = "must be suid to work properly";
      goto LAB_004a4438;
    }
  }
  else {
LAB_004a443c:
    if (uVar5 == 0) {
      FUN_00446050(iVar3);
      FUN_00445fe0(iVar2);
    }
  }
  goto LAB_004a4450;
LAB_004a4360:
  if (*plVar9 == 0) goto LAB_004a4388;
  lVar6 = FUN_00444700();
  if ((lVar6 != 0) && (iVar2 == *(int *)(lVar6 + 0x10))) goto LAB_004a4384;
  plVar9 = plVar9 + 1;
  goto LAB_004a4360;
LAB_004a4384:
  uVar5 = uVar5 >> 3;
LAB_004a4388:
  if ((uVar5 & 1) == 0) {
    pcVar7 = "you have no permission to run this applet";
LAB_004a4438:
    uVar5 = FUN_004a50f4(pcVar7);
    goto LAB_004a443c;
  }
  if ((*(uint *)((long)plVar8 + 0x14) >> 10 & 1) != 0) {
    iVar3 = *(int *)((long)plVar8 + 0xc);
  }
  iVar4 = FUN_00446160(0xffffffff,iVar3,iVar3);
  if (iVar4 != 0) {
    pcVar7 = "setresgid";
LAB_004a43ec:
    FUN_004a4d8c(pcVar7);
    goto LAB_004a43f0;
  }
  iVar4 = DAT_005292b8;
  if ((*(uint *)((long)plVar8 + 0x14) >> 0xb & 1) != 0) {
    iVar4 = *(int *)(plVar8 + 1);
  }
  iVar4 = FUN_004460d8(0xffffffff,iVar4);
  if (iVar4 != 0) {
    pcVar7 = "setresuid";
    goto LAB_004a43ec;
  }
LAB_004a4450:
  FUN_004a4c58(DAT_00526d48,0);
LAB_004a445c:
  DAT_00526d08 = (*(code *)(&PTR_FUN_004cd118)[(int)param_1])(iVar1,param_3);
                    /* WARNING: Subroutine does not return */
  FUN_004a5298();
}

