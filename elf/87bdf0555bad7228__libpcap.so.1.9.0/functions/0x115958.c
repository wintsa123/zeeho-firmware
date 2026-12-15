// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x164 处的操作。
// rea decompile_all
// name: FUN_00115958
// address: 0x115958
// body: available
// range: 0x115958-0x115f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x115a24 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00115958(long param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  char *pcVar12;
  long *plVar13;
  long *plVar14;
  int local_32c;
  long local_320 [5];
  long local_2f8;
  long local_2f0 [94];
  
  iVar3 = FUN_0010f6ac();
  memset(local_320,0,800);
  if ((param_3 == 2) || (param_3 == 0x11)) {
    if (*(int *)(param_1 + 0x1a4) != 0) {
      pcVar12 = "\'protochain\' not supported with variable length headers";
      goto LAB_00115a20;
    }
    *(undefined4 *)(param_1 + 0x164) = 1;
    local_320[0] = FUN_0010f5d8(param_1,0);
    if (param_3 == 2) {
      uVar4 = FUN_00113384(param_1,0x800);
      local_320[1] = FUN_0010f5d8(param_1,0x30);
      *(int *)(local_320[1] + 0x18) = *(int *)(param_1 + 0x1a8) + *(int *)(param_1 + 0x1f0) + 9;
      local_320[2] = FUN_0010f5d8(param_1,0xb1);
      iVar11 = *(int *)(param_1 + 0x1a8) + *(int *)(param_1 + 0x1f0);
    }
    else {
      if (param_3 != 0x11) {
        pcVar12 = "unsupported proto to gen_protochain";
        goto LAB_00115a20;
      }
      uVar4 = FUN_00113384(param_1,0x86dd);
      local_320[1] = FUN_0010f5d8(param_1,0x30);
      *(int *)(local_320[1] + 0x18) = *(int *)(param_1 + 0x1a8) + *(int *)(param_1 + 0x1f0) + 6;
      local_320[2] = FUN_0010f5d8(param_1,1);
      iVar11 = 0x28;
    }
    *(int *)(local_320[2] + 0x18) = iVar11;
    lVar5 = FUN_0010f5d8(param_1,0x15);
    *(undefined8 *)(lVar5 + 8) = 0;
    *(undefined8 *)(lVar5 + 0x10) = 0;
    *(undefined4 *)(lVar5 + 0x18) = param_2;
    local_320[3] = lVar5;
    lVar6 = FUN_0010f5d8(param_1,0x15);
    *(undefined8 *)(lVar6 + 8) = 0;
    *(undefined8 *)(lVar6 + 0x10) = 0;
    *(undefined4 *)(lVar6 + 0x18) = 0x3b;
    *(long *)(lVar5 + 0x10) = lVar6;
    local_320[4] = lVar6;
    if (param_3 == 0x11) {
      lVar5 = FUN_0010f5d8(param_1,0x15);
      *(undefined8 *)(lVar5 + 8) = 0;
      *(undefined8 *)(lVar5 + 0x10) = 0;
      *(undefined4 *)(lVar5 + 0x18) = 0;
      *(long *)(lVar6 + 0x10) = lVar5;
      local_2f8 = lVar5;
      lVar6 = FUN_0010f5d8(param_1,0x15);
      *(long *)(lVar5 + 0x10) = lVar6;
      *(undefined8 *)(lVar6 + 8) = 0;
      *(undefined8 *)(lVar6 + 0x10) = 0;
      *(undefined4 *)(lVar6 + 0x18) = 0x3c;
      local_2f0[0] = lVar6;
      lVar7 = FUN_0010f5d8(param_1,0x15);
      *(long *)(lVar6 + 0x10) = lVar7;
      *(undefined8 *)(lVar7 + 8) = 0;
      *(undefined8 *)(lVar7 + 0x10) = 0;
      *(undefined4 *)(lVar7 + 0x18) = 0x2b;
      local_2f0[1] = lVar7;
      lVar8 = FUN_0010f5d8(param_1,0x15);
      *(long *)(lVar7 + 0x10) = lVar8;
      *(undefined8 *)(lVar8 + 8) = 0;
      *(undefined8 *)(lVar8 + 0x10) = 0;
      *(undefined4 *)(lVar8 + 0x18) = 0x2c;
      local_2f0[2] = lVar8;
      lVar9 = FUN_0010f5d8(param_1,0x50);
      *(int *)(lVar9 + 0x18) = *(int *)(param_1 + 0x1a8) + *(int *)(param_1 + 0x1f0);
      local_2f0[3] = lVar9;
      local_2f0[4] = FUN_0010f5d8(param_1,2);
      *(int *)(local_2f0[4] + 0x18) = iVar3;
      local_2f0[5] = FUN_0010f5d8(param_1,0x50);
      *(int *)(local_2f0[5] + 0x18) = *(int *)(param_1 + 0x1a8) + *(int *)(param_1 + 0x1f0) + 1;
      local_2f0[6] = FUN_0010f5d8(param_1,4);
      *(undefined4 *)(local_2f0[6] + 0x18) = 1;
      local_2f0[7] = FUN_0010f5d8(param_1,0x24);
      *(undefined4 *)(local_2f0[7] + 0x18) = 8;
      local_32c = 8;
      local_2f0[8] = FUN_0010f5d8(param_1,0xc);
      *(undefined4 *)(local_2f0[8] + 0x18) = 0;
      local_2f0[9] = FUN_0010f5d8(param_1,7);
      lVar10 = FUN_0010f5d8(param_1,0x60);
      *(int *)(lVar10 + 0x18) = iVar3;
      local_2f0[10] = lVar10;
      local_2f0[0xb] = FUN_0010f5d8(param_1,5);
      *(undefined4 *)(local_2f0[0xb] + 0x18) = 0xfffffff1;
      *(long *)(lVar10 + 0x10) = local_2f0[0xb];
      *(long *)(lVar5 + 8) = lVar9;
      *(long *)(lVar6 + 8) = lVar9;
      *(long *)(lVar7 + 8) = lVar9;
      iVar11 = 0x12;
      *(long *)(lVar8 + 8) = lVar9;
    }
    else {
      local_2f8 = FUN_0010f5d8(param_1,4);
      *(undefined4 *)(local_2f8 + 0x18) = 0;
      *(long *)(lVar6 + 0x10) = local_2f8;
      iVar11 = 6;
      local_32c = 0;
    }
    lVar5 = FUN_0010f5d8(param_1,0x15);
    *(undefined8 *)(lVar5 + 8) = 0;
    *(undefined8 *)(lVar5 + 0x10) = 0;
    local_320[iVar11] = lVar5;
    *(undefined4 *)(lVar5 + 0x18) = 0x33;
    if (local_32c != 0) {
      *(long *)(local_320[local_32c] + 0x10) = lVar5;
    }
    lVar5 = FUN_0010f5d8(param_1,0x87);
    local_320[iVar11 + 1] = lVar5;
    *(long *)(local_320[iVar11] + 8) = lVar5;
    lVar5 = FUN_0010f5d8(param_1,0x50);
    iVar2 = *(int *)(param_1 + 0x1f0);
    local_320[iVar11 + 2] = lVar5;
    *(int *)(lVar5 + 0x18) = *(int *)(param_1 + 0x1a8) + iVar2;
    lVar5 = FUN_0010f5d8(param_1,2);
    *(int *)(lVar5 + 0x18) = iVar3;
    local_320[iVar11 + 3U] = lVar5;
    lVar5 = FUN_0010f5d8(param_1,0x87);
    local_320[iVar11 + 4] = lVar5;
    uVar1 = iVar11 + 0xc;
    *(long *)(local_320[iVar11 + 3U] + 8) = lVar5;
    lVar5 = FUN_0010f5d8(param_1,4);
    local_320[iVar11 + 5] = lVar5;
    *(undefined4 *)(lVar5 + 0x18) = 1;
    lVar5 = FUN_0010f5d8(param_1,7);
    local_320[iVar11 + 6] = lVar5;
    lVar5 = FUN_0010f5d8(param_1,0x50);
    iVar2 = *(int *)(param_1 + 0x1f0);
    local_320[iVar11 + 7] = lVar5;
    *(int *)(lVar5 + 0x18) = *(int *)(param_1 + 0x1a8) + iVar2;
    lVar5 = FUN_0010f5d8(param_1,4);
    *(undefined4 *)(lVar5 + 0x18) = 2;
    local_320[iVar11 + 8] = lVar5;
    lVar5 = FUN_0010f5d8(param_1,0x24);
    *(undefined4 *)(lVar5 + 0x18) = 4;
    local_320[iVar11 + 9] = lVar5;
    lVar5 = FUN_0010f5d8(param_1,7);
    local_320[iVar11 + 10] = lVar5;
    lVar5 = FUN_0010f5d8(param_1,0x60);
    *(int *)(lVar5 + 0x18) = iVar3;
    local_320[iVar11 + 0xb] = lVar5;
    lVar5 = FUN_0010f5d8(param_1,5);
    *(uint *)(lVar5 + 0x18) = 2 - uVar1;
    local_320[(int)uVar1] = lVar5;
    lVar5 = FUN_0010f5d8(param_1,4);
    local_320[iVar11 + 0xd] = lVar5;
    *(undefined4 *)(lVar5 + 0x18) = 0;
    *(long *)(local_320[4] + 8) = lVar5;
    *(long *)(local_320[iVar11] + 0x10) = lVar5;
    *(long *)(local_320[3] + 8) = lVar5;
    plVar13 = local_320 + 1;
    do {
      plVar14 = plVar13 + 1;
      *(long *)(plVar13[-1] + 0x20) = *plVar13;
      plVar13 = plVar14;
    } while (local_320 + (ulong)uVar1 + 2 != plVar14);
    *(undefined8 *)(lVar5 + 0x20) = 0;
    lVar5 = FUN_0010f5a8(param_1,0x15);
    *(long *)(lVar5 + 8) = local_320[1];
    *(undefined4 *)(lVar5 + 0x28) = param_2;
    *(undefined4 *)(param_1 + (long)iVar3 * 4 + 0x1f8) = 0;
    FUN_00110134(uVar4,lVar5);
  }
  else {
    if (param_3 != 0) {
      pcVar12 = "bad protocol applied for \'protochain\'";
LAB_00115a20:
                    /* WARNING: Subroutine does not return */
      FUN_0010f434(param_1,pcVar12);
    }
    uVar4 = FUN_00115958(param_1,param_2,2,param_4);
    lVar5 = FUN_00115958(param_1,param_2,0x11,param_4);
    FUN_001101b4(uVar4,lVar5);
  }
  return lVar5;
}

