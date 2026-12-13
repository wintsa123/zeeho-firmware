// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: ProcessTree_updateProcess
// address: 0x438028
// body: available
// range: 0x438028-0x438273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x438058 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ProcessTree_updateProcess(long param_1,undefined4 param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  ulong uVar5;
  int iVar6;
  undefined8 uVar7;
  char *param3;
  long lVar8;
  long lVar9;
  undefined1 *puVar10;
  long extraout_x8;
  long lVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  
  if (param_1 == 0) {
    LogCritical("AssertException: s at %s:%d\naborting..\n","src/process/ProcessTree.c",0x121);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar10 = *(undefined1 **)(param_1 + 400);
  *(undefined4 *)(puVar10 + 4) = *(undefined4 *)(puVar10 + 0xc);
  *(undefined4 *)(puVar10 + 0xc) = param_2;
  iVar6 = FUN_00437c1c(param_2,DAT_004a2bb0,DAT_004a2bb8);
  if (iVar6 == -1) {
    Util_resetInfo(param_1);
    uVar7 = 0;
  }
  else {
    *(undefined4 *)(puVar10 + 8) = *(undefined4 *)(puVar10 + 0x10);
    lVar11 = (long)iVar6 * 0xa0;
    lVar8 = extraout_x8 + lVar11;
    uVar4 = *(undefined1 *)(lVar8 + 1);
    param3 = *(char **)(lVar8 + 0x98);
    *(undefined4 *)(puVar10 + 0x10) = *(undefined4 *)(lVar8 + 8);
    *(undefined4 *)(puVar10 + 0x14) = *(undefined4 *)(lVar8 + 0x10);
    *(undefined4 *)(puVar10 + 0x18) = *(undefined4 *)(lVar8 + 0x14);
    *(undefined4 *)(puVar10 + 0x1c) = *(undefined4 *)(lVar8 + 0x18);
    *(undefined8 *)(puVar10 + 0x48) = *(undefined8 *)(lVar8 + 0x88);
    *(undefined4 *)(puVar10 + 0x20) = *(undefined4 *)(lVar8 + 0x30);
    *(undefined4 *)(puVar10 + 0x24) = *(undefined4 *)(lVar8 + 0x3c);
    *puVar10 = uVar4;
    if (param3 == (char *)0x0) {
      param3 = "";
    }
    snprintf(puVar10 + 0xf0,0x100,"%s",param3);
    lVar9 = *(long *)(param_1 + 400);
    lVar8 = DAT_004a2bb0 + lVar11;
    if (*(float *)(lVar8 + 0x20) < 0.0) {
      *(undefined4 *)(lVar9 + 0x40) = 0xbf800000;
      *(undefined4 *)(lVar9 + 0x44) = 0xbf800000;
    }
    else {
      fVar12 = (float)FUN_004379cc(*(undefined4 *)(lVar8 + 0x30));
      uVar3 = *(undefined4 *)(lVar8 + 0x34);
      uVar13 = *(undefined4 *)(lVar8 + 0x24);
      *(float *)(lVar9 + 0x40) = fVar12;
      fVar14 = (float)FUN_004379cc(uVar13,uVar3);
      fVar15 = 100.0;
      if (fVar12 + fVar14 <= 100.0) {
        fVar15 = fVar12 + fVar14;
      }
      *(float *)(lVar9 + 0x44) = fVar15;
    }
    uVar5 = DAT_004a5f10;
    uVar1 = *(ulong *)(lVar8 + 0x48);
    uVar2 = *(ulong *)(lVar8 + 0x50);
    *(ulong *)(lVar9 + 0x28) = uVar1;
    *(ulong *)(lVar9 + 0x30) = uVar2;
    if (uVar5 != 0) {
      if (uVar2 < uVar5) {
        fVar15 = (float)(((double)uVar2 * 100.0) / (double)uVar5);
      }
      else {
        fVar15 = 100.0;
      }
      *(float *)(lVar9 + 0x3c) = fVar15;
      if (uVar1 < uVar5) {
        fVar15 = (float)(((double)uVar1 * 100.0) / (double)uVar5);
      }
      else {
        fVar15 = 100.0;
      }
      *(float *)(lVar9 + 0x38) = fVar15;
    }
    if (*(long *)(lVar8 + 0x60) != 0) {
      Statistics_update(lVar9 + 0x78,*(undefined8 *)(lVar8 + 0x58));
    }
    if (*(long *)(DAT_004a2bb0 + lVar11 + 0x68) != 0) {
      Statistics_update(*(long *)(param_1 + 400) + 0x50,
                        *(undefined8 *)(DAT_004a2bb0 + lVar11 + 0x58));
    }
    if (*(long *)(DAT_004a2bb0 + lVar11 + 0x78) != 0) {
      Statistics_update(*(long *)(param_1 + 400) + 200,*(undefined8 *)(DAT_004a2bb0 + lVar11 + 0x70)
                       );
    }
    if (*(long *)(DAT_004a2bb0 + lVar11 + 0x80) != 0) {
      Statistics_update(*(long *)(param_1 + 400) + 0xa0,
                        *(undefined8 *)(DAT_004a2bb0 + lVar11 + 0x70));
    }
    uVar7 = 1;
  }
  return uVar7;
}

