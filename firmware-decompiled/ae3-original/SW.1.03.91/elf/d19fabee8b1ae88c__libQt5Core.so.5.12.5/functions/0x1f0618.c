// 功能：功能未能确认；可见对 QMapNodeBase::nextNode 的调用。
// rea decompile_all
// name: FUN_001f0618
// address: 0x1f0618
// body: available
// range: 0x1f0618-0x1f097f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001f0618(long param_1)

{
  long *plVar1;
  undefined4 uVar2;
  long lVar3;
  QMapNodeBase *pQVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  undefined1 auStack_138 [24];
  undefined1 auStack_120 [96];
  undefined1 auStack_c0 [96];
  undefined1 auStack_60 [96];
  
  *(undefined1 *)(param_1 + 0x4a) = 1;
  FUN_001ee6c0();
  uVar2 = FUN_001ef340(param_1);
  *(undefined4 *)(param_1 + 0xb0) = uVar2;
  *(undefined1 *)(param_1 + 0xb4) = 1;
  uVar2 = FUN_001ee11c(param_1,0);
  FUN_001ee654(auStack_138);
                    /* try { // try from 001f067c to 001f067f has its CatchHandler @ 001f09bc */
  FUN_001edcd4(auStack_120,param_1);
                    /* try { // try from 001f0688 to 001f069b has its CatchHandler @ 001f09b4 */
  FUN_001efa74(auStack_120,auStack_138);
  FUN_001edcd4(auStack_c0,param_1);
                    /* try { // try from 001f06a4 to 001f06b7 has its CatchHandler @ 001f09ac */
  FUN_001efa74(auStack_c0,auStack_138);
  FUN_001edcd4(auStack_60,param_1);
                    /* try { // try from 001f06c0 to 001f0923 has its CatchHandler @ 001f0980 */
  FUN_001f1164(param_1,auStack_60);
  FUN_001ee1b0(param_1,uVar2,0);
  FUN_001eddb8(auStack_60);
  FUN_001f0278(auStack_120,auStack_60);
  FUN_001f0278(auStack_120,auStack_c0);
  if (*(long *)(param_1 + 0x98) != 0) {
    *(undefined8 *)(param_1 + 0x98) = 0;
    FUN_001f4398();
  }
  lVar6 = param_1 + 0x10;
  for (iVar5 = 0; iVar5 < *(int *)(param_1 + 0x18); iVar5 = iVar5 + 1) {
    lVar3 = FUN_001f407c(lVar6,iVar5);
    if (*(int *)(lVar3 + 4) == -3) {
      if (*(char *)(param_1 + 0x50) == '\0') {
        iVar7 = -1;
      }
      else {
        iVar7 = *(int *)(param_1 + 0x2c);
        *(int *)(param_1 + 0x2c) = iVar7 + 1;
      }
      lVar3 = FUN_001f407c(lVar6,iVar5);
      *(int *)(lVar3 + 4) = iVar7;
    }
    else if (*(int *)(lVar3 + 4) == -2) {
      lVar3 = FUN_001f407c(lVar6,iVar5);
      *(undefined4 *)(lVar3 + 4) = *(undefined4 *)(param_1 + 0x2c);
      FUN_001f3d3c(param_1 + 0x20,param_1 + 0x2c);
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    }
  }
  if ((*(int *)(param_1 + 0x28) == 0) && (*(int *)(param_1 + 0x54) == 0)) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    FUN_001f4054(param_1 + 0x10,0);
  }
  for (iVar5 = 0; iVar5 < *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x28); iVar5 = iVar5 + 1) {
    FUN_001f3d3c(param_1 + 0x20,param_1 + 0x2c);
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  }
  if (*(int *)(*(long *)(param_1 + 0xa8) + 4) == 0) {
    lVar6 = *(long *)(param_1 + 8) + *(long *)(*(long *)(param_1 + 8) + 0x10);
    plVar8 = (long *)(lVar6 + 0x18);
    iVar5 = *(int *)(*(long *)(lVar6 + 0x18) + 4);
    *(bool *)(param_1 + 0x48) = iVar5 != 0;
    if (iVar5 != 0) {
      for (pQVar4 = (QMapNodeBase *)FUN_001f3260(plVar8); pQVar4 != (QMapNodeBase *)(*plVar8 + 8);
          pQVar4 = (QMapNodeBase *)QMapNodeBase::nextNode(pQVar4)) {
        if (((int)*(uint *)(pQVar4 + 0x1c) < 0) || ((*(uint *)(pQVar4 + 0x1c) >> 1 & 1) == 0)) {
          *(undefined1 *)(param_1 + 0x48) = 0;
          break;
        }
      }
    }
    plVar8 = (long *)(param_1 + 8);
    iVar5 = *(int *)(*plVar8 + 4);
    for (lVar6 = 0; (int)lVar6 < iVar5; lVar6 = lVar6 + 1) {
      FUN_001f50bc(plVar8);
      lVar3 = *plVar8 + *(long *)(*plVar8 + 0x10) + lVar6 * 0x20;
      plVar1 = (long *)(lVar3 + 0x18);
      if (*(int *)(*(long *)(lVar3 + 0x18) + 4) != 0) {
        FUN_001f5274(plVar1);
        lVar3 = *(long *)(lVar3 + 0x18);
        if (*(long *)(lVar3 + 0x10) == 0) {
          pQVar4 = (QMapNodeBase *)(lVar3 + 8);
        }
        else {
          pQVar4 = *(QMapNodeBase **)(lVar3 + 0x20);
        }
        while (FUN_001f5274(plVar1), pQVar4 != (QMapNodeBase *)(*plVar1 + 8)) {
          if (*(int *)(pQVar4 + 0x1c) == 0) {
            pQVar4 = (QMapNodeBase *)FUN_001f5490(plVar1,pQVar4);
          }
          else {
            pQVar4 = (QMapNodeBase *)QMapNodeBase::nextNode(pQVar4);
          }
        }
      }
    }
    uVar2 = *(undefined4 *)(param_1 + 0x88);
  }
  else {
    uVar2 = 0xffffffff;
  }
  FUN_001f3a74(auStack_60);
  FUN_001f3a74(auStack_c0);
  FUN_001f3a74(auStack_120);
  FUN_001f4370(auStack_138);
  return uVar2;
}

